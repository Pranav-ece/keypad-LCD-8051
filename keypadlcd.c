#include <reg51.h>

sbit RS = P3^0;
sbit EN = P3^1;

sbit C1 = P2^4;
sbit C2 = P2^5;
sbit C3 = P2^6;

void delay()
{
    int i;
    for(i=0;i<2000;i++);
}

void lcd_cmd(unsigned char cmd)
{
    P1 = cmd;
    RS = 0;
    EN = 1;
    delay();
    EN = 0;

}

void lcd_data(unsigned char dat)
{
    P1 = dat;
    RS = 1;
    EN = 1;
    delay();
    EN = 0;

    delay();
}

void lcd_init()
{
    lcd_cmd(0x0C);   // Display ON
    lcd_cmd(0x06);   // Cursor increment
}

char key()
{
    while(true)
    {
        P2 = 0xFE;

        if(C1==0)
        {
            while(C1==0);
            return '1';
        }

        if(C2==0)
        {
            while(C2==0);
            return '2';
        }

        if(C3==0)
        {
            while(C3==0);
            return '3';
        }

      
        P2 = 0xFD;

        if(C1==0)
        {
            while(C1==0);
            return '4';
        }

        if(C2==0)
        {
            while(C2==0);
            return '5';
        }

        if(C3==0)
        {
            while(C3==0);
            return '6';
        }

       
        P2 = 0xFB;

        if(C1==0)
        {
            while(C1==0);
            return '7';
        }

        if(C2==0)
        {
            while(C2==0);
            return '8';
        }

        if(C3==0)
        {
            while(C3==0);
            return '9';
        }

        /* Row D Low */
        P2 = 0xF7;

        if(C1==0)
        {
            while(C1==0);
            return '*';
        }

        if(C2==0)
        {
            while(C2==0);
            return '0';
        }

        if(C3==0)
        {
            while(C3==0);
            return '#';
        }
    }
}

void main()
{
    char key;

    lcd_init();

    while(1)
    {
        key = keypad();
        lcd_data(key);
    }
}
