/*
 * XREFs of NtfsClearPerFileQuota @ 0x1C0191850
 * Callers:
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E804 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0192430 (NtfsDereferenceQuotaControlBlock.c)
 */

__int64 __fastcall NtfsClearPerFileQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r12
  __int64 v6; // r15
  __int64 v8; // r9
  __int64 v9; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-A8h]
  __int64 v11[12]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v12; // [rsp+D8h] [rbp+10h] BYREF

  v4 = a2 + 200;
  v5 = *(_QWORD *)(a2 + 200);
  v6 = *(_QWORD *)(a2 + 88);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    memset(v11, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v11) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 2753369, v8, (_DWORD *)(a2 + 8), a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8D002A0359LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2753369);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2753369LL);
    }
    v12 = 0LL;
    LODWORD(Length) = 8;
    NtfsChangeAttributeValue(a1, a2, 0x38u, &v12, Length, 0, 0, 0, 0, v11);
    if ( v5 )
      NtfsDereferenceQuotaControlBlock(v6, v4, 0LL);
    NtfsCleanupAttributeContext(v9, v11);
  }
  return 0LL;
}
