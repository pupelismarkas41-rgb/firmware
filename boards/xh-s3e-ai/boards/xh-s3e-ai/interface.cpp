#include "core/display.h"
#include "core/mykeyboard.h"
#include <Wire.h>
#include <interface.h>

void _setup_gpio() {
    Wire.begin(OLED_SDA, OLED_SCL);

    pinMode(SEL_BTN, INPUT_PULLUP);
    pinMode(UP_BTN, INPUT_PULLUP);
    pinMode(DW_BTN, INPUT_PULLUP);
}

void _post_setup_gpio() {
}
