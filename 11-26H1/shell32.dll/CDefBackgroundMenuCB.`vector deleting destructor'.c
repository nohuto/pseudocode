/*
 * XREFs of ??_ECDefBackgroundMenuCB@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CDefBackgroundMenuCB@@UEAAKXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LPITEMIDLIST *__fastcall CDefBackgroundMenuCB::`vector deleting destructor'(LPITEMIDLIST *this, char a2)
{
  *this = (LPITEMIDLIST)&CDefBackgroundMenuCB::`vftable';
  ILFree(this[2]);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
