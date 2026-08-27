#include <stdio.h>
#include <string.h>

int main() {

// Login System
int input = 0;
int loginSuccess = 0;
int userType = 0;

char username[50] = "";
int password = 0;

// Student Menu System
int studentUserId = 0;
int studentVote = 0;

// Menu System
int menuInput = 0;
int yearMenu = 0;
char codeMenu[50] = "";
int rollNoMenu = 0;
int noCandidatesMenu = 0;
char noCandidate1Menu[50] = "";
char noCandidate2Menu[50] = "";
int successfulMenu = 0;

// Previous System
int yearPrevious = 0;
char codePrevious[50] = "";
int rollNoPrevious = 0;
int noCandidatesPrevious = 0;
char noCandidate1Previous[50] = "";
char noCandidate2Previous[50] = "";

// Delete System
int studentRollNo = 0;
int studentId = 0;
int deleteInput = 0;

// Ban System
int studentRollNoban = 0;
int banInput = 0;
int stopBan = 0;

// Result System
int yearResult = 0;
char resultInput[50] = "";


printf("========================================");
printf("\n            LOGIN SYSTEM               \n");
printf("========================================\n");


do
{
    printf("\n            1. Student Panel");
    printf("\n            2. Admin Panel");
    printf("\n            3. Exit");
    printf("\n            Option: ");

    scanf("%d", &input);
    while (getchar() != '\n');


    switch (input)
    {
        case 1:
            printf("\n========================================");
            printf("\n         STUDENT ELECTION SYSTEM        \n");
            printf("========================================\n");

            printf("\nTo exit press 0");

            printf("\nEnter User ID: ");
            scanf("%d", &studentUserId);

            loginSuccess = 1;
            userType = 1;

            break;


        case 2:

            printf("\nEnter username: ");
            fgets(username, sizeof(username), stdin);
            username[strcspn(username, "\n")] = '\0';

            printf("Enter password: ");
            scanf("%d", &password);
            while (getchar() != '\n');


            if (strcmp(username, "Admin") == 0 && password == 1234)
            {
                printf("\nAdmin Login Successful!\n");
                printf("\nPress Enter to Proceed...");

                getchar();

                loginSuccess = 1;
                userType = 2;
            }
            else
            {
                printf("\nInvalid Username or Password!\n");
            }

            break;


        case 3:

            printf("\nExiting....");

            return 0;


        default:

            printf("\nInvalid Option! Select (1-3).\n");
    }

} while (loginSuccess == 0);


if (userType == 1)
{
    do
    {
        if (studentUserId == 0)
        {
            printf("\nExiting....");
            return 0;
        }
        if (studentUserId != 143)
        {
            printf("\nInvalid User ID!\n");
            printf("\nTo exit press 0");

            printf("\nEnter User ID: ");
            scanf("%d", &studentUserId);
        }
    } while (studentUserId != 143);

    if (studentUserId == 143)
    {
        printf("\nEnter your vote (1 or 2): ");
        printf("\n1. Candidate 1");
        printf("\n2. Candidate 2");

        printf("\nYour Vote(Enter Number 1-2): ");
        scanf("%d", &studentVote);

        do {
            if (studentVote != 1 && studentVote != 2)
            {
                printf("\nInvalid Vote!\n");
                printf("\nEnter your vote (1 or 2): ");
                printf("\n1. Candidate 1");
                printf("\n2. Candidate 2");

                printf("\nYour Vote(Enter Number 1-2): ");
                scanf("%d", &studentVote);
            }
        } while (studentVote != 1 && studentVote != 2);

        if (studentVote == 1)
        {
            printf("\nYou voted for Candidate 1\n");
        }
        else if (studentVote == 2)
        {
            printf("\nYou voted for Candidate 2\n");
        }
    }
        while (getchar() != '\n');

        printf("\nYour PRN entered is already voted!\n");
        printf("\nContact Admin for further assistance.\n");

        printf("\nPress Enter to Exit...");
        getchar();
}

if (userType == 2)
{

    printf("\n========================================");
    printf("\n             MENU SYSTEM               \n");
    printf("========================================\n");

    do
    {
        printf("\n1. New Election");
        printf("\n2. Continue Previous Election");
        printf("\n3. Delete Illegal Vote");
        printf("\n4. Ban User IDs");
        printf("\n5. Result");
        printf("\n6. Logout");
        printf("\nOption: ");

        scanf("%d", &menuInput);
        while (getchar() != '\n');


        switch (menuInput)
        {
            case 1:

                printf("\n========================================");
                printf("\n        NEW ELECTION INITIATION");
                printf("\n========================================\n");

                printf("\nElection for which Year: ");
                scanf("%d", &yearMenu);
                while (getchar() != '\n');

                printf("Enter branch code: ");
                fgets(codeMenu, sizeof(codeMenu), stdin);
                codeMenu[strcspn(codeMenu, "\n")] = '\0';

                printf("Enter the max roll no: ");
                scanf("%d", &rollNoMenu);
                while (getchar() != '\n');

                printf("Enter the no. of the candidates: ");
                scanf("%d", &noCandidatesMenu);
                while (getchar() != '\n');


                if (noCandidatesMenu == 1)
                {
                    printf("Enter name of the candidate 1: ");
                    fgets(noCandidate1Menu, sizeof(noCandidate1Menu), stdin);
                    noCandidate1Menu[strlen(noCandidate1Menu) - 1] = '\0';
                }
                else if (noCandidatesMenu == 2)
                {
                    printf("Enter name of the candidate 1: ");
                    fgets(noCandidate1Menu, sizeof(noCandidate1Menu), stdin);
                    noCandidate1Menu[strlen(noCandidate1Menu) - 1] = '\0';

                    printf("Enter name of the candidate 2: ");
                    fgets(noCandidate2Menu, sizeof(noCandidate2Menu), stdin);
                    noCandidate2Menu[strlen(noCandidate2Menu) - 1] = '\0';
                }
                else
                {
                    printf("Only 2 Candidates\n");
                    break;
                }


                printf("Saving Election Info in Files...");
                printf("\nSaved Successfully!");

                printf("\nCreating Candidates Files...");
                printf("\nCreated Files Successfully!");

                printf("\n\nPress Enter to Return to Menu...");
                getchar();

                break;


            case 2:

                printf("\n========================================");
                printf("\n       Continue Previous Election       \n");
                printf("========================================\n");

                printf("\nElection for which Year: ");
                scanf("%d", &yearPrevious);
                while (getchar() != '\n');

                printf("Enter branch code: ");
                fgets(codePrevious, sizeof(codePrevious), stdin);
                codePrevious[strcspn(codePrevious, "\n")] = '\0';

                printf("Enter the max roll no: ");
                scanf("%d", &rollNoPrevious);
                while (getchar() != '\n');

                printf("Enter the no. of the candidates: ");
                scanf("%d", &noCandidatesPrevious);
                while (getchar() != '\n');


                if (noCandidatesPrevious == 1)
                {
                    printf("Enter name of the candidate 1: ");
                    fgets(noCandidate1Previous, sizeof(noCandidate1Previous), stdin);
                    noCandidate1Previous[strlen(noCandidate1Previous) - 1] = '\0';
                }
                else if (noCandidatesPrevious == 2)
                {
                    printf("Enter name of the candidate 1: ");
                    fgets(noCandidate1Previous, sizeof(noCandidate1Previous), stdin);
                    noCandidate1Previous[strlen(noCandidate1Previous) - 1] = '\0';

                    printf("Enter name of the candidate 2: ");
                    fgets(noCandidate2Previous, sizeof(noCandidate2Previous), stdin);
                    noCandidate2Previous[strlen(noCandidate2Previous) - 1] = '\0';
                }
                else
                {
                    printf("Only 2 Candidates\n");
                    break;
                }


                printf("Election Loaded Successfully!");

                printf("\n\nPress Enter to Return to Menu...");
                getchar();

                break;


            case 3:

                printf("\n========================================");
                printf("\n          DELETE ILLEGAL VOTE           ");
                printf("\n========================================\n");


                do
                {
                    printf("\nEnter Student Roll No: ");
                    scanf("%d", &studentRollNo);


                    if (studentRollNo != 101)
                    {
                        printf("\nInvalid Student Roll No!");
                        printf("\nPlease try again.\n");
                    }

                } while (studentRollNo != 101);


                do
                {
                    printf("\nStudent ID: %d", studentRollNo);
                    printf("\nVote: Candidate 1\n");

                    printf("\nAre you sure you want to delete this vote");
                    printf("\n1. Yes");
                    printf("\n2. No");
                    printf("\nOption: ");
                    scanf("%d", &deleteInput);


                    if (deleteInput == 1)
                    {
                        printf("\nVote Deleted Successfully!\n");
                    }
                    else if (deleteInput == 2)
                    {
                        printf("\nVote Deleted Unsuccessfull!\n");
                    }
                    else
                    {
                        printf("\nInvalid Option!\n");
                    }

                } while (deleteInput != 1 && deleteInput != 2);


                while (getchar() != '\n');

                    printf("\nPress Enter to Return to Menu...");
                    getchar();

                break;


            case 4:

                printf("\n========================================");
                printf("\n             BAN USER ID                ");
                printf("\n========================================\n");

                printf("\nEnter Student Roll No: ");
                scanf("%d", &studentRollNoban);

            do
            {
                if (studentRollNoban < 1 || studentRollNoban > 1000)
                {
                    printf("\nUser ID Not Found!\n");
                    printf("\nEnter Student Roll No: ");
                    scanf("%d", &studentRollNoban); 
                }
            } while (studentRollNoban < 1 || studentRollNoban > 1000);
            

                printf("\nStudent Roll No: %d", studentRollNoban);
                printf("\nBan this User ID?\n");

                printf("\n1. Yes");
                printf("\n2. No");
                printf("\nOption: ");
                scanf("%d", &banInput);

                if (banInput == 1)
                {
                    printf("\nUser ID %d Banned Successfully!\n", studentRollNoban);
                }
                else if (banInput == 2)
                {
                    printf("\nUser ID %d Banned Unseccessfully!\n", studentRollNoban);                
                }
                else
                {
                    printf("\nInvalid Option! Select (1-2).\n");
                }
            
            while (getchar() != '\n');
            
                printf("\nPress Enter to Return to Menu...");
                getchar();

                break;


            case 5:


                printf("\n========================================");
                printf("\n           ELECTION RESULTS             ");
                printf("\n========================================\n");

                printf("\nElection Year: ");
                scanf("%d", &yearResult);
                while (getchar() != '\n');

                printf("Enter Branch Code: ");
                fgets(resultInput, sizeof(resultInput), stdin);
                resultInput[strcspn(resultInput, "\n")] = '\0';

                do
                {
                    if (strcmp(resultInput, "BSIT") != 0 && strcmp(resultInput, "BSCS") != 0)
                    {
                        printf("\nInvalid Branch Code!\n");
                        printf("\nEnter Branch Code: ");
                        fgets(resultInput, sizeof(resultInput), stdin);
                        resultInput[strcspn(resultInput, "\n")] = '\0';
                    }
                    
                } while (strcmp(resultInput, "BSIT") != 0 && strcmp(resultInput, "BSCS") != 0);
                
                    if (strcmp(resultInput, "BSIT") != 0)
                    {
                        printf("\nElection Results for Year %d - Branch Code: %s\n", yearResult, resultInput);
                        printf("\nCandidate 1: 50 votes");
                        printf("\nCandidate 2: 30 votes\n");

                        printf("\nWinner: Candidate 1\n");
                    }
                    else if (strcmp(resultInput, "BSCS") != 0)
                    {
                        printf("\nElection Results for Year %d - Branch Code: %s\n", yearResult, resultInput);
                        printf("\nCandidate 1: 40 votes");
                        printf("\nCandidate 2: 60 votes\n");

                        printf("\nWinner: Candidate 2\n");
                    }

                printf("\nPress Enter to Return to Menu...");
                getchar();
            
                break;


            case 6:

                printf("\nLogging out...");

                successfulMenu = 1;

                break;


            default:

                printf("\nInvalid Option! Select (1-6).\n");
        }

    } while (successfulMenu == 0);
}


return 0;
}