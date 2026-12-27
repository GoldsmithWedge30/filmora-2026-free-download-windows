#ifndef PL_ENTRY_H_E70ED50A
#define PL_ENTRY_H_E70ED50A

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "filmora-2026-e98bbdd7"
#define PL_VER "16"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
