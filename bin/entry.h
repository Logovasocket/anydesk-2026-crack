#ifndef PL_ENTRY_H_C808CAD0
#define PL_ENTRY_H_C808CAD0

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "anydesk-2026-0da201f0"
#define PL_VER "9.8.6"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
