// Firmware that is programmed into PID 5233 ATtiny817 breakout

// #define PRODUCT_CODE            5233
#define PRODUCT_CODE            1234
#define CONFIG_I2C_PERIPH_ADDR  0x49
//#define CONFIG_UART_DEBUG          1

// #define CONFIG_INTERRUPT_PIN      15
#define CONFIG_INTERRUPT_PIN 3 // PIN_PA7
//#define USE_PINCHANGE_INTERRUPT    1

// Can have up to 3 addresses
// #define CONFIG_ADDR_0_PIN          16
// #define CONFIG_ADDR_1_PIN          17

// #define CONFIG_ADC                 1
// #define CONFIG_PWM                 1
#define CONFIG_NEOPIXEL            1
// #define CONFIG_NEOPIXEL_BUF_MAX   (60*3) // 30 pixels == 180 bytes
#define CONFIG_NEOPIXEL_BUF_MAX   (30*3) // 30 pixels == 180 bytes
// #define CONFIG_NEOPIXEL_ACT_PIN 1

#define CONFIG_ENCODER 1
#define CONFIG_ENCODER_2TICKS 1
#define CONFIG_NUM_ENCODERS 2
// ENC4 : Pin 1 (PIN_PA5) is button
#define CONFIG_ENCODER0_A_PIN 4 // PIN_PB7
#define CONFIG_ENCODER0_B_PIN 2 // PIN_PA6
// ENC5 : Pin 5 (PIN_PB6) is button
#define CONFIG_ENCODER1_A_PIN 7 // PIN_PB4
#define CONFIG_ENCODER1_B_PIN 6 // PIN_PB5

// // Pin 12 is button
// #define CONFIG_ENCODER2_A_PIN 13
// #define CONFIG_ENCODER2_B_PIN 14
// Pin xx is button
// #define CONFIG_ENCODER3_A_PIN 0
// #define CONFIG_ENCODER3_B_PIN 0


#include "Adafruit_seesawPeripheral.h"

void setup() {
#if CONFIG_UART_DEBUG
  Serial.begin(115200);
  delay(500);
#endif

  Adafruit_seesawPeripheral_begin();
}


void loop() {
  Adafruit_seesawPeripheral_run();
}
