#include <avr/io.h>

void Init_Config()
{
  DDRB = DDRB | 0x20;   //Configuring PB5 pin13 as output
}

void Delay()
{
  for(unsigned int i = 0; i < 60000; i++)
  {
  }                //Blocking Delay
}

int main()
{
  while(1)
  {
    PORTB = PORTB | 0X20;  //Other pin value will be unaffectedonly pb5 will turn on
    Delay();
    PORTB = PORTB & 0XDF;  //just Clearing 5th bit unaffecting other pins
    Delay();
  }
}