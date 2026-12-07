/*
 * XREFs of SepRmGlobalSaclFind
 * Callers:
 *     NtSetSecurityObject
 *     SeAuditingFileOrGlobalEvents
 *     SepExamineGlobalSaclEx
 *     SepRmGlobalSaclSetWrkr
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlCompareUnicodeStrings
 *     SepRmAcquireGlobalSaclReadLock
 */

__int64 __fastcall SepRmGlobalSaclFind(__int64 **a1, __int64 **a2, PCWCH *a3, char a4)
{
  unsigned int v7; // esi
  char v9; // bp
  __int64 v10; // rax

  v7 = -1073741772;
  if ( SepRmGlobalSaclHead )
  {
    v9 = 0;
    if ( a4 )
    {
      SepRmAcquireGlobalSaclReadLock();
      v9 = 1;
    }
    v10 = SepRmGlobalSaclHead;
    *a1 = (__int64 *)SepRmGlobalSaclHead;
    if ( a2 )
    {
      *a2 = 0LL;
    }
    while ( v10 )
    {
      if ( !RtlCompareUnicodeStrings(
              a3[1],
              (unsigned __int64)*(unsigned __int16 *)a3 >> 1,
              *(PCWCH *)(v10 + 16),
              (unsigned __int64)*(unsigned __int16 *)(v10 + 8) >> 1,
              0) )
      {
        v7 = 0;
        goto LABEL_13;
      }
      if ( a2 )
      {
        *a2 = *a1;
      }
      v10 = **a1;
      *a1 = (__int64 *)v10;
    }
    if ( a2 )
    {
      *a2 = 0LL;
    }
LABEL_13:
    if ( v9 )
    {
      ExReleaseResourceLite(&SepRmGlobalSaclLock);
      KeLeaveCriticalRegion();
    }
  }
  return v7;
}
