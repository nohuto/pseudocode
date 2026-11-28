/*
 * XREFs of ??_GCRatingsCategorizer@@UEAAPEAXI@Z @ 0x180220790
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x18051C1F0 (--1CBaseCategorizer@@MEAA@XZ.c)
 */

CRatingsCategorizer *__fastcall CRatingsCategorizer::`scalar deleting destructor'(CRatingsCategorizer *this, char a2)
{
  CBaseCategorizer::~CBaseCategorizer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
