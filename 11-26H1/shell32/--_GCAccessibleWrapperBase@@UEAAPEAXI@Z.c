/*
 * XREFs of ??_GCAccessibleWrapperBase@@UEAAPEAXI@Z @ 0x18053D050
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAccessibleWrapperBase@@UEAA@XZ @ 0x18053CFE4 (--1CAccessibleWrapperBase@@UEAA@XZ.c)
 */

CAccessibleWrapperBase *__fastcall CAccessibleWrapperBase::`scalar deleting destructor'(
        CAccessibleWrapperBase *this,
        char a2)
{
  CAccessibleWrapperBase::~CAccessibleWrapperBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
