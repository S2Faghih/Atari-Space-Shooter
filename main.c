#include "libraries.h"

time_t start, end;
int LEVEL = 0;
int num1 = 0, num2 = 0;
double diff;
int Continue = 0;

typedef struct {
    int hour;
    int min;
    int sec;
}Time;

int num = 0;
char name[100];
char info[500][500];
FILE *fp1,*fp2;

void startMenu(int Selected_Item){
    Time time1;
    switch (Selected_Item) {
        case 0:
            start = time(NULL);
            if(!gameloop()){
                Continue = 0;
                end = time(NULL);
                diff = difftime(end, start);
                time1.sec = (int)diff % 60;
                time1.min = (int)diff / 60;
                time1.hour = (int)diff / 3600;
                gotoxy(49, 25);
                HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
                SetConsoleTextAttribute(hConsole, 8);
                printf("PLEASE ENTER YOUR NAME :");
                SetConsoleTextAttribute(hConsole, 7);
                gotoxy(52, 27);
                gets(name);

                fp1 =  fopen("scores and records.txt", "a+");                   //with one unsorted file
                fprintf(fp1, "  %s ::::\n  *TIME : %s  *DURATION : %0.2d : %0.2d : %0.2d\n  *SCORE : %.3f\n\n", name, ctime(&start),time1.hour, time1.min, time1.sec, score);
                fclose(fp1);

                switch (chooseMenu2()) {
                    case 0:
                        Continue = 0;
                        startMenu(0);
                        break;
                    case 1:
                        startMenu(chooseMenu());
                        break;
                }
            }
            else{
                end = time(NULL);
                switch (chooseMenu4()) {
                    case 0:
                        Continue = 1;
                        startMenu(0);
                        break;
                    case 1:
                        diff = difftime(end, start);
                        time1.sec = (int)diff % 60;
                        time1.min = (int)diff / 60;
                        time1.hour = (int)diff / 3600;
                        gotoxy(49, 27);
                        HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
                        SetConsoleTextAttribute(hConsole, 8);
                        printf("PLEASE ENTER YOUR NAME :");
                        SetConsoleTextAttribute(hConsole, 7);
                        gotoxy(52, 29);
                        gets(name);

                        fp1 =  fopen("scores and records.txt", "a+");                   //with one unsorted file
                        fprintf(fp1, "  %s ::::\n  *TIME : %s  *DURATION : %0.2d : %0.2d : %0.2d\n  *SCORE : %.3f\n\n", name, ctime(&start),time1.hour, time1.min, time1.sec, score);
                        fclose(fp1);
                        Continue = 0;
                        startMenu(0);
                        break;
                    case 2:
                        diff = difftime(end, start);
                        time1.sec = (int)diff % 60;
                        time1.min = (int)diff / 60;
                        time1.hour = (int)diff / 3600;
                        gotoxy(49, 27);
                        hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
                        SetConsoleTextAttribute(hConsole, 8);
                        printf("PLEASE ENTER YOUR NAME :");
                        SetConsoleTextAttribute(hConsole, 7);
                        gotoxy(52, 29);
                        gets(name);

                        fp1 =  fopen("scores and records.txt", "a+");                   //with one unsorted file
                        fprintf(fp1, "  %s ::::\n  *TIME : %s  *DURATION : %0.2d : %0.2d : %0.2d\n  *SCORE : %.3f\n\n", name, ctime(&start),time1.hour, time1.min, time1.sec, score);
                        fclose(fp1);
                        Continue = 0;
                        startMenu(chooseMenu());
                        break;
                }
            }
            break;
        case 1:

            clrscr();
            fp1 = fopen("scores and records.txt", "r");                                     //with one unsorted file
            gotoxy(0,0);
            short j = 2;
            while (fgets(info[num], 1000, fp1) != NULL) {
                num++;
            }
            for (int k = num - 1; k >= 0; --k) {
                if(!(k % 5)){
                    for (int l = k; l < k + 5; ++l) {
                        gotoxy(2, j);
                        printf("%s", info[l]);
                        j++;
                    }
                }
            }
            num = 0;
            fclose(fp1);
            char c = getch();
            if (c == 'p') {
                switch (chooseMenu3()) {
                    case 0:
                        startMenu(0);
                        break;
                    case 1:
                        startMenu(chooseMenu());
                        break;
                }
            }
            break;
        case 2:
            switch (choose_level()) {
                case 0:
                    LEVEL = 0;
                    startMenu(chooseMenu());
                    break;
                case 1:
                    LEVEL = 1;
                    startMenu(chooseMenu());
                    break;
                case 2:
                    LEVEL = 2;
                    startMenu(chooseMenu());
                    break;
                case 3:
                    LEVEL = 3;
                    startMenu(chooseMenu());
                    break;
                case 4:
                    startMenu(chooseMenu());
                    break;
            }
            break;
        case 3:
            clrscr();
            border();
            gotoxy(0, 41);
            exit(-1);
    }
}

int main(){
    int
    newWidth=9,
    newHeight=20;
    CONSOLE_FONT_INFOEX fontStructure={10};
    fontStructure.cbSize=sizeof(fontStructure);
    fontStructure.dwFontSize.X=newWidth;
    fontStructure.dwFontSize.Y=newHeight;
    HANDLE hConsole=GetStdHandle(STD_OUTPUT_HANDLE);
    SetCurrentConsoleFontEx(hConsole, true, &fontStructure);
    clrscr();
    startMenu(chooseMenu());
}