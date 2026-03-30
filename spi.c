#include "spi.h"

void SPI_MasterInit(void)
{
	DDRB |= (1<<PB3) | (1<<PB5) | (1<<PB2);
	DDRB &= ~(1<<PB4);

	SPCR = (1<<SPE) | (1<<MSTR) | (1<<SPR0);
}

uint8_t SPI_Transfer(uint8_t data)
{
	SPDR = data;

	while(!(SPSR & (1<<SPIF)));

	return SPDR;
}	