/*
 * XREFs of ??_Ebad_alloc@std@@UEAAPEAXI@Z @ 0x180115DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1bad_cast@std@@UEAA@XZ @ 0x180111874 (--1bad_cast@std@@UEAA@XZ.c)
 */

std::bad_alloc *__fastcall std::bad_alloc::`vector deleting destructor'(std::bad_alloc *this, char a2)
{
  std::bad_cast::~bad_cast(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
