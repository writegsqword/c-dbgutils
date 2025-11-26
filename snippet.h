#define dbgprint(a, args...) fprintf(stderr, "@%s(%s:%d):   " a,  __func__,__FILE__, __LINE__, ##args)
