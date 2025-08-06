/* Test code for LaskaKit microESP-MOSFET_Shield
 * 
 * Board:   LaskaKit microESP                https://www.laskakit.cz/laskakit-microesp/
 * Shield:  LaskaKit microESP-MOSFET_Shield  https://www.laskakit.cz/laskakit-microesp-mosfet-shield/
 *
 * Email:podpora@laskakit.cz
 * Web:laskakit.cz
 */


#define CH0_PIN     7     // Channel 7 GPIO on Laskakit ESPswitch board
#define CH1_PIN     6     // Channel 6 GPIO on Laskakit ESPswitch board
#define CH2_PIN     1     // Channel 1 GPIO on Laskakit ESPswitch board

void setup() {
  ledcAttach(CH0_PIN, 1000, 8); 
  ledcAttach(CH1_PIN, 1000, 8); 
  ledcAttach(CH2_PIN, 1000, 8); 
}

void loop() {

  for(int dutyCycle = 0; dutyCycle <= 255; dutyCycle++){   
    // changing the LED brightness with PWM
    ledcWrite(CH0_PIN, dutyCycle);
    delay(5);
  }
  // decrease the LED brightness
  for(int dutyCycle = 255; dutyCycle >= 0; dutyCycle--){
    // changing the LED brightness with PWM
    ledcWrite(CH0_PIN, dutyCycle);
    delay(5);
  }
// ---------
    for(int dutyCycle = 0; dutyCycle <= 255; dutyCycle++){   
    // changing the LED brightness with PWM
    ledcWrite(CH1_PIN, dutyCycle);
    delay(5);
  }
  // decrease the LED brightness
  for(int dutyCycle = 255; dutyCycle >= 0; dutyCycle--){
    // changing the LED brightness with PWM
    ledcWrite(CH1_PIN, dutyCycle);
    delay(5);
  }
// ---------
        for(int dutyCycle = 0; dutyCycle <= 255; dutyCycle++){   
    // changing the LED brightness with PWM
    ledcWrite(CH2_PIN, dutyCycle);
    delay(5);
  }
  // decrease the LED brightness
  for(int dutyCycle = 255; dutyCycle >= 0; dutyCycle--){
    // changing the LED brightness with PWM
    ledcWrite(CH2_PIN, dutyCycle);
    delay(5);
  }
}
