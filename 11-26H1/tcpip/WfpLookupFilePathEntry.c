/*
 * XREFs of WfpLookupFilePathEntry @ 0x14015133C
 * Callers:
 *     WfpSetVpnTriggerFilePaths @ 0x140179F1C (WfpSetVpnTriggerFilePaths.c)
 * Callees:
 *     WfpHashFilePath @ 0x1401513E4 (WfpHashFilePath.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpLookupFilePathEntry(const void **a1, ULONG_PTR *a2, __int64 a3)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rbx
  ULONG_PTR v6; // rdx
  ULONG_PTR v7; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF

  memset(&Context, 0, sizeof(Context));
  v5 = 0LL;
  v6 = WfpHashFilePath(a1, a2, a3);
  v7 = v6;
  if ( !v6 )
    v6 = -1LL;
  for ( i = RtlLookupEntryHashTable(filePathTable, v6, &Context); i; i = RtlGetNextEntryHashTable(
                                                                           filePathTable,
                                                                           &Context) )
  {
    if ( *(_DWORD *)a1 == LODWORD(i[1].Signature) )
    {
      v5 = i;
      if ( !memcmp(a1[1], i[2].Linkage.Flink, *(unsigned int *)a1) )
        break;
    }
    v5 = 0LL;
  }
  if ( a2 )
    *a2 = v7;
  return v5;
}
