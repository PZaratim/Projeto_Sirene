#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

void app_main() { while (true) {
  gpio_set_direction(5,GPIO_MODE_OUTPUT);
  gpio_set_level(5,1);
  gpio_set_direction(2,GPIO_MODE_OUTPUT);
  gpio_set_level(2,0);
  vTaskDelay(1000/portTICK_PERIOD_MS);
  gpio_set_level(5,0);
  gpio_set_level(2,1);
  vTaskDelay(1000/portTICK_PERIOD_MS);
  }
}