#ifndef ST7789_H
#define ST7789_H

#include "driver/gpio.h"

// 固定引脚
#define ST7789_CLK_PIN      GPIO_NUM_12
#define ST7789_MOSI_PIN     GPIO_NUM_11
#define ST7789_CS_PIN       GPIO_NUM_10
#define ST7789_DC_PIN       GPIO_NUM_9
#define ST7789_RST_PIN      GPIO_NUM_4
#define ST7789_BL_PIN       GPIO_NUM_5

// 屏幕参数（无偏移，文字正常显示）
#define ST7789_WIDTH    240
#define ST7789_HEIGHT   320
#define ST7789_X_OFFSET 0
#define ST7789_Y_OFFSET 0

// RGB标准颜色（红色已修复）
#define RED     0xF800
#define BLUE    0x001F
#define GREEN   0x07E0
#define YELLOW  0xFFE0
#define BLACK   0x0000
#define WHITE   0xFFFF

// 函数声明
void st7789_init(void);
void st7789_backlight_on(void);
void st7789_fill_screen(uint16_t color);
void st7789_draw_string(uint16_t x, uint16_t y, char *str, uint16_t color, uint16_t bg);

#endif