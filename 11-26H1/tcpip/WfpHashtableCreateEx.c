/*
 * XREFs of WfpHashtableCreateEx @ 0x140128CD4
 * Callers:
 *     WfpHashtableCreate @ 0x140128C98 (WfpHashtableCreate.c)
 *     AleInitMasterHashTable @ 0x140151134 (AleInitMasterHashTable.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x140177B14 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x140177DBC (WfpAleInitializeRemoteEndpointPartition.c)
 *     IPsecInitMasterHashTable @ 0x14026DC40 (IPsecInitMasterHashTable.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 __fastcall WfpHashtableCreateEx(ULONG Shift, _RTL_DYNAMIC_HASH_TABLE *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v5; // rax
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+38h] [rbp+10h] BYREF

  HashTable = a2;
  if ( RtlCreateHashTable(&HashTable, Shift, 0) )
    return 0LL;
  v5 = WfpReportSysErrorAsNtStatus(v2, (int)"RtlCreateHashTable", -1073741801);
  v3 = v5;
  if ( v5 )
    WfpReportError(v5, "WfpHashtableCreateEx");
  return v3;
}
