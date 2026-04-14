#include <stdio.h>
#include <string.h>
int main() {
    char input[200], key[50], temp[50], rem[50], key_backup[50], quot[200];
    int msglen, keylen, i, j;
    printf("Enter Data (bit-string): ");
    fgets(input, sizeof(input), stdin);
    printf("Enter Key (bit-string): ");
    fgets(key, sizeof(key), stdin);
    input[strcspn(input, "\n")] = '\0';
    key[strcspn(key, "\n")] = '\0';
    msglen = strlen(input);
    keylen = strlen(key);
    strcpy(key_backup, key);
    for (i = 0; i < keylen - 1; i++)
        input[msglen + i] = '0';
    input[msglen + keylen - 1] = '\0';
    for (i = 0; i < keylen; i++)
        temp[i] = input[i];
    for (i = 0; i < msglen; i++) {
        quot[i] = temp[0];
        if (temp[0] == '0') {
            for (j = 0; j < keylen; j++)
                key[j] = '0';
        } else {
            for (j = 0; j < keylen; j++)
                key[j] = key_backup[j];
        }
        for (j = 1; j < keylen; j++) {
            if (temp[j] == key[j])
                rem[j - 1] = '0';
            else
                rem[j - 1] = '1';
        }
        rem[keylen - 1] = input[i + keylen];
        strcpy(temp, rem);
    }
    quot[msglen] = '\0';
    rem[keylen - 1] = '\0';
    printf("\nQuotient: %s", quot);
    printf("\nRemainder: %s", rem);
    printf("\nFinal transmitted data: ");
    printf("%.*s%s\n", msglen, input, rem);
    return 0;
}