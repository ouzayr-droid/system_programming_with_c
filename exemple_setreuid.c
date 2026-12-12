#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main(void)
{
    uid_t uid_reel;
    uid_t uid_eff;

    uid_reel = getuid();
    uid_eff = geteuid();

    fprintf(stdout, "UID-R = %u, UID-E  %u\n", getuid(), geteuid());
    printf(uid_reel, uid_eff);
    
    return 0;
}