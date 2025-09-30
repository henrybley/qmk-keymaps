#include QMK_KEYBOARD_H
#include "sofle_v2_keymap.h"
#include "sm_td.h"

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (!process_smtd(keycode, record)) {
        return false;
    }

    // your code here

    return true;
}

smtd_resolution on_smtd_action(uint16_t keycode, smtd_action action, uint8_t tap_count) {
    switch (keycode) {
        SMTD_MT_ON_MKEY(CKC_A, KC_A, KC_LEFT_ALT)
        SMTD_MT_ON_MKEY(CKC_S, KC_S, KC_LEFT_GUI)
        SMTD_MT_ON_MKEY(CKC_D, KC_D, KC_LSFT)
        SMTD_MT_ON_MKEY(CKC_F, KC_F, KC_LEFT_CTRL)
        SMTD_LT_ON_MKEY(CKC_G, KC_G, 3)
        SMTD_LT_ON_MKEY(CKC_H, KC_H, 4)
        SMTD_MT_ON_MKEY(CKC_J, KC_J, KC_RIGHT_CTRL)
        SMTD_MT_ON_MKEY(CKC_K, KC_K, KC_RSFT)
        SMTD_MT_ON_MKEY(CKC_L, KC_L, KC_RIGHT_GUI)
        SMTD_MT_ON_MKEY(CKC_SCLN, KC_SCLN, KC_RIGHT_ALT)
    }

    return SMTD_RESOLUTION_UNHANDLED;
}
