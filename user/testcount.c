#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"
#include "kernel/syscall.h"

int
main(void)
{
  printf("write    : %d\n", getcount(SYS_write));
  printf("read     : %d\n", getcount(SYS_read));
  printf("getcount : %d\n", getcount(SYS_getcount));
  exit(0);
}