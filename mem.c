#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "common.h"

int main(int argc, char *argv[]){
    int *p = malloc(sizeof(int)); //a1
    assert(p!=NULL);
    // getpid retrieves the unique identifier that the os assigns to the running process
    printf("(%d) Address is pointed to by p: %p", getpid(), p);

    *p = 0;
    while(1){
        Spin(1);
        *p = *p+1; // moves pointers address up 1
        printf("(%d) p: %d\n", getpid(), *p);

    }

    return 0;
}