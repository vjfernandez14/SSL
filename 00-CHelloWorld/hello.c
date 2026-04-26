#include <stdio.h>

int main(void) {
    
    printf("Hello, World!\n");
    
    //Verificamos la version de C utilizada
    #ifdef __STDC_VERSION__
        printf("Version del estandar C: %ld\n", __STDC_VERSION__);
    #else
        printf("Version del estandar C: No definida (C89/C90)\n");
    #endif
    
    return 0;
}