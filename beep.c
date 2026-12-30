#include <stdint.h>
#include <stdio.h>
#include <math.h>

const double frequency = 440;       // waves per second
const double sample_rate = 48000;   // samples per second
const double volume = 10000;

int main(void) {
    int16_t samples[48000];

    for (int i = 0; i < 48000; i++) {
        double seconds = i / sample_rate;
        double waves = seconds * frequency;
        samples[i] = (int16_t)(sin(waves * 2 * M_PI) * volume);
    }
}