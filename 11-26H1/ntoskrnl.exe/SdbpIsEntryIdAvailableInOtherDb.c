/*
 * XREFs of SdbpIsEntryIdAvailableInOtherDb
 * Callers:
 *     SdbpCheckKObject
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagFromTagID
 *     SdbMergeIsEntryUpdated
 */

__int64 __fastcall SdbpIsEntryIdAvailableInOtherDb(_RTL_RUN_ONCE *a1, _RTL_RUN_ONCE *a2, unsigned int a3)
{
  __int16 TagFromTagID; // ax
  unsigned __int64 i; // r9
  _WORD *v8; // rcx
  int IsEntryUpdated; // eax
  unsigned int v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0;
  TagFromTagID = SdbGetTagFromTagID((__int64)a1, a3);
  for ( i = 0LL; ; ++i )
  {
    if ( i >= 0x24 )
    {
      return 0LL;
    }
    v8 = (_WORD *)qword_140040440 + 5 * i;
    if ( *v8 == TagFromTagID )
    {
      break;
    }
  }
  if ( !v8 )
  {
    return 0LL;
  }
  if ( !*((_WORD *)qword_140040440 + 5 * i + 1) )
  {
    return 0LL;
  }
  IsEntryUpdated = SdbMergeIsEntryUpdated(a1, a3, a2, &v11);
  if ( IsEntryUpdated == -1073741275 )
  {
    return 0LL;
  }
  if ( IsEntryUpdated < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpIsEntryIdAvailableInOtherDb",
      4722LL,
      (__int64)"Failed to check if tag %x was updated by other PDB",
      a3);
    return 0LL;
  }
  return 1LL;
}
