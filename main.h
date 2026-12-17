/*
 * main.h
 *
 *  Created on: 13-Dec-2026
 *      Author: sumit
 */

#ifndef MAIN_H_
#define MAIN_H_

#define TIM2_BASE_ADDR                  0x40000000U
#define RCC_BASE_ADDR                   0x40021000U
#define GPIOA_BASE_ADDR                 0x40010800U
#define NVIC_BASE_ADDR                  0xE000E100U
#define AFIO_BASE_ADDR                  0x40010000U
#define TIM3_BASE_ADDR                  0x40000400U
#define ADC1_BASE_ADDR                  0x40012400U
#define DMA1_BASE_ADDR                  0x40020000U

typedef struct {
	volatile uint32_t GPIOx_CRL;
	volatile uint32_t GPIOx_CRH;
	volatile uint32_t GPIOx_IDR;
	volatile uint32_t GPIOx_ODR;
	volatile uint32_t GPIOx_BSRR;
	volatile uint32_t GPIOx_BRR;
	volatile uint32_t GPIOx_LCKR;
} GPIOA_REG;

typedef struct {
	volatile uint32_t RCC_CR;
	volatile uint32_t RCC_CFGR;
	volatile uint32_t RCC_CIR;
	volatile uint32_t RCC_APB2RSTR;
	volatile uint32_t RCC_APB1RSTR;
	volatile uint32_t RCC_AHBENR;
	volatile uint32_t RCC_APB2ENR;
	volatile uint32_t RCC_APB1ENR;
	volatile uint32_t RCC_BDCR;
	volatile uint32_t RCC_CSR;
	volatile uint32_t RCC_AHBSTR;
	volatile uint32_t RCC_CFGR2;
} RCC_REG;

typedef struct {
	volatile uint32_t TIMx_CR1;
	volatile uint32_t TIMx_CR2;
	volatile uint32_t TIMx_SMCR;
	volatile uint32_t TIMx_DIER;
	volatile uint32_t TIMx_SR;
	volatile uint32_t TIMx_EGR;
	volatile uint32_t TIMx_CCMR1;
	volatile uint32_t TIMx_CCMR2;
	volatile uint32_t TIMx_CCER;
	volatile uint32_t TIMx_CNT;
	volatile uint32_t TIMx_PSC;
	volatile uint32_t TIMx_ARR;
	volatile uint32_t reserved0;
	volatile uint32_t TIMx_CCR1;
	volatile uint32_t TIMx_CCR2;
	volatile uint32_t TIMx_CCR3;
	volatile uint32_t TIMx_CCR4;
	volatile uint32_t reserved1;
	volatile uint32_t TIMx_DCR;
	volatile uint32_t TIMx_DMAR;
} TIMER_REG;

typedef struct {
	volatile uint32_t ADC_SR;
	volatile uint32_t ADC_CR1;
	volatile uint32_t ADC_CR2;
	volatile uint32_t ADC_SMPR1;
	volatile uint32_t ADC_SMPR2;
	volatile uint32_t ADC_JOFR1;
	volatile uint32_t ADC_JOFR2;
	volatile uint32_t ADC_JOFR3;
	volatile uint32_t ADC_JOFR4;
	volatile uint32_t ADC_HTR;
	volatile uint32_t ADC_LTR;
	volatile uint32_t ADC_SQR1;
	volatile uint32_t ADC_SQR2;
	volatile uint32_t ADC_SQR3;
	volatile uint32_t ADC_JSQR;
	volatile uint32_t ADC_JDR1;
	volatile uint32_t ADC_JDR2;
	volatile uint32_t ADC_JDR3;
	volatile uint32_t ADC_JDR4;
	volatile uint32_t ADC_DR;
} ADC_REG;

typedef struct {
	volatile uint32_t DMA_ISR;
	volatile uint32_t DMA_IFCR;
	volatile uint32_t DMA_CCR1;
	volatile uint32_t DMA_CNDTR1;
	volatile uint32_t DMA_CPAR1;
	volatile uint32_t DMA_CMAR1;
	volatile uint32_t reserved0;
	volatile uint32_t DMA_CCR2;
	volatile uint32_t DMA_CNDTR2;
	volatile uint32_t DMA_CPAR2;
	volatile uint32_t DMA_CMAR2;
	volatile uint32_t reserved1;
	volatile uint32_t DMA_CCR3;
	volatile uint32_t DMA_CNDTR3;
	volatile uint32_t DMA_CPAR3;
	volatile uint32_t DMA_CMAR3;
	volatile uint32_t reserved2;
	volatile uint32_t DMA_CCR4;
	volatile uint32_t DMA_CNDTR4;
	volatile uint32_t DMA_CPAR4;
	volatile uint32_t DMA_CMAR4;
	volatile uint32_t reserved3;
	volatile uint32_t DMA_CCR5;
	volatile uint32_t DMA_CNDTR5;
	volatile uint32_t DMA_CPAR5;
	volatile uint32_t DMA_CMAR5;
	volatile uint32_t reserved4;
	volatile uint32_t DMA_CCR6;
	volatile uint32_t DMA_CNDTR6;
	volatile uint32_t DMA_CPAR6;
	volatile uint32_t DMA_CMAR6;
	volatile uint32_t reserved5;
	volatile uint32_t DMA_CCR7;
	volatile uint32_t DMA_CNDTR7;
	volatile uint32_t DMA_CPAR7;
	volatile uint32_t DMA_CMAR7;
	volatile uint32_t reserved6;
} DMA_REG;

#define RCC                ((RCC_REG*)RCC_BASE_ADDR)
#define TIM2             ((TIMER_REG*)TIM2_BASE_ADDR)
#define GPIOA            ((GPIOA_REG*)GPIOA_BASE_ADDR)
#define NVIC_ISER0       ((volatile uint32_t*)NVIC_BASE_ADDR)
#define NVIC_ICER0 		((volatile uint32_t*)(NVIC_BASE_ADDR + 0x080))
#define AFIO_EVCR        ((volatile uint32_t*)AFIO_BASE_ADDR)
#define AFIO_MAPR        ((volatile uint32_t*)(AFIO_BASE_ADDR + 0x04))
#define TIM3             ((TIMER_REG*)TIM3_BASE_ADDR)
#define ADC1             ((ADC_REG*)ADC1_BASE_ADDR)
#define DMA1             ((DMA_REG*)DMA1_BASE_ADDR)

#endif /* MAIN_H_ */
