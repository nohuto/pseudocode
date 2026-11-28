/*
 * XREFs of ?Release@CFormatForDisplayHelper@@UEAAKXZ @ 0x18009CC40
 * Callers:
 *     CFormatForDisplayHelper_CreateInstance @ 0x1800BBB50 (CFormatForDisplayHelper_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFormatForDisplayHelper::Release(CFormatForDisplayHelper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CFormatForDisplayHelper::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
