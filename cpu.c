#include <stdio.h> // display information
#include <stdlib.h> // manage mem and program exe
#include <sys/time.h> // retrieve system time
#include <assert.h> // check assumptions and catch bugs
#include "common.h"

int main(int argc, char *argv[]){

    // must use 2 args
    if(argc != 2){
        fprintf(stderr, "usage: cpu <string>\n");
        exit(1);
    }

    // retrieve arg
    char *str = argv[1];

    // the cpu will keep busy for a second
    // then return the char that was passed
    while(1){
        Spin(1);
        printf("%s\n", str);
    }

    return 0;
}