#include "main.h"

void GPIO_INIT() {
	LL_GPIO_InitTypeDef GPIO_InitStructure;
	
	LL_AHB1_GRP1_EnableClock(LL_AHB1_GRP1_PERIPH_GPIOA);
	LL_AHB1_GRP1_EnableClock(LL_AHB1_GRP1_PERIPH_GPIOB);
	LL_AHB1_GRP1_EnableClock(LL_AHB1_GRP1_PERIPH_GPIOC);

	// UART GPIOs
	LL_GPIO_StructInit(&GPIO_InitStructure);
	GPIO_InitStructure.Mode = LL_GPIO_MODE_ALTERNATE;
	GPIO_InitStructure.OutputType = LL_GPIO_OUTPUT_PUSHPULL;
	GPIO_InitStructure.Pin = LL_GPIO_PIN_2 | LL_GPIO_PIN_3;
	GPIO_InitStructure.Pull = LL_GPIO_PULL_NO;
	GPIO_InitStructure.Speed = LL_GPIO_SPEED_FREQ_HIGH;
	GPIO_InitStructure.Alternate = LL_GPIO_AF_7;
   LL_GPIO_Init(GPIOA, &GPIO_InitStructure);
	
	// SPI GPIOs
	LL_GPIO_StructInit(&GPIO_InitStructure);
	GPIO_InitStructure.Mode = LL_GPIO_MODE_ALTERNATE;
	GPIO_InitStructure.OutputType = LL_GPIO_OUTPUT_PUSHPULL;
	GPIO_InitStructure.Pull = LL_GPIO_PULL_NO;
	GPIO_InitStructure.Speed = LL_GPIO_SPEED_FREQ_HIGH;
	GPIO_InitStructure.Alternate = LL_GPIO_AF_5;
	
	GPIO_InitStructure.Pin = LL_GPIO_PIN_5 | LL_GPIO_PIN_3;
  LL_GPIO_Init(GPIOB, &GPIO_InitStructure);
	
	GPIO_InitStructure.Pin = LL_GPIO_PIN_6 | LL_GPIO_PIN_15;
  LL_GPIO_Init(GPIOA, &GPIO_InitStructure);
	
	// MOTOR/STEP SIGNAL GPIOs
	LL_GPIO_StructInit(&GPIO_InitStructure);
	GPIO_InitStructure.Mode = LL_GPIO_MODE_OUTPUT;
	GPIO_InitStructure.OutputType = LL_GPIO_OUTPUT_PUSHPULL;
	GPIO_InitStructure.Pin = LL_GPIO_PIN_4;
	GPIO_InitStructure.Pull = LL_GPIO_PULL_NO;
	GPIO_InitStructure.Speed = LL_GPIO_SPEED_FREQ_HIGH;
	//GPIO_InitStructure.Alternate = LL_GPIO_AF_1;
	
   LL_GPIO_Init(GPIOB, &GPIO_InitStructure);
	
	// ADC GPIOs
	LL_GPIO_StructInit(&GPIO_InitStructure);
	GPIO_InitStructure.Mode = LL_GPIO_MODE_ANALOG;
	GPIO_InitStructure.Pin = LL_GPIO_PIN_7;
	GPIO_InitStructure.Pull = LL_GPIO_PULL_NO;
	
  LL_GPIO_Init(GPIOA, &GPIO_InitStructure);
	
	//PWM Position GPIOs
	LL_GPIO_StructInit(&GPIO_InitStructure);
	GPIO_InitStructure.Mode = LL_GPIO_MODE_INPUT;
	GPIO_InitStructure.Pull = LL_GPIO_PULL_NO;
	
	GPIO_InitStructure.Pin = LL_GPIO_PIN_1;
	LL_GPIO_Init(GPIOA, &GPIO_InitStructure);
	
	GPIO_InitStructure.Pin = LL_GPIO_PIN_10 | LL_GPIO_PIN_14;
	LL_GPIO_Init(GPIOB, &GPIO_InitStructure);
	
	GPIO_InitStructure.Pin = LL_GPIO_PIN_0 | LL_GPIO_PIN_2;
	LL_GPIO_Init(GPIOC, &GPIO_InitStructure);

		
	
	
	
	
	
	
}

