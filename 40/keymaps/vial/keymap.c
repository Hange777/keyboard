// Copyright 2024 Hange777
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum {
    _BASE,
    _FN,
    _FN2
};

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_BASE] = LAYOUT(
        KC_ESC,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,     KC_P,    KC_BSPC,
        KC_TAB,  KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,     KC_ENT,
        KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,   KC_SLSH,
        KC_LCTL, KC_LGUI, KC_LALT, KC_SPC,  MO(_FN), KC_LEFT, KC_DOWN, KC_RIGHT),
    [_FN] = LAYOUT(
        KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,     KC_0,    KC_BSPC,
        KC_CAPS, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_SCLN, KC_QUOT,  KC_ENT,
        KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    TO(_BASE), KC_UP,  TO(_FN2),
        KC_LCTL, KC_LGUI, KC_LALT, KC_SPC,  KC_NO,   KC_RALT, TO(_BASE), KC_DEL),
    [_FN2] = LAYOUT(
        KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,   KC_F11,  KC_F12,
        KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,    KC_NO,
        KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   TO(_BASE), TO(_FN), TO(_FN2),
        KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO)
};

// 层指示: 第0/1/2层分别点亮第0/1/2颗灯, CapsLock点亮第12颗灯
bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    int temp = rgb_matrix_get_val() * 0.3;

    uint8_t layer = get_highest_layer(layer_state);
    if (layer < 3 && layer >= led_min && layer < led_max) {
        rgb_matrix_set_color(layer, temp, temp, temp);
    }
    if (host_keyboard_led_state().caps_lock && 12 >= led_min && 12 < led_max) {
        rgb_matrix_set_color(12, temp, temp, temp);
    }
    return false;
}
