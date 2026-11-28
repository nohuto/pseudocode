/*
 * XREFs of ??_ECStatusBarModuleInner@@UEAAPEAXI@Z @ 0x180129E60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x180129E9C (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CStatusBarModuleInner *__fastcall CStatusBarModuleInner::`vector deleting destructor'(
        CStatusBarModuleInner *this,
        char a2)
{
  CStatusBarModuleInner::~CStatusBarModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x160);
  return this;
}
