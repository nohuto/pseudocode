/*
 * XREFs of ??_ECCommandModuleInner@@EEAAPEAXI@Z @ 0x1801B1380
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1801B13BC (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCommandModuleInner *__fastcall CCommandModuleInner::`vector deleting destructor'(CCommandModuleInner *this, char a2)
{
  CCommandModuleInner::~CCommandModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x178);
  return this;
}
