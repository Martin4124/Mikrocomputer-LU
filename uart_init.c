#include "main.h"

void UART_INIT(){
	uint32_t priority_grouping;
	priority_grouping = 5;
	NVIC_SetPriorityGrouping(priority_grouping);
	
	LL_USART_InitTypeDef USART_InitStruct;

	LL_USART_StructInit(&USART_InitStruct);
    
  USART_InitStruct.BaudRate = 9600;                                           
	USART_InitStruct.DataWidth = LL_USART_DATAWIDTH_8B;
	USART_InitStruct.StopBits = LL_USART_STOPBITS_1;
	USART_InitStruct.Parity = LL_USART_PARITY_NONE;
	USART_InitStruct.HardwareFlowControl = LL_USART_HWCONTROL_NONE;
	USART_InitStruct.TransferDirection = LL_USART_DIRECTION_TX_RX;

  LL_USART_Init(USART2,&USART_InitStruct);
	LL_USART_Enable(USART2);
	
	LL_USART_EnableIT_RXNE(USART2);
 
  uint32_t encoded_priority = NVIC_EncodePriority(priority_grouping,1,0);
	NVIC_SetPriority(USART2_IRQn, encoded_priority);
  NVIC_EnableIRQ(USART2_IRQn);
	
}

void USART2_IRQHandler()
{

    int recvd;

    recvd=LL_USART_ReceiveData8(USART2);

    if ((recvd>='A')&&(recvd<='Z')){
		
        while(!LL_USART_IsActiveFlag_TXE(USART2)){};

        LL_USART_TransmitData8(USART2, recvd+32);
    }

    if ((recvd>='a')&&(recvd<='z')){
         while(!LL_USART_IsActiveFlag_TXE(USART2)){};
         LL_USART_TransmitData8(USART2, recvd-32);
    }
    
}
