/*
 * XREFs of ?Release@CChangeRecordArray@@UEAAKXZ @ 0x180502B80
 * Callers:
 *     CreateChangeRecordArray @ 0x180502C08 (CreateChangeRecordArray.c)
 * Callees:
 *     ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x180502990 (--_ECChangeRecordArray@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeRecordArray::Release(CChangeRecordArray *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CChangeRecordArray::`vector deleting destructor'(this, 1);
  return v1;
}
