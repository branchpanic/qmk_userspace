// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later
#include QMK_KEYBOARD_H

enum sofle_layers {
    /* _M_XYZ = Mac Os, _W_XYZ = Win/Linux */
    _QWERTY,
    _LOWER, // Characters
    _RAISE, // Functions
    _ADJUST,
};

#define KC_QWERTY PDF(_QWERTY)

#ifdef ENCODER_MAP_ENABLE
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [0] = {ENCODER_CCW_CW(KC_VOLU, KC_VOLD), ENCODER_CCW_CW(MS_WHLD, MS_WHLU)},
    [1] = {ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______)},
    [2] = {ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______)},
    [3] = {ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______)},
};
#endif

// TODO: get rid of all the extra stuff from the default layout
// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
/*
 * QWERTY
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * | ESC  |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   0  |  \   |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Tab  |   Q  |   W  |   E  |   R  |   T  |                    |   Y  |   U  |   I  |   O  |   P  | Bspc |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Ctrl |   A  |   S  |   D  |   F  |   G  |-------.    ,-------|   H  |   J  |   K  |   L  |   ;  |  '   |
 * |------+------+------+------+------+------|  MUTE |    |       |------+------+------+------+------+------|
 * |LShift|   Z  |   X  |   C  |   V  |   B  |-------|    |-------|   N  |   M  |   ,  |   .  |   /  |RShift|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | LGUI | LAlt | LCTR |LOWER | /Space  /       \Enter \  |RAISE | RCTR | RAlt | RGUI |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'            '------''---------------------------'
 */
// TODO: layout has a bunch of redundant CTRL keys, can maybe use those spaces for something else
[_QWERTY] = LAYOUT(
//=-------=-------=-------=-------=-------=-------=-------=-------=-------=-------=-------=-------=-------=-------
  KC_ESC, KC_1,   KC_2,   KC_3,   KC_4,   KC_5,                   KC_6,   KC_7,   KC_8,   KC_9,   KC_0,   KC_BSLS,
  KC_TAB, KC_Q,   KC_W,   KC_E,   KC_R,   KC_T,                   KC_Y,   KC_U,   KC_I,   KC_O,   KC_P,   KC_BSPC,
  KC_LCTL,KC_A,   KC_S,   KC_D,   KC_F,   KC_G,                   KC_H,   KC_J,   KC_K,   KC_L,   KC_SCLN,KC_QUOT,
  KC_LSFT,KC_Z,   KC_X,   KC_C,   KC_V,   KC_B,   KC_MUTE,XXXXXXX,KC_N,   KC_M,   KC_COMM,KC_DOT, KC_SLSH,KC_RSFT,
                  KC_LCTL,KC_LGUI,KC_LALT,TL_LOWR,KC_SPC, KC_ENT, TL_UPPR,KC_RALT,KC_RGUI,KC_RCTL
),

/* LOWER
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * | `    | 7    | 8    | 9    |      |      |                    |      |      |      |      |      |  `   |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Tab  | 4    | 5    | 6    |      |      |                    |      |   [  |   ]  |   -  |   =  |  ~   |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Ctrl | 1    | 2    | 3    |      |      |-------.    ,-------|      |   (  |   )  |   _  |   +  |      |
 * |------+------+------+------+------+------|  MUTE |    |       |------+------+------+------+------+------|
 * |LShift| 0    | .    |      |      |      |-------|    |-------|      |   {  |   }  |      |   \  |RShift|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | LGUI | LAlt | LCTR |LOWER | /Space  /       \Space \  |RAISE | RCTR | RAlt | RGUI |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'            '------''---------------------------'
 */
[_LOWER] = LAYOUT(
//=-------=-------=-------=-------=-------=-------=-------=-------=-------=-------=-------=-------=-------=-------
  KC_GRV ,KC_P7,  KC_P8,  KC_P9,  KC_F4,  KC_F5,                  XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,KC_GRV ,
  _______,KC_P4,  KC_P5,  KC_P6,  XXXXXXX,KC_5,                   KC_6,   KC_LBRC,KC_RBRC,KC_MINS,KC_EQL, KC_TILD,
  _______,KC_P1,  KC_P2,  KC_P3,  XXXXXXX,XXXXXXX,                KC_CIRC,KC_LPRN,KC_RPRN,KC_UNDS,KC_PLUS,XXXXXXX,
  _______,KC_P0,  KC_PDOT,XXXXXXX,XXXXXXX,XXXXXXX,_______,_______,KC_LBRC,KC_LCBR,KC_RCBR,KC_COLN,KC_BSLS,_______,
                  _______,_______,_______,_______,_______,_______,_______,_______,_______,_______
),

/* RAISE
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * | ESC  |  F1  |  F2  |  F3  |  F4  |  F5  |                    |  F6  |  F7  |  F8  |  F9  | F10  | F11  |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Tab  |      |      |      |      |      |                    | Home | PgDn | PgUp | End  | F12  | Del  |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Ctrl |      |      |      |      | Pscr |-------.    ,-------| Left | Down |  Up  | Right|      |      |
 * |------+------+------+------+------+------|  MUTE |    |       |------+------+------+------+------+------|
 * | Caps |NumLck|      |      |      |      |-------|    |-------|      |      |      |      |      | Shift|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | LGUI | LAlt | LCTR |LOWER | /Enter  /       \Space \  |RAISE | RCTR | RAlt | RGUI |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'            '------''---------------------------'
 */
[_RAISE] = LAYOUT(
//=-------=-------=-------=-------=-------=-------=-------=-------=-------=-------=-------=-------=-------=-------
  _______,KC_F1,  KC_F2,  KC_F3,  KC_F4,  KC_F5,                  KC_F6,  KC_F7,  KC_F8,  KC_F9,  KC_F10, KC_F11,
  _______,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,                KC_HOME,KC_PGDN,KC_PGUP,KC_END, KC_F12, KC_DEL,
  _______,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,KC_PSCR,                KC_LEFT,KC_DOWN,KC_UP,  KC_RGHT,XXXXXXX,KC_BSPC,
  KC_CAPS,KC_NUM ,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,_______,_______,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,_______,
                  _______,_______,_______,_______,_______,_______,_______,_______,_______,_______
),
/* ADJUST
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * |      |      |      |      |      |      |                    |      |      |      |      |      |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | BOOT |      |QWERTY|      |      |      |                    |      |      |      |      |      |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |      |      |MACWIN|      |      |      |-------.    ,-------|      | VOLDO| MUTE | VOLUP|      |      |
 * |------+------+------+------+------+------|  MUTE |    |       |------+------+------+------+------+------|
 * |      |      |      |      |      |      |-------|    |-------|      | PREV | PLAY | NEXT |      |      |
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | LGUI | LAlt | LCTR |LOWER | /Enter  /       \Space \  |RAISE | RCTR | RAlt | RGUI |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'            '------''---------------------------'
 */
  [_ADJUST] = LAYOUT(
//=-------=-------=-------  =-------=-------=-------=-------=-------=-------=-------=-------=-------=-------=-------
  XXXXXXX,XXXXXXX,XXXXXXX,  XXXXXXX,XXXXXXX,XXXXXXX,                XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,
  QK_BOOT,XXXXXXX,KC_QWERTY,XXXXXXX,CG_TOGG,XXXXXXX,                XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,XXXXXXX,
  XXXXXXX,XXXXXXX,CG_TOGG,  XXXXXXX,XXXXXXX,XXXXXXX,                XXXXXXX,KC_VOLD,KC_MUTE,KC_VOLU,XXXXXXX,XXXXXXX,
  XXXXXXX,XXXXXXX,XXXXXXX,  XXXXXXX,XXXXXXX,XXXXXXX,_______,_______,XXXXXXX,KC_MPRV,KC_MPLY,KC_MNXT,XXXXXXX,XXXXXXX,
                  _______,  _______,_______,_______,_______,_______,_______,_______,_______,_______
  )
};
// clang-format on

#ifdef OLED_ENABLE

void render_status(void) {
    oled_set_cursor(0, 1);

    switch (get_highest_layer(layer_state)) {
        case _QWERTY:
            oled_write_P(PSTR("Base\n"), false);
            break;
        case _LOWER:
            oled_write_P(PSTR("Lower\n"), true);
            break;
        case _RAISE:
            oled_write_P(PSTR("Raise\n"), true);
            break;
        case _ADJUST:
            oled_write_P(PSTR("Adj\n"), true);
            break;
        default:
            oled_write_P(PSTR("Undef\n"), false);
            break;
    }

    oled_set_cursor(0, 5);

    led_t led_state = host_keyboard_led_state();
    oled_write_P(led_state.num_lock ? PSTR("* ") : PSTR("  "), false);
    oled_write_P(PSTR("NUM\n"), false);
    oled_write_P(led_state.caps_lock ? PSTR("* ") : PSTR("  "), false);
    oled_write_P(PSTR("CAP\n"), false);
    oled_write_P(led_state.scroll_lock ? PSTR("* ") : PSTR("  "), false);
    oled_write_P(PSTR("SCR\n"), false);
}

oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    return OLED_ROTATION_270;
}

bool oled_task_user(void) {
    if (is_keyboard_master()) {
        render_status();
    } else {
        oled_set_cursor(0, 1);
        oled_write_P(PSTR("Hi!"), false);
    }

    return false;
}

bool shutdown_user(bool jump_to_bootloader) {
    oled_clear();

    if (jump_to_bootloader) {
        oled_set_cursor(0, 1);
        oled_write_P(PSTR("Boot"), true);
    }

    return false;
}

#endif
