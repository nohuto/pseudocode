/*
 * XREFs of ??_ECPortraitTileCellAssignor@@UEAAPEAXI@Z @ 0x1805C3F40
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPortraitTileCellAssignor@@UEAA@XZ @ 0x1805C295C (--1CPortraitTileCellAssignor@@UEAA@XZ.c)
 */

CPortraitTileCellAssignor *__fastcall CPortraitTileCellAssignor::`vector deleting destructor'(
        CPortraitTileCellAssignor *this,
        char a2)
{
  CPortraitTileCellAssignor::~CPortraitTileCellAssignor(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
