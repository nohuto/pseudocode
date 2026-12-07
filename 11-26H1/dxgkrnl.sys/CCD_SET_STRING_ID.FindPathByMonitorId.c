/*
 * XREFs of ?FindPathByMonitorId@CCD_SET_STRING_ID@@QEBAJAEBU_STRING@@PEAI@Z
 * Callers:
 *     ?_TryToMapCloneGroups@CCD_SET_STRING_ID@@CA_NAEBV1@0@Z
 * Callees:
 *     ?_StringCompare@CCD_SET_STRING_ID@@CAHAEBU_STRING@@0@Z
 *     ?QueryMonitorId@CCD_SET_STRING_ID@@QEBAJIPEAU_STRING@@@Z
 */

__int64 __fastcall CCD_SET_STRING_ID::FindPathByMonitorId(
        CCD_SET_STRING_ID *this,
        const struct _STRING *a2,
        unsigned int *a3)
{
  PCHAR Buffer; // r8
  unsigned int i; // ebx
  __int64 result; // rax
  struct _STRING v9; // [rsp+30h] [rbp-38h] BYREF

  Buffer = a2->Buffer;
  if ( Buffer && a2->Length && a3 )
  {
    for ( i = 0; i < *((unsigned __int16 *)this + 16); ++i )
    {
      v9 = 0LL;
      CCD_SET_STRING_ID::QueryMonitorId(this, i, &v9);
      if ( !CCD_SET_STRING_ID::_StringCompare(a2, &v9) )
      {
        *a3 = i;
        return 0LL;
      }
    }
    return 3221226021LL;
  }
  else
  {
    WdLogSingleEntry4(1LL, (__int64)this, (__int64)Buffer, a2->Length, (__int64)a3);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 1702;
  }
  return result;
}
