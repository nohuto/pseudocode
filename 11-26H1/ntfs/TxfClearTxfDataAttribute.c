/*
 * XREFs of TxfClearTxfDataAttribute @ 0x140102798
 * Callers:
 *     TxfUndoAddTxfFileId @ 0x1401030F8 (TxfUndoAddTxfFileId.c)
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 *     NtfsAddLink @ 0x140134C40 (NtfsAddLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     TxfIoCreateFile @ 0x1401C0B60 (TxfIoCreateFile.c)
 *     TxfInitializeTxfDir @ 0x1401C0E78 (TxfInitializeTxfDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 */

__int64 __fastcall TxfClearTxfDataAttribute(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rcx
  int v7; // r9d
  int v8; // ecx
  int v9; // edx
  int v10; // edx
  _DWORD *v11; // rax
  int v12; // r8d
  _QWORD v14[12]; // [rsp+50h] [rbp-68h] BYREF

  v4 = *(_QWORD *)(a2 + 320);
  memset(v14, 0, 0x58uLL);
  v5 = NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          a2,
                          (PCUNICODE_STRING)&TxfDataAttributeName,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v14) )
  {
    if ( (*(_DWORD *)(*(unsigned __int16 *)(v14[0] + 20LL) + v14[0] + 8LL) & 1) != 0 )
    {
      v8 = *(_DWORD *)(v5 + 4);
      if ( (v8 & 4) == 0 )
      {
        *(_QWORD *)(v5 + 56) = *(_QWORD *)(a2 + 240);
        *(_DWORD *)(v5 + 4) = v8 | 4;
      }
      *(_QWORD *)(a2 + 240) = CLFS_LSN_NULL_EXT;
      v9 = *(_DWORD *)(v5 + 4);
      if ( (v9 & 8) == 0 )
      {
        *(_QWORD *)(v5 + 64) = *(_QWORD *)(a2 + 256);
        *(_DWORD *)(v5 + 4) = v9 | 8;
      }
      *(_QWORD *)(a2 + 256) = CLFS_LSN_NULL_EXT;
      v10 = *(_DWORD *)(v5 + 4);
      if ( (v10 & 0x80u) == 0 )
      {
        *(_QWORD *)(v5 + 72) = *(_QWORD *)(a2 + 248);
        *(_DWORD *)(v5 + 4) = v10 | 0x80;
      }
      *(_QWORD *)(a2 + 248) = CLFS_LSN_NULL_EXT;
      v11 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
      v12 = ~v11[9] & 0x40000;
      v11[9] |= v12;
      v11[8] |= *(_DWORD *)(a2 + 4) & v12;
      v11[1] |= 1u;
      *(_DWORD *)(a2 + 4) &= ~0x40000u;
    }
    NtfsDeleteAttributeRecord(a1, a2);
  }
  else if ( v4 != *(_QWORD *)(*(_QWORD *)(v4 + 16) + 6248LL) )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 4258, "Status", -1073741566);
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2560173, v7, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9C002710ADLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2710ADu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 2560173LL);
  }
  return NtfsCleanupAttributeContext(v6, v14);
}
