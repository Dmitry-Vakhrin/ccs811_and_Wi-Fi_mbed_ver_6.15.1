#include "mbed.h"
//#include "C12832.h"
#include "CCS811.h"

/* Sets up LCD and prints sensor data value of Indoor Air Quality sensor to LCD */
//C12832 lcd(PE_14, PE_12, PD_12, PD_11, PE_9); //LCD: MOSI, SCK, RESET, A0, nCS
CCS811 ccs811(D14, D15); //IAQ SENSOR: I2C_SDA, I2C_SCL
uint16_t eco2, tvoc;

int main()
{
    ccs811.init();
    
    while(1) {
        
        
        ccs811.readData(&eco2, &tvoc);
        //lcd.locate(0,3);
        //printf("[AIR QUALITY]");
        //lcd.locate(0,15);
        printf("CO2:%dppm, TVO:%d\n\r", eco2, tvoc); // Print to LCD values
        ThisThread::sleep_for(1s);
        //lcd.cls();
    }
}