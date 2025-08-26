#include <stdint.h>   // Standard integer definitions
#include "tm4c123gh6pm.h" // Header file with register addresses for TM4C123

void delay(int n); // Function prototype for delay

int main(void)
{
    SYSCTL_RCGC2_R = 0x00000020;      // Enable clock for Port F
    GPIO_PORTF_LOCK_R = 0x4C4F434B;   // Unlock Port F (needed for PF0, safe for config)
    GPIO_PORTF_CR_R = 0x02;           // Allow changes on PF1 (Red LED)
    GPIO_PORTF_DIR_R = 0x02;          // Set PF1 as output
    GPIO_PORTF_DEN_R = 0x02;          // Enable digital function on PF1

    while (1)
    {
        GPIO_PORTF_DATA_R = 0x02;     // Turn ON Red LED
        delay(100);                   // Delay for ON time

        GPIO_PORTF_DATA_R = 0x00;     // Turn OFF Red LED
        delay(100);                   // Delay for OFF time
    }
}

void delay(int n)
{
    volatile int i, j;                // Volatile variables to avoid optimization
    for (i = 0; i < n; i++)           // Outer loop
    {
        for (j = 0; j < 3110; j++)    // Inner loop for time delay
        {
            // Empty loop body
        }
    }
}
