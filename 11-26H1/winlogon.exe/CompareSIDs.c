/*
 * XREFs of ?CompareSIDs@@YAHPEAX0@Z
 * Callers:
 *     ?FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z
 *     ?SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z
 * Callees:
 *     memcmp_0
 */

int __fastcall CompareSIDs(void *Buf1, void *Buf2)
{
  size_t LengthSid; // rbx
  DWORD v5; // eax

  LengthSid = GetLengthSid(Buf1);
  v5 = GetLengthSid(Buf2);
  if ( (unsigned int)LengthSid < v5 )
  {
    return -1;
  }
  if ( (_DWORD)LengthSid == v5 )
  {
    return memcmp_0(Buf1, Buf2, LengthSid);
  }
  return 1;
}
