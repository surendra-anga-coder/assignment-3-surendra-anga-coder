#include <stdio.h>
#include <syslog.h>

int main(int argc, char* argv[])
{
    
    FILE* fp;

    openlog(NULL,0,LOG_USER); 
    if (argc != 3)
    {
       syslog(LOG_ERR,"File/write string not specified\n");
       closelog();
       return 1;
    }

    fp = fopen(argv[1], "w+");

    if (fp == NULL) {
       syslog(LOG_ERR,"Unable to create/open file\n");
       closelog();
       return 1;
    }

    syslog(LOG_DEBUG,"Writing %s to %s\n",argv[2],argv[1]);
    closelog();

    fprintf(fp, "%s", argv[2]);
    fclose(fp);
    return 0;
}
