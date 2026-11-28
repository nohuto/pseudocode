/*
 * XREFs of ??_ECMenuBand@@EEAAPEAXI@Z @ 0x18005D320
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x18005E7D0 (--1CMenuBand@@EEAA@XZ.c)
 */

CMenuBand *__fastcall CMenuBand::`vector deleting destructor'(CMenuBand *this, char a2)
{
  CMenuBand::~CMenuBand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
