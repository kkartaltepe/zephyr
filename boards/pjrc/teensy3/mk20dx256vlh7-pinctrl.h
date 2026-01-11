/*
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef _ZEPHYR_DTS_BINDING_MK20DX256VLH7_
#define _ZEPHYR_DTS_BINDING_MK20DX256VLH7_

#define KINETIS_MUX(port, pin, mux)		\
	(((((port) - 'A') & 0xF) << 28) |	\
	(((pin) & 0x3F) << 22) |		\
	(((mux) & 0x7) << 8))

#define ppm_b_2_2 KINETIS_MUX('B',2,2)
#define ppm_b_3_2 KINETIS_MUX('B',3,2)

#define ppm_c_0_2 KINETIS_MUX('C',0,2)
#define ppm_d_1_2 KINETIS_MUX('D',1,2)
#define ppm_d_2_2 KINETIS_MUX('D',2,2)
#define ppm_d_3_2 KINETIS_MUX('D',3,2)

#define ppm_e_0_3 KINETIS_MUX('E',0,3)
#define ppm_e_1_3 KINETIS_MUX('E',1,3)

#define ppm_a_1_2 KINETIS_MUX('A',1,2)
#define ppm_a_2_2 KINETIS_MUX('A',2,2)

#define CORE_MAX_PIN_PORTA        13
#define CORE_MAX_PIN_PORTB        19
#define CORE_MAX_PIN_PORTC        11
#define CORE_MAX_PIN_PORTD         7
#define CORE_MAX_PIN_PORTE         1

// Teensy pin to nxp port and pin
#define CORE_PIN0_CONFIG    "PORTB_PCR16"
#define CORE_PIN1_CONFIG    "PORTB_PCR17"
#define CORE_PIN2_CONFIG    "PORTD_PCR0"
#define CORE_PIN3_CONFIG    "PORTA_PCR12"
#define CORE_PIN4_CONFIG    "PORTA_PCR13"
#define CORE_PIN5_CONFIG    "PORTD_PCR7"
#define CORE_PIN6_CONFIG    "PORTD_PCR4"
#define CORE_PIN7_CONFIG    "PORTD_PCR2"
#define CORE_PIN8_CONFIG    "PORTD_PCR3"
#define CORE_PIN9_CONFIG    "PORTC_PCR3"
#define CORE_PIN10_CONFIG   "PORTC_PCR4"
#define CORE_PIN11_CONFIG   "PORTC_PCR6"
#define CORE_PIN12_CONFIG   "PORTC_PCR7"
#define CORE_PIN13_CONFIG   "PORTC_PCR5"
#define CORE_PIN14_CONFIG   "PORTD_PCR1"
#define CORE_PIN15_CONFIG   "PORTC_PCR0"
#define CORE_PIN16_CONFIG   "PORTB_PCR0"
#define CORE_PIN17_CONFIG   "PORTB_PCR1"
#define CORE_PIN18_CONFIG   "PORTB_PCR3"
#define CORE_PIN19_CONFIG   "PORTB_PCR2"
#define CORE_PIN20_CONFIG   "PORTD_PCR5"
#define CORE_PIN21_CONFIG   "PORTD_PCR6"
#define CORE_PIN22_CONFIG   "PORTC_PCR1"
#define CORE_PIN23_CONFIG   "PORTC_PCR2"
#define CORE_PIN24_CONFIG   "PORTA_PCR5"
#define CORE_PIN25_CONFIG   "PORTB_PCR19"
#define CORE_PIN26_CONFIG   "PORTE_PCR1"
#define CORE_PIN27_CONFIG   "PORTC_PCR9"
#define CORE_PIN28_CONFIG   "PORTC_PCR8"
#define CORE_PIN29_CONFIG   "PORTC_PCR10"
#define CORE_PIN30_CONFIG   "PORTC_PCR11"
#define CORE_PIN31_CONFIG   "PORTE_PCR0"
#define CORE_PIN32_CONFIG   "PORTB_PCR18"
#define CORE_PIN33_CONFIG   "PORTA_PCR4"

#endif
