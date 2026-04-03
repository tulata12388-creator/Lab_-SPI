#include "RCC_STM32.h" 
#include "SPI.h"
#include "GPIO.h" 

int main(void) 
{
    RCC_Configuration();  
    GPIO_Config_SPI1();
    SPI1_Init();

    while (1)
    {
        SPI1_Run();   
    }
}