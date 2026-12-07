/*
 * XREFs of ??_ECContextMenuOnHMENU@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

HMENU *__fastcall CContextMenuOnHMENU::`vector deleting destructor'(HMENU *this, char a2)
{
  *this = (HMENU)&CContextMenuOnHMENU::`vftable';
  DestroyMenu(this[2]);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
