#include <stdio.h>
#include <stdlib.h>

int readFromFile(FILE * fptr) {
    if(fptr == NULL) {
        printf("File open failed.");
        return EXIT_FAILURE;
    }
    else {
        printf("File opened...\nReading contents of file...\n");
        int c;
        while((c = fgetc(fptr)) != EOF) {
            putchar(c);
        } 
    }
    return EXIT_SUCCESS;
}

void writeToFile(FILE * fptr) {
    int c;
    printf("Enter text to write to a file...\n");
    
    while((c = getchar()) != EOF) {
        fputc(c, fptr);
    }
    
}

int main() {
    FILE *fp = fopen("/Users/ms/Documents/GitHub/systems/test.txt", "w+");
    
    writeToFile(fp);

    fflush(fp);
    rewind(fp);

    readFromFile(fp);

    fclose(fp);
    return EXIT_SUCCESS;
}