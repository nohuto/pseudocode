/*
 * XREFs of WfpAlepLookupCredentialInformationByHandle @ 0x1C0149AE0
 * Callers:
 *     WfpAleAcquireCredentialInformation @ 0x1C0149A34 (WfpAleAcquireCredentialInformation.c)
 * Callees:
 *     WfpHashtableFind @ 0x1C0001C70 (WfpHashtableFind.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 */

__int64 __fastcall WfpAlepLookupCredentialInformationByHandle(_LIST_ENTRY *a1, ULONG_PTR *a2, _LIST_ENTRY ***a3)
{
  __int64 v5; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v7; // rcx
  _LIST_ENTRY **p_Blink; // rax
  __int64 v9; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  for ( i = WfpHashtableFind(&gAleMasterHashTable, *a2, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Blink = &i[-4].Linkage.Blink;
    if ( a1 == p_Blink[7] )
    {
      *a3 = p_Blink;
      return v5;
    }
  }
  v9 = WfpReportSysErrorAsNtStatus(v7, (int)"WfpAlepLookupCredentialInformationByHandle", -1073741275);
  v5 = v9;
  if ( v9 )
    WfpReportError(v9, (int)"WfpAlepLookupCredentialInformationByHandle");
  return v5;
}
