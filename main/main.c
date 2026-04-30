#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "st7789.h"

void app_main(void)
{
    // 初始化屏幕
    st7789_init();
    // 打开背光
    st7789_backlight_on();
    vTaskDelay(pdMS_TO_TICKS(200));
    
    // 全屏红色背景
    st7789_fill_screen(RED);

    // ===================== 显示彩色文字 =====================
    st7789_draw_string(40, 50,  "SUCCESS!", WHITE, RED);
    st7789_draw_string(30, 90,  "RED SCREEN", BLUE, RED);
    st7789_draw_string(30, 130, "ESP32-S3", GREEN, RED);
    st7789_draw_string(30, 170, "ST7789 OK", YELLOW, RED);
    st7789_draw_string(30, 210, "1234567890", WHITE, RED);

    while(1) {
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}