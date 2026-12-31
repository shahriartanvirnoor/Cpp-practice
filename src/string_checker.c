#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdbool.h>

bool ispostal_code (char postal_code[]);

int main()
 {
    char code[]="L8K 4b7";
    //ispostal_code (code);
    if(ispostal_code (code))
    printf("This is a postal code\n");
    else
    printf("This is not a postal code\n");

    return 0;
 }

 bool ispostal_code (char postal_code[])
 {
    if (postal_code == NULL)
        return false;
    if(strlen(postal_code)!= 7)
    return false;
    if(!isalpha(postal_code[0]))
    return false;
    if(!isdigit(postal_code[1]))
    return false;
    if(!isalpha(postal_code[2]))
    return false;
    if(postal_code[3]!= ' ')
    return false;
    if(!isdigit(postal_code[4]))
    return false;
    if(!isalpha(postal_code[5]))
    return false;
    if(!isdigit(postal_code[6]))
    return false;
    return true;
 }