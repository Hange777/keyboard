#include QMK_KEYBOARD_H


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = 
{  

   [0] = LAYOUT(
		QK_GESC,KC_Q, KC_W, KC_E, KC_R, KC_T, KC_Y, KC_U, KC_I, KC_O, KC_P, KC_BSPC, 
		KC_TAB, KC_A, KC_S, KC_D, KC_F, KC_G, KC_H, KC_J, KC_K, KC_L, KC_ENT, 
		KC_LSFT, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_N, KC_M, KC_DOT, KC_NO, KC_NO, 
		KC_LCTL, KC_LWIN, KC_LALT, KC_SPC, MO(1), KC_RALT, TO(1), KC_DEL),
   [1] = LAYOUT(
		QK_GESC, KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9, KC_0, KC_BSPC, 
		KC_TAB, KC_A, KC_S, KC_D, KC_F, KC_G, KC_H, KC_J, KC_K, KC_L, KC_ENT, 
		KC_LSFT, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_N, KC_M, KC_DOT, KC_NO, KC_NO, 
		KC_LCTL, KC_LWIN, KC_LALT, KC_SPC, KC_NO, KC_RALT, TO(0), KC_DEL)
   
};

led_config_t g_led_config = { {
  // Key Matrix to LED Index
  { 0,  1, 2, 3, 4,  5, 6, 7, 8, 9, 10, 11 },
  { 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22 },
  { 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33 },
  { 34, 35, 36, 37, NO_LED, NO_LED, NO_LED, 38, 39, 40, 41}
}, {
  // LED Index to Physical Position
  { 0,  0 }, { 20,  0 }, { 41,  0 }, { 61,  0 },{ 81,  0 }, { 101,  0 }, { 122,  0 }, { 142,  0 },{ 162,  0 }, { 183,  0 }, { 203,  0 }, { 224,  0 },
  { 5,  70 }, { 23,  70 }, { 44,  70 }, { 64,  70 },{ 84,  70 }, { 104,  70 }, { 125,  70 }, { 145,  70 },{ 165,  70 }, { 186,  70 }, { 218,  70 },
  { 10,  149 }, { 28,  149 }, { 49,  149 }, { 69,  149 },{ 89,  149 }, { 109,  149 }, { 130,  149 }, { 150,  149 },{ 170,  149 }, { 191,  149 }, { 220,  149 },
  { 5,  224 }, { 23,  224 }, { 44,  224 },{ 81,  224 },{ 132,  224 },{ 170,  224 }, { 191,  224 }, { 220,  224 }
}, {
  // LED Index to Flag
  4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4
} };

void rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) 
{
  int temp;
  temp = rgb_matrix_get_val()*0.3;
  switch(get_highest_layer(layer_state))
  {
      case 0:
          rgb_matrix_set_color(0, temp, temp, temp);
          break;
      case 1:
          rgb_matrix_set_color(1, temp, temp, temp);
          break;
      case 2:
          rgb_matrix_set_color(2, temp, temp, temp);
          break;
      default:
          break;
  }
  if (host_keyboard_led_state().caps_lock) 
  {
      rgb_matrix_set_color(12, temp, temp, temp);
  }
    
}
