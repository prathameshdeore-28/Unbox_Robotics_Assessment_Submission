#include <avr/io.h>

void UART_Init()
{
  
  DDRD = DDRD | (1U << 1);   //Configuring the TX pin as a Ouyput
  UCSR0B = UCSR0B | (1U << 3); //Enabling the TXEN pin from UCSR0B Reg
  UCSR0C = 0X06;  //configuting the data packet as char of 8 bytes
  UBRR0L = 103;  // configuring the Baudrate after calculating BD = 9600
  UBRR0H = 0;  //Reserve bits Remions as a 0 as shown in a Data Sheet
    
}

void Transfer_Byte(char data)
{
  while(!(UCSR0A & 0X20));   //flag showing TX buffer is Ready to load when it become 1 it mence we can load data into Data buffer reg
        
        UDR0 = data;
}

void UART_Transfer(char* str)
{
  int i = 0;
  while(str[i] != '\0')
  {
    Transfer_Byte(str[i]);   //calling and transfering each byte of a data
    i++;
  }
}

void Delay()
{
  for(int i = 0; i < 10000; i++)
  {                                  //Blockin Delay 
  }
}

int main()
{
  UART_Init();
  char str[] = "Hello from UART\n\r";
  
  while(1)
  {
    UART_Transfer(str);   //string transfer fun call
    Delay();
  }
  
 
  return 0;
}