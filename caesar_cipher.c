#include <stdio.h>
#include <string.h>

int main(){
    char cipherText[100];
    printf("Enter cipherText (max length 100): ");

//we need 99 characters and 1 for the null character. In %ns, the n is important for security
//and validity check for the input string. If the input length exceeds only the first 100 characters including the null character are taken. No error/segfault.
    scanf("%99[^\n]",cipherText);
    char temp[100]; strcpy(temp, cipherText); //copy the original text, don't modify original input
    for (int j=0; j < 26; j++){
        for (int i=0; i < strlen(temp); i++){
            if (temp[i] == ' ') continue;
            if (temp[i] == 'Z') temp[i] = 'A';
            else if (temp[i] == 'z') temp[i] = 'a';
            else temp[i] = temp[i] + 1;
        } printf("%s\n", temp);
    }
        return 0;
}