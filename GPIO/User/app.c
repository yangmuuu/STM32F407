#include "app.h"
#include "gpio.h"

void app_init(void)
{
}

void app_loop(void)
{
    HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
    HAL_Delay(1000);
    HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);
    HAL_Delay(1000);

    // HAL_GPIO_TogglePin(GPIOC, GPIO_PIN_13);
    // HAL_Delay(500);

    
    // HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13);
}
