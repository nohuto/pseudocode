/*
 * XREFs of ??_ECDefBackgroundMenuCB@@EEAAPEAXI@Z @ 0x1802DC640
 * Callers:
 *     ?Release@CDefBackgroundMenuCB@@UEAAKXZ @ 0x1801E5850 (-Release@CDefBackgroundMenuCB@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

LPITEMIDLIST *__fastcall CDefBackgroundMenuCB::`vector deleting destructor'(LPITEMIDLIST *this, char a2)
{
  *this = (LPITEMIDLIST)&CDefBackgroundMenuCB::`vftable';
  ILFree(this[2]);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
