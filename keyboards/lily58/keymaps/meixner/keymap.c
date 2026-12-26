 /* Copyright 2020 Naoki Katahira
  *
  * This program is free software: you can redistribute it and/or modify
  * it under the terms of the GNU General Public License as published by
  * the Free Software Foundation, either version 2 of the License, or
  * (at your option) any later version.
  *
  * This program is distributed in the hope that it will be useful,
  * but WITHOUT ANY WARRANTY; without even the implied warranty of
  * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
  * GNU General Public License for more details.
  *
  * You should have received a copy of the GNU General Public License
  * along with this program.  If not, see <http://www.gnu.org/licenses/>.
  */

#include QMK_KEYBOARD_H
#include <stdio.h>

enum layer_number {
  _LAYOUT_ALPHA = 0,
    _LAYOUT_L1, // 1
    _LAYOUT_R1, // 2
    _LAYOUT_L2, // 3
    _LAYOUT_R2, // 4
    _LAYOUT_L3, // 5
    _LAYOUT_R3, // 6
    _LAYOUT_L4, // 7
    _LAYOUT_R4, // 8
  
};


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

 [_LAYOUT_ALPHA] = LAYOUT(
  KC_ESC,   KC_1,         KC_2,        KC_3,         KC_4,             KC_5,                          KC_6,     KC_7,         KC_8,         KC_9,         KC_0,         KC_GRV,
  KC_TAB,   KC_Q,         KC_W,        KC_F,         KC_P,             KC_B,                          KC_J,     KC_L,         KC_U,         KC_Y,         KC_SCLN,      KC_BSLS,
  KC_NO,    LGUI_T(KC_A), LALT_T(KC_R), LCTL_T(KC_S), LSFT_T(KC_T),     KC_G,                         KC_M,     LSFT_T(KC_N), LCTL_T(KC_E), LALT_T(KC_I), LGUI_T(KC_O), KC_QUOT,
  KC_NO,    KC_Z,         KC_X,         KC_C,         KC_D,             KC_V,   KC_NO,        KC_NO,  KC_K,     KC_H,         KC_COMM,      KC_DOT,       KC_SLSH,      KC_NO ,
                                  LT(7,KC_NO), LT(5,KC_NO),  LT(3,KC_SPC), LT(1,KC_NO),           LT(2,KC_ENT),    LT(4,KC_BSPC),  LT(6,KC_NO), LT(8,KC_NO)
  ),
[_LAYOUT_L1] = LAYOUT(
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_NO,                      KC_NO,     KC_NO,         KC_NO,         KC_NO,         KC_NO,          KC_NO,
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_NO,                      KC_NO,     KC_F9,         KC_F10,        KC_F11,        KC_F12,         KC_NO,
  KC_NO,  LGUI_T(KC_NO), LALT_T(KC_NO), LCTL_T(KC_NO), LSFT_T(KC_NO),     KC_G,                       KC_NO,     LSFT_T(KC_F5), LCTL_T(KC_F6), LALT_T(KC_F7), LGUI_T(KC_F8),  KC_NO,
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_V,   KC_NO,    KC_NO,    KC_NO,     KC_F1,         KC_F2,         KC_F3,         KC_F4,          KC_NO ,
                                                  KC_NO,   KC_NO,    KC_NO,    KC_NO,               KC_NO,    KC_NO,  KC_NO, KC_NO
  ),

  [_LAYOUT_R1] = LAYOUT(
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_NO,                      KC_NO,     KC_NO,         KC_NO,         KC_NO,         KC_NO,          KC_NO,
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_NO,                      KC_NO,     KC_HOME,       KC_PAGE_DOWN,  KC_PAGE_UP,    KC_END,          KC_NO,
  KC_NO,  LGUI_T(KC_NO), LALT_T(KC_NO), LCTL_T(KC_NO), LSFT_T(KC_NO),     KC_G,                       KC_NO,     LSFT_T(KC_LEFT), LCTL_T(KC_DOWN), LALT_T(KC_UP), LGUI_T(KC_RIGHT),  KC_NO,
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_V,   KC_NO,    KC_NO,    KC_NO,     KC_NO,         KC_NO,         KC_DOT,        KC_NO,          KC_NO ,
                                                  KC_NO,   KC_NO,    KC_NO,    KC_NO,               KC_NO,    KC_NO,  KC_NO, KC_NO
  ),

[_LAYOUT_L2] = LAYOUT(
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_NO,                      KC_NO,     KC_NO,         KC_NO,         KC_NO,         KC_NO,          KC_NO,
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_NO,                      KC_NO,     KC_NO,         KC_NO,         KC_NO,         KC_NO,          KC_NO,
  KC_NO,  LGUI_T(KC_NO), LALT_T(KC_NO), LCTL_T(KC_NO), LSFT_T(KC_NO),     KC_G,                       KC_NO,     LSFT_T(KC_NO), LCTL_T(KC_NO), LALT_T(KC_NO), LGUI_T(KC_NO),  KC_NO,
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_V,   KC_NO,    KC_NO,    KC_NO,     KC_NO,         KC_NO,         KC_DOT,        KC_NO,          KC_NO ,
                                                  KC_NO,   KC_NO,    KC_NO,    KC_NO,               KC_NO,    KC_NO,  KC_NO, KC_NO
  ),

[_LAYOUT_R2] = LAYOUT(
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_NO,                      KC_NO,     KC_NO,         KC_NO,         KC_NO,         KC_NO,          KC_NO,
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_NO,                      KC_NO,     KC_NO,         KC_NO,         KC_NO,         KC_NO,          KC_NO,
  KC_NO,  LGUI_T(KC_NO), LALT_T(KC_NO), LCTL_T(KC_NO), LSFT_T(KC_NO),     KC_G,                       KC_NO,     LSFT_T(KC_NO), LCTL_T(KC_NO), LALT_T(KC_NO), LGUI_T(KC_NO),  KC_NO,
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_V,   KC_NO,    KC_NO,    KC_NO,     KC_NO,         KC_NO,         KC_DOT,        KC_NO,          KC_NO ,
                                                  KC_NO,   KC_NO,    KC_NO,    KC_NO,               KC_NO,    KC_NO,  KC_NO, KC_NO
  ),


  [_LAYOUT_L3] = LAYOUT(
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_NO,                      KC_NO,     KC_NO,         KC_NO,         KC_NO,         KC_NO,          KC_NO,
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_NO,                      KC_NO,     KC_NO,         KC_NO,         KC_NO,         KC_NO,          KC_NO,
  KC_NO,  LGUI_T(KC_NO), LALT_T(KC_NO), LCTL_T(KC_NO), LSFT_T(KC_NO),     KC_G,                       KC_NO,     LSFT_T(KC_NO), LCTL_T(KC_NO), LALT_T(KC_NO), LGUI_T(KC_NO),  KC_NO,
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_V,   KC_NO,    KC_NO,    KC_NO,     KC_NO,         KC_NO,         KC_DOT,        KC_NO,          KC_NO ,
                                                  KC_NO,   KC_NO,    KC_NO,    KC_NO,               KC_NO,    KC_NO,  KC_NO, KC_NO
  ),


  [_LAYOUT_R3] = LAYOUT(
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_NO,                      KC_NO,     KC_NO,         KC_NO,         KC_NO,         KC_NO,          KC_NO,
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_NO,                      KC_NO,     KC_NO,         KC_NO,         KC_NO,         KC_NO,          KC_NO,
  KC_NO,  LGUI_T(KC_NO), LALT_T(KC_NO), LCTL_T(KC_NO), LSFT_T(KC_NO),     KC_G,                       KC_NO,     LSFT_T(KC_NO), LCTL_T(KC_NO), LALT_T(KC_NO), LGUI_T(KC_NO),  KC_NO,
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_V,   KC_NO,    KC_NO,    KC_NO,     KC_NO,         KC_NO,         KC_DOT,        KC_NO,          KC_NO ,
                                                  KC_NO,   KC_NO,    KC_NO,    KC_NO,               KC_NO,    KC_NO,  KC_NO, KC_NO
  ),

  [_LAYOUT_L4] = LAYOUT(
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_NO,                      KC_NO,     KC_NO,         KC_NO,         KC_NO,         KC_NO,          KC_NO,
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_NO,                      KC_NO,     KC_NO,         KC_NO,         KC_NO,         KC_NO,          KC_NO,
  KC_NO,  LGUI_T(KC_NO), LALT_T(KC_NO), LCTL_T(KC_NO), LSFT_T(KC_NO),     KC_G,                       KC_NO,     LSFT_T(KC_NO), LCTL_T(KC_NO), LALT_T(KC_NO), LGUI_T(KC_NO),  KC_NO,
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_V,   KC_NO,    KC_NO,    KC_NO,     KC_NO,         KC_NO,         KC_DOT,        KC_NO,          KC_NO ,
                                                  KC_NO,   KC_NO,    KC_NO,    KC_NO,               KC_NO,    KC_NO,  KC_NO, KC_NO
  ),

  [_LAYOUT_R4] = LAYOUT(
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_NO,                      KC_NO,     KC_NO,         KC_NO,         KC_NO,         KC_NO,          KC_NO,
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_NO,                      KC_NO,     KC_NO,         KC_NO,         KC_NO,         KC_NO,          KC_NO,
  KC_NO,  LGUI_T(KC_NO), LALT_T(KC_NO), LCTL_T(KC_NO), LSFT_T(KC_NO),     KC_G,                       KC_NO,     LSFT_T(KC_NO), LCTL_T(KC_NO), LALT_T(KC_NO), LGUI_T(KC_NO),  KC_NO,
  KC_NO,  KC_NO,         KC_NO,         KC_NO,         KC_NO,             KC_V,   KC_NO,    KC_NO,    KC_NO,     KC_NO,         KC_NO,         KC_DOT,        KC_NO,          KC_NO ,
                                                  KC_NO,   KC_NO,    KC_NO,    KC_NO,               KC_NO,    KC_NO,  KC_NO, KC_NO
  ),

};

#ifdef COMBO_ENABLE

const uint16_t PROGMEM combo_7_8[] = {KC_7, KC_8, COMBO_END};
const uint16_t PROGMEM combo_8_9[] = {KC_8, KC_9, COMBO_END};
const uint16_t PROGMEM combo_L_U[] = {KC_L, KC_U, COMBO_END};
const uint16_t PROGMEM combo_U_Y[] = {KC_U, KC_Y, COMBO_END};
const uint16_t PROGMEM combo_N_E[] = {KC_N, KC_E, COMBO_END};
const uint16_t PROGMEM combo_E_I[] = {KC_E, KC_I, COMBO_END};
const uint16_t PROGMEM combo_H_COMM[] = {KC_H, KC_COMM, COMBO_END};
const uint16_t PROGMEM combo_COMM_DOT[] = {KC_COMM, KC_DOT, COMBO_END};
combo_t key_combos[] = {
  COMBO(combo_7_8, KC_EQL),
  COMBO(combo_8_9, KC_PLUS),
  COMBO(combo_L_U, KC_LEFT_BRACKET),
  COMBO(combo_U_Y, KC_RIGHT_BRACKET),
  COMBO(combo_N_E, KC_LCBR),
  COMBO(combo_E_I, KC_RCBR),
  COMBO(combo_H_COMM, KC_LPRN),
  COMBO(combo_COMM_DOT, KC_RPRN),

};

#endif // COMBO_ENABLE

#ifdef OLED_ENABLE

oled_rotation_t oled_init_user(oled_rotation_t rotation) {
  if (!is_keyboard_master())
    return OLED_ROTATION_180;  // flips the display 180 degrees if offhand
  return rotation;
}

layer_state_t layer_state_set_user(layer_state_t state) {
    state = update_tri_layer_state(state, _RAISE, _LOWER, _ADJUST);
    return state;
}

static void render_logo(void) {
	
    static const char PROGMEM logo[] = {
        0x80, 0x81, 0x82, 0x83, 0x84, 0x85, 0x86, 0x87, 0x88, 0x89, 0x8A, 0x8B, 0x8C, 0x8D, 0x8E, 0x8F, 0x90, 0x91, 0x92, 0x93, 0x94,
        0xA0, 0xA1, 0xA2, 0xA3, 0xA4, 0xA5, 0xA6, 0xA7, 0xA8, 0xA9, 0xAA, 0xAB, 0xAC, 0xAD, 0xAE, 0xAF, 0xB0, 0xB1, 0xB2, 0xB3, 0xB4,
        0xC0, 0xC1, 0xC2, 0xC3, 0xC4, 0xC5, 0xC6, 0xC7, 0xC8, 0xC9, 0xCA, 0xCB, 0xCC, 0xCD, 0xCE, 0xCF, 0xD0, 0xD1, 0xD2, 0xD3, 0xD4, 0x00
    };

    oled_write_P(logo, false);
}

char keylog_str[24] = {};
char keylogs_str[21] = {};
int keylogs_str_idx = 0;

char wpm[4];
char layer_misc[7];

const char code_to_name[60] = {
    ' ', ' ', ' ', ' ', 'a', 'b', 'c', 'd', 'e', 'f',
    'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p',
    'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z',
    '1', '2', '3', '4', '5', '6', '7', '8', '9', '0',
    'R', 'E', 'B', 'T', '_', '-', '=', '[', ']', '\\',
    '#', ';', '\'', '`', ',', '.', '/', ' ', ' ', ' '};

void set_keylog(uint16_t keycode, keyrecord_t *record) {
  char name = ' ';
  if (keycode < 60) {
    name = code_to_name[keycode];
  }

  // update keylog
  snprintf(keylog_str, sizeof(keylog_str), "%dx%d, k%2d : %c",
           record->event.key.row, record->event.key.col,
           keycode, name);

  // update keylogs
  if (keylogs_str_idx == sizeof(keylogs_str) - 1) {
    keylogs_str_idx = 0;
    for (int i = 0; i < sizeof(keylogs_str) - 1; i++) {
      keylogs_str[i] = ' ';
    }
  }

  keylogs_str[keylogs_str_idx] = name;
  keylogs_str_idx++;
}

const char *read_keylog(void) {
  return keylog_str;
}

const char *read_keylogs(void) {
  return keylogs_str;
}

static void render_status(void) {
    oled_write_P(PSTR("layer "), false);

    switch (get_highest_layer(layer_state)) {
        case _LAYOUT_ALPHA:
            oled_write_P(PSTR("QWERTY"), false);
            break;
        case _LOWER:
            oled_write_P(PSTR("Lower "), false);
            break;
        case _RAISE:
            oled_write_P(PSTR("Raise "), false);
            break;
        case _ADJUST:
            oled_write_P(PSTR("Adjust"), false);
            break;
        default:
            sprintf(layer_misc, "MO(%01d) ", get_highest_layer(layer_state));
	    oled_write(layer_misc, false);
            break;
    }

    oled_write_P(PSTR("  "), false);
    sprintf(wpm, "%03d", get_current_wpm());
    oled_write(wpm, false);
    oled_write_P(PSTR(" wpm\n"), false);
}

bool oled_task_user(void) {
  if (is_keyboard_master()) {
    render_status();
  } else {
    render_logo();
  }
    return false;
}

#endif // OLED_ENABLE

