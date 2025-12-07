#include <stdlib.h>
#include <stdio.h>
#include <assert.h>
#include <memory.h>
void shiftElementsLeft(char*);


int main(){
    FILE *fptr = fopen("./input.txt", "r");
    assert(fptr != NULL);

    char buffer[10];
    char direction;
    int magnitude;
    int dial = 50;
    int dialZeroCount = 0;


    while(fgets(buffer, sizeof(buffer), fptr)){
        direction = buffer[0];
        shiftElementsLeft(buffer);
        magnitude = atoi(buffer);
        sscanf(buffer, "%d", &magnitude);

        magnitude = magnitude%100;
        if(direction == 'L')
            dial -= magnitude;
        else if (direction == 'R')
            dial += magnitude;
        if(dial < 0)
            dial = 100 + dial;
        dial = dial%100;
        printf("%d\n", dial);
        if(dial == 0)
            dialZeroCount++;


        memset(buffer, 0, sizeof(buffer));
    }

    printf("\n%d\n", dialZeroCount);

} 


void shiftElementsLeft(char *buffer){
    const int sizeOfBuffer = sizeof(buffer);
    for(int i = 1; i < sizeOfBuffer; i++){
        buffer[i-1] = buffer[i];
    }
}