/*
 * XREFs of TxfRebuildTxfStructuresForRecovery @ 0x1C01CE27C
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01C7630 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01C7FA8 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01CD870 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01CDAE0 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C01CE5BC (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01D2B14 (TxfRedoUndoFileRename.c)
 *     TxfRedoWriteFile @ 0x1C01D3AB0 (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C01D4A3C (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C01D9D84 (TxfTransSetAttrSizes.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCreateTxfFcb @ 0x1C00A63F8 (TxfCreateTxfFcb.c)
 *     TxfCreateTxfScb @ 0x1C01AD9C4 (TxfCreateTxfScb.c)
 *     TxfCreateTxfVscb @ 0x1C01ADB18 (TxfCreateTxfVscb.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x1C01D6354 (TxfTransAddTxfFcbToPendingList.c)
 */

void __fastcall TxfRebuildTxfStructuresForRecovery(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // rbx
  char v9; // r14
  __int64 *v10; // rsi
  __int64 v11; // rax
  _QWORD *v12; // rsi
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // [rsp+98h] [rbp+20h] BYREF

  v8 = *(_QWORD *)(a2 + 168);
  v18 = 0LL;
  v9 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v8 + 96) + 64LL)) )
  {
    NtfsAcquireSharedFcb(a1, v8, 0LL, 0);
    v9 = 1;
  }
  v10 = &v18;
  if ( a4 )
    v10 = a4;
  if ( !*(_QWORD *)(v8 + 296) )
    *(_QWORD *)(v8 + 296) = TxfCreateTxfFcb(
                              *(_QWORD *)(v8 + 88),
                              *(volatile signed __int32 **)(v8 + 280),
                              (_QWORD *)(v8 + 8),
                              *(_WORD *)(v8 + 4) & 0x400,
                              0,
                              0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 296) + 136LL), 1u);
  *v10 = *(_QWORD *)(v8 + 296);
  v11 = *(_QWORD *)(v8 + 296);
  if ( !*(_QWORD *)(v11 + 24) )
  {
    *(_DWORD *)(v11 + 4) |= 0x3001u;
    *(_QWORD *)(*(_QWORD *)(v8 + 296) + 24LL) = a3;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 296) + 40LL) + 16LL) + 6240LL));
    ++*(_WORD *)(*(_QWORD *)(v8 + 296) + 16LL);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 296) + 40LL) + 16LL) + 6240LL));
    TxfTransAddTxfFcbToPendingList(a3, *(_QWORD *)(v8 + 296));
    if ( (*(_DWORD *)(a3 + 16) & 0x1000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v8 + 296) + 4LL) |= 0x10000000u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 296) + 4LL) & 8) == 0 )
  {
    v12 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
    memset(v12, 0, 0x50uLL);
    *((_OWORD *)v12 + 1) = *(_OWORD *)(v8 + 112);
    *((_OWORD *)v12 + 2) = *(_OWORD *)(v8 + 128);
    *((_OWORD *)v12 + 3) = *(_OWORD *)(v8 + 144);
    v12[8] = *(_QWORD *)(v8 + 160);
    *((_DWORD *)v12 + 18) = *(_DWORD *)(v8 + 248);
    v13 = (__int64 *)(*(_QWORD *)(v8 + 296) + 88LL);
    v14 = *v13;
    *v12 = *v13;
    v12[1] = v13;
    if ( *(__int64 **)(v14 + 8) != v13 )
      __fastfail(3u);
    *(_QWORD *)(v14 + 8) = v12;
    *v13 = (__int64)v12;
    *(_DWORD *)(*(_QWORD *)(v8 + 296) + 4LL) |= 8u;
    *((_WORD *)v12 + 39) |= 6u;
  }
  if ( !*(_QWORD *)(a2 + 512) )
    *(_QWORD *)(a2 + 512) = TxfCreateTxfScb(
                              *(_QWORD *)(v8 + 88),
                              *(_QWORD *)(v8 + 296),
                              *(_DWORD *)(a2 + 240),
                              (UNICODE_STRING *)(a2 + 248),
                              0,
                              0);
  v15 = *(_QWORD *)(a2 + 512);
  if ( *(_DWORD *)(a2 + 240) == 128 )
  {
    v16 = *(_QWORD *)(v15 + 56);
    if ( v16 && (*(_DWORD *)(v16 + 8) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v16 + 8), 1u);
    v17 = *(_QWORD *)(v15 + 56);
    if ( !v17 || (*(_DWORD *)(v17 + 8) & 1) != 0 )
    {
      TxfCreateTxfVscb(a1, a2, 0, 0);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v15 + 56) + 4LL));
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v15 + 56) + 8LL), 2u);
    }
  }
  if ( v18 )
    ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
  if ( v9 )
    NtfsReleaseFcb(a1, v8);
}
