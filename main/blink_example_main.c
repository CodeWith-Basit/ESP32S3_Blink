#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "led_strip.h" // Iske liye dependency add karni hogi
#include "esp_log.h"

// Apne board ke mutabiq 48 ya 38 set karein
#define ONBOARD_LED_GPIO 48

static led_strip_handle_t led_strip;

void init_onboard_led(void)
{
    led_strip_config_t strip_config = {
        .strip_gpio_num = ONBOARD_LED_GPIO,
        .max_leds = 1, // Onboard sirf 1 LED hoti hai
    };
    led_strip_rmt_config_t rmt_config = {
        .resolution_hz = 10 * 1000 * 1000, // 10MHz
    };
    ESP_ERROR_CHECK(led_strip_new_rmt_device(&strip_config, &rmt_config, &led_strip));
}

void app_main(void)
{
    init_onboard_led();

    while (1)
    {

        // Red
        led_strip_set_pixel(led_strip, 0, 255, 0, 0);
        led_strip_refresh(led_strip);
        printf("Red\n");
        vTaskDelay(pdMS_TO_TICKS(1000));

        // Green
        led_strip_set_pixel(led_strip, 0, 0, 255, 0);
        led_strip_refresh(led_strip);
        printf("Green\n");
        vTaskDelay(pdMS_TO_TICKS(1000));

        // Blue
        led_strip_set_pixel(led_strip, 0, 0, 0, 255);
        led_strip_refresh(led_strip);
        printf("Blue\n");
        vTaskDelay(pdMS_TO_TICKS(1000));

        // Yellow
        led_strip_set_pixel(led_strip, 0, 255, 255, 0);
        led_strip_refresh(led_strip);
        printf("Yellow\n");
        vTaskDelay(pdMS_TO_TICKS(1000));

        // Purple
        led_strip_set_pixel(led_strip, 0, 128, 0, 128);
        led_strip_refresh(led_strip);
        printf("Purple\n");
        vTaskDelay(pdMS_TO_TICKS(1000));

        // Orange (FIXED)
        led_strip_set_pixel(led_strip, 0, 255, 165, 0);
        led_strip_refresh(led_strip);
        printf("Orange\n");
        vTaskDelay(pdMS_TO_TICKS(1000));

        // Cyan
        led_strip_set_pixel(led_strip, 0, 0, 255, 255);
        led_strip_refresh(led_strip);
        printf("Cyan\n");
        vTaskDelay(pdMS_TO_TICKS(1000));

        // Pink
        led_strip_set_pixel(led_strip, 0, 255, 20, 147);
        led_strip_refresh(led_strip);
        printf("Pink\n");
        vTaskDelay(pdMS_TO_TICKS(1000));

        // White
        led_strip_set_pixel(led_strip, 0, 255, 255, 255);
        led_strip_refresh(led_strip);
        printf("White\n");
        vTaskDelay(pdMS_TO_TICKS(1000));

        // Warm White
        led_strip_set_pixel(led_strip, 0, 255, 180, 100);
        led_strip_refresh(led_strip);
        printf("Warm White\n");
        vTaskDelay(pdMS_TO_TICKS(1000));

        // Light Blue
        led_strip_set_pixel(led_strip, 0, 173, 216, 230);
        led_strip_refresh(led_strip);
        printf("Light Blue\n");
        vTaskDelay(pdMS_TO_TICKS(1000));

        // Lime
        led_strip_set_pixel(led_strip, 0, 50, 205, 50);
        led_strip_refresh(led_strip);
        printf("Lime\n");
        vTaskDelay(pdMS_TO_TICKS(1000));

        // Brown
        led_strip_set_pixel(led_strip, 0, 165, 42, 42);
        led_strip_refresh(led_strip);
        printf("Brown\n");
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}

//     int brightness = 0;
// int fade_amount = 5; // Kitni tezi se fade hoga (chota number = slow fade)

// while (1) {
//     // Red color ka fade effect
//     // Fade Up (0 to 255)
//     for (brightness = 0; brightness <= 255; brightness += fade_amount) {
//         led_strip_set_pixel(led_strip, 0, 0, brightness, brightness); // Red channel
//         led_strip_refresh(led_strip);
//         vTaskDelay(pdMS_TO_TICKS(20)); // Fading ki speed control karne ke liye
//     }

//     // Fade Down (255 to 0)
//     for (brightness = 255; brightness >= 0; brightness -= fade_amount) {
//         led_strip_set_pixel(led_strip, 0, 0, brightness, brightness);
//         led_strip_refresh(led_strip);
//         vTaskDelay(pdMS_TO_TICKS(20));
//     }

//     printf("Red Fading Done!\n");
//     vTaskDelay(pdMS_TO_TICKS(500)); // Thora sa break
// }
