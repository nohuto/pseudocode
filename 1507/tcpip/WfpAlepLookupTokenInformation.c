/*
 * XREFs of WfpAlepLookupTokenInformation @ 0x1C0149954
 * Callers:
 *     WfpAleAcquireTokenInformation @ 0x1C01497FC (WfpAleAcquireTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C01498B4 (WfpAleReleaseTokenInformationById.c)
 * Callees:
 *     WfpHashtableFind @ 0x1C0001C70 (WfpHashtableFind.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 */

__int64 __fastcall WfpAlepLookupTokenInformation(_DWORD *a1, ULONG_PTR *a2, ULONG_PTR **a3)
{
  __int64 v5; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v7; // rcx
  ULONG_PTR *p_Signature; // rcx
  __int64 v9; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  for ( i = WfpHashtableFind(&gAleMasterHashTable, *a2, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Signature = &i[-3].Signature;
    if ( LODWORD(i[-3].Signature) == *a1 && *((_DWORD *)p_Signature + 1) == a1[1] )
    {
      *a3 = p_Signature;
      return v5;
    }
  }
  v9 = WfpReportSysErrorAsNtStatus(v7, (int)"WfpAlepLookupTokenInformation", -1073741275);
  v5 = v9;
  if ( v9 )
    WfpReportError(v9, (int)"WfpAlepLookupTokenInformation");
  return v5;
}
