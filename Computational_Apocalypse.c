#include <stdio.h>
#include <stdint.h>
#include <math.h>

int main(void) {
    double N = pow(10,100);
    const char *line = "I'm dying to meet you, when can ICU?\n";

    volatile uint64_t workload = 0;

    for (uint64_t i = 1; i <= N; i++) {

        // Increase the computational workload each iteration
        for (uint64_t j = 0; j < i; j++) {
            for(uint64_t o = 0; o < i; o++) {
                for(uint64_t d = 0; d < i; d++) {
                    for(uint64_t n = 0; n < i; n++) {
                        for(uint64_t m = 0; m < i; m++) {
                            for(uint64_t f = 0; f < i; f++) {
                                for(uint64_t e = 0; e < i; e++) {
                                    for(uint64_t v = 0; v < i; v++) {
                                        workload += j;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            
        }

        puts(line);
    }

    return 0;
}
