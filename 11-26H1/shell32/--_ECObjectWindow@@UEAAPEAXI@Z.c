/*
 * XREFs of ??_ECObjectWindow@@UEAAPEAXI@Z @ 0x1804310D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CObjectWindow *__fastcall CObjectWindow::`vector deleting destructor'(CObjectWindow *this, char a2)
{
  *(_QWORD *)this = &CObjectWindow::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
