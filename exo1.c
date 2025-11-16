#include <stdio.h>
#include <stdlib.h>
void prenom(FILE* myFile){
    myFile = fopen("exo1.txt","r");
    if(myFile == NULL){
        perror("Erreur");
        exit(EXIT_FAILURE);
    }
    int j = 0;
    label:
    int currentChar = fgetc(myFile);
    while(currentChar!=' '){
        printf("%c",currentChar);
        currentChar = fgetc(myFile);
    }
    printf("\n"); j++;
    rewind(myFile);
    if(j<2) goto label;

    fclose(myFile);
}
void main(void){
    FILE* myFile;
    prenom(myFile);
}