#include <stdlib.h>
#include <stdio.h>

int main(int argc, char** argv) {
    int* ptr = malloc(100 * sizeof(int));
    ptr[0] = 42;  // Faz um acesso real na memória alocada
    
    return 0;
}
