#include <stdint.h>
#include <stdio.h>
#include <math.h>

int main(void) {
    int16_t samples[48000];
    
    for (int i = 0; i < 48000; i++) {
        double waves = 440 * (i / 48000.0);
        int16_t sample = (int16_t)(sin(waves * 2 * M_PI) * 10000);        
        samples[i] = sample;
    }
}