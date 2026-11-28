/*
 * XREFs of ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x180502990
 * Callers:
 *     ?Release@CChangeRecordArray@@UEAAKXZ @ 0x180502B80 (-Release@CChangeRecordArray@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CChangeRecordArray@@EEAA@XZ @ 0x180502958 (--1CChangeRecordArray@@EEAA@XZ.c)
 */

CChangeRecordArray *__fastcall CChangeRecordArray::`vector deleting destructor'(CChangeRecordArray *this, char a2)
{
  CChangeRecordArray::~CChangeRecordArray(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
