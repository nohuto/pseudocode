/*
 * XREFs of ??_ECMenuData@@UEAAPEAXI@Z @ 0x180549E60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMenuData@@UEAA@XZ @ 0x180549CFC (--1CMenuData@@UEAA@XZ.c)
 */

CMenuData *__fastcall CMenuData::`vector deleting destructor'(CMenuData *this, char a2)
{
  CMenuData::~CMenuData(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
