/*
This is the c configuration file for the keymap

Copyright 2012 Jun Wako <wakojun@gmail.com>
Copyright 2015 Jack Humbert

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

#pragma once



/*
Legacy Behavior: With TAPPING_FORCE_HOLD, holding a key after tapping it sends the hold action rather than repeating the tap. 
Compatibility Warning: Enabling this globally breaks Tap Toggle functionalities (such as TT or One Shot Tap Toggle). 
Modern Replacement: Use QUICK_TAP_TERM to define how long a tap must be held to trigger auto-repeat; setting it to 0 disables auto-repeat entirely. 
*/
// #define TAPPING_FORCE_HOLD
#define QUICK_TAP_TERM 0

#define TAPPING_TERM 200
#define PERMISSIVE_HOLD