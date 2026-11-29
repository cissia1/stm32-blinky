#define PERIPH_BASE         0x40000000UL
#define AHB1PERIPH_BASE     (PERIPH_BASE + 0x00020000UL)

#define GPIOA_BASE          (AHB1PERIPH_BASE + 0x0000UL)
#define RCC_BASE            (AHB1PERIPH_BASE + 0x3800UL)

#define RCC_AHB1ENR         (*((unsigned int volatile *)(RCC_BASE + 0x30UL)))
#define GPIOA_MODER         (*((unsigned int volatile *)(GPIOA_BASE + 0x00UL)))
#define GPIOA_ODR           (*((unsigned int volatile *)(GPIOA_BASE + 0x14UL)))

int main(void){
	RCC_AHB1ENR = 0x00000001U;
	GPIOA_MODER = 0xA8000400U;
	
	while(1) {
		GPIOA_ODR = 0x00000020U;
		int volatile counter = 0;
		while (counter < 1000000) {
			++counter;
		}
		
		GPIOA_ODR = 0x00000000U;
		counter = 0;
		while (counter < 1000000) {
			++counter;
		}
	}
	
}
