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
int checkLogin(char *u, char *p, hoststd s);
int main() {
	hoststd cs[5] = {
				{"66-040626-2686-9","MR.A",{"user1","passwd1"}},
				{"66-040626-2686-8","MR.B",{"user2","passwd2"}},
				{"66-040626-2686-7","MR.C",{"user3","passwd3"}},
				{"66-040626-2686-6","MR.D",{"user4","passwd4"}},
				{"66-040626-2686-5","MR.E",{"user5","passwd5"}}
			};
	char inputLogin[64], inputPass[64];
    printf("Enter login : "); 
	scanf("%s",inputLogin);
    printf("Enter password : "); 
	scanf("%s",inputPass);
	
	int found = 0,i;
	for(i = 0; i < 5; i++) {
    	if(checkLogin(inputLogin, inputPass, cs[i]) == 1){
            printf("Welcome: %s\n", cs[i].nameSurname);
            found = 1;
            break;
        }
	}
	if(!found) printf("Incorrect login or password\n");
    return 0;
}

int checkLogin(char *u, char *p, hoststd s){
	if (strcmp(u, s.stdACC.loginname) == 0 && strcmp(p, s.stdACC.password) == 0){
        return 1;
    }
    return 0;
}
