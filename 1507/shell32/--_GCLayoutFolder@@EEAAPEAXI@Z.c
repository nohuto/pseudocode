/*
 * XREFs of ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x1802CFF50
 * Callers:
 *     ??_ECLayoutFolder@@GBA@EAAPEAXI@Z @ 0x18016A350 (--_ECLayoutFolder@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1802D1AF0 (-Release@CLayoutFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x1802CFD84 (--1CLayoutFolder@@EEAA@XZ.c)
 */

CLayoutFolder *__fastcall CLayoutFolder::`scalar deleting destructor'(CLayoutFolder *this, char a2)
{
  CLayoutFolder::~CLayoutFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
