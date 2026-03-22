#include <stdio.h>
#include <string.h>

typedef struct {
    char loginname[64];
    char password[64];
} account;

typedef struct {
    char stdID[16];
    char nameSurname[25];
    account stdACC;
} hoststd;

int main() {
    hoststd cs[5] = {
        {"66-040626-0001-1", "MR.A", {"user1", "passwd1"}},
        {"66-040626-0002-2", "MS.B", {"user2", "passwd2"}},
        {"66-040626-0003-3", "MR.C", {"user3", "passwd3"}},
        {"66-040626-0004-4", "MS.D", {"user4", "passwd4"}},
        {"66-040626-0005-5", "MR.E", {"user5", "passwd5"}}
    };

    char input_user[64], input_pass[64];
    int i, found = 0;

    printf("--- Login System ---\n");
    printf("Enter loginname: ");
    scanf("%s", input_user);
    printf("Enter password: ");
    scanf("%s", input_pass);

    for (i = 0; i < 5; i++) {
        if (strcmp(input_user, cs[i].stdACC.loginname) == 0 &&
            strcmp(input_pass, cs[i].stdACC.password) == 0) {

            printf("Welcome, %s (%s)\n", cs[i].nameSurname, cs[i].stdID);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Incorrect login or password\n");
    }return 0;
}
