/*
 * XREFs of ??_ECLimitedMalloc@@UEAAPEAXI@Z @ 0x180517C50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLimitedMalloc@@UEAA@XZ @ 0x180278D3C (--1CLimitedMalloc@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CLimitedMalloc *__fastcall CLimitedMalloc::`vector deleting destructor'(CLimitedMalloc *this, char a2)
{
  CLimitedMalloc::~CLimitedMalloc(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
