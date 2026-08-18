/*
 * startup.c
 *
 *  Created on: 07-Aug-2026
 *      Author: Ensavior-Admin
 */
#include <stdint.h>

extern uint32_t _sdata;
extern uint32_t _edata;
extern uint32_t _sidata;
extern uint32_t _sbss;
extern uint32_t _ebss;



void main(void);

void __attribute__((naked)) Reset_Handler(void)
{
    /* Initialize Cortex-M system */


    /* Copy .data section from Flash to SRAM */
    uint32_t *src = &_sidata;
    uint32_t *dst = &_sdata;

    while(dst < &_edata)
    {
        *dst++ = *src++;
    }

    /* Zero .bss section */
    dst = &_sbss;

    while(dst < &_ebss)
    {
        *dst++ = 0;
    }

    main();

    while(1);
}

