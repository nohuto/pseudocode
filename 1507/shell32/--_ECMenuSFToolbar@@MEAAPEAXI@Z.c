/*
 * XREFs of ??_ECMenuSFToolbar@@MEAAPEAXI@Z @ 0x180549E98
 * Callers:
 *     ??_ECMenuSFToolbar@@OBA@EAAPEAXI@Z @ 0x180175450 (--_ECMenuSFToolbar@@OBA@EAAPEAXI@Z.c)
 *     ??_ECMenuSFToolbar@@OBHA@EAAPEAXI@Z @ 0x180175460 (--_ECMenuSFToolbar@@OBHA@EAAPEAXI@Z.c)
 *     ??_ECMenuSFToolbar@@OLA@EAAPEAXI@Z @ 0x180175470 (--_ECMenuSFToolbar@@OLA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x180549D8C (--1CMenuSFToolbar@@MEAA@XZ.c)
 */

CMenuSFToolbar *__fastcall CMenuSFToolbar::`vector deleting destructor'(CMenuSFToolbar *this, char a2)
{
  CMenuSFToolbar::~CMenuSFToolbar(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
