#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>
#ifdef _WIN32
#include <conio.h> 
#endif

#define MAXPATIENTS 500
#define MAXDOCTORS 100
#define MAXPENDING 50
#define MAXAPPOINTMENTS 1000
#define MAXREVIEWS 1000
#define MAXWAITING 200
#define MAXCATEGORIES 30

struct patient {
    int  id;
    char name[50];
    char password[20];
    int  age;
    int  gender;
    char phone[20];
};

struct doctor {
    char  id[5];
    char  specialization[20];
    int   experience;
    char  qualification[20];
    char  hospital[20];
    int   fee;
    float rating;
    char  days[30]; 
    char  timing[15]; 
    char  password[20];
    char  name[50];
};

struct appointment {
    char id[10];
    int  patientid;
    char doctorid[10];
    int  fee;
    char date[15];    
    char time[10];    
    char status[15];  
    char payment[15]; 
    char method[15]; 
    char transaction[20];
    char doctorname[50];
};

struct review {
    char appointmentid[10];
    char doctorid[10];
    int  patientid;
    int  stars;
    char text[200];
};

struct waiting {
    int  patientid;
    char doctorid[10];
    char date[15];
    char time[10];
};

struct patient patients[MAXPATIENTS];
int patientcount = 0;

struct doctor doctors[MAXDOCTORS];
int doctorcount = 0;

struct doctor pending[MAXPENDING];
int pendingcount = 0;

struct appointment appointments[MAXAPPOINTMENTS];
int appointmentcount = 0;

struct review reviews[MAXREVIEWS];
int reviewcount = 0;

struct waiting waitlist[MAXWAITING];
int waitcount = 0;

char categories[MAXCATEGORIES][20];
int categorycount = 0;

char shortdays[7][4] = {"Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"};
char fulldays[7][10] = {"Monday", "Tuesday", "Wednesday", "Thursday",
                        "Friday", "Saturday", "Sunday"};

int slotstart = 0;
int slotend = 0;
#include "common.c"
#include "waitlist.c"
#include "notifications.c"
#include "patient.c"
#include "appointments.c"
#include "payment.c"
#include "reviews.c"
#include "receipt.c"
#include "records.c"
#include "doctor.c"
#include "stats.c"
#include "reports.c"
#include "admin.c"
