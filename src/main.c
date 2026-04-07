#include <zephyr.h>             
#include <device.h>             
#include <drivers/gpio.h>       

#define SIM_SCGC5 (*((volatile unsigned int*)0x40048038))
#define GPIOB_PDDR (*((volatile unsigned int*)0x400FF054))
#define PORTB_PCR19 (*((volatile unsigned int*)0x4004A04C))
#define GPIOB_PTOR (*((volatile unsigned int*)0x400FF04C))

void delayMs (int n)
{
    volatile int i, j;
    for ( i = 0; i < n; i++)
    {
        for ( j = 0; j < 7000; j++)
        {
        }
    }
}

int main (void)
{
    int k = 0;
    SIM_SCGC5 |= (1<<10);

    GPIOB_PDDR |= (1<<19);


    PORTB_PCR19 |= (1<<8);

    PORTB_PCR19 &=  ~(1<<9);

    PORTB_PCR19 &= ~(1<<10);
    while (k != 1)
    {
        GPIOB_PTOR |= (1<<19);
        delayMs (2000);
    }
    
}
