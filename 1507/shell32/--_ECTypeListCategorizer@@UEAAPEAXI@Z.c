/*
 * XREFs of ??_ECTypeListCategorizer@@UEAAPEAXI@Z @ 0x1802207D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x1802205B4 (--1CFilterConditionCategorizer@@MEAA@XZ.c)
 */

CTypeListCategorizer *__fastcall CTypeListCategorizer::`vector deleting destructor'(
        CTypeListCategorizer *this,
        char a2)
{
  CFilterConditionCategorizer::~CFilterConditionCategorizer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
