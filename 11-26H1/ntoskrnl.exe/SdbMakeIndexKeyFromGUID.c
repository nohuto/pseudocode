/*
 * XREFs of SdbMakeIndexKeyFromGUID
 * Callers:
 *     SdbMergeIsEntryUpdated
 * Callees:
 *     MmIsUserAddress
 *     RtlReadULong64FromUser
 */

__int64 __fastcall SdbMakeIndexKeyFromGUID(__int64 *a1)
{
  __int64 *v2; // rdi
  __int64 ULong64FromUser; // rbx
  __int64 v4; // rax

  v2 = a1 + 1;
  if ( MmIsUserAddress(a1) )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)a1);
    v4 = RtlReadULong64FromUser((__int64)v2);
  }
  else
  {
    ULong64FromUser = *a1;
    v4 = *v2;
  }
  return ULong64FromUser ^ v4;
}
