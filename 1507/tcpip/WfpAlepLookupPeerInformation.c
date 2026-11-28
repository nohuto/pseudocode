/*
 * XREFs of WfpAlepLookupPeerInformation @ 0x1C014946C
 * Callers:
 *     WfpAleAcquirePeerInformation @ 0x1C0148F00 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C0149028 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C0149310 (WfpAleLookupPeerInformation.c)
 * Callees:
 *     WfpHashtableFind @ 0x1C0001C70 (WfpHashtableFind.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 */

__int64 __fastcall WfpAlepLookupPeerInformation(
        _LIST_ENTRY *a1,
        __int16 a2,
        const void *a3,
        __int16 a4,
        ULONG_PTR *a5,
        const void ***a6)
{
  __int64 v9; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v12; // rcx
  const void **p_Signature; // rbx
  size_t v14; // r8
  __int64 v15; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  v9 = 0LL;
  for ( i = WfpHashtableFind(&gAleMasterHashTable, *a5, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Signature = (const void **)&i[-4].Signature;
    if ( i[-2].Linkage.Flink == a1 && *((_WORD *)p_Signature + 20) == a2 && *((_WORD *)p_Signature + 28) == a4 )
    {
      v14 = 4LL;
      if ( a2 == 23 )
        v14 = 16LL;
      if ( !memcmp(a3, p_Signature[6], v14) )
      {
        *a6 = p_Signature;
        return v9;
      }
    }
  }
  v15 = WfpReportSysErrorAsNtStatus(v12, (int)"WfpAlepLookupPeerInformation", -1073741275);
  v9 = v15;
  if ( v15 )
    WfpReportError(v15, (int)"WfpAlepLookupPeerInformation");
  return v9;
}
