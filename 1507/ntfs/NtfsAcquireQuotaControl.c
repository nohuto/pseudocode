/*
 * XREFs of NtfsAcquireQuotaControl @ 0x1C0190F3C
 * Callers:
 *     NtfsAddSparseAllocation @ 0x1C0090D88 (NtfsAddSparseAllocation.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     NtfsStreamRename @ 0x1C0175884 (NtfsStreamRename.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 *     TxfCreateBackupAttr @ 0x1C01ACB40 (TxfCreateBackupAttr.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0003DEC (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C00B1104 (NtfsGetPositionInSharedResourceList.c)
 */

void __fastcall NtfsAcquireQuotaControl(__int64 a1, __int64 a2)
{
  unsigned __int16 v3; // cx
  _QWORD *v5; // rax
  int v6; // edx
  __int64 v7; // rcx
  char *PositionInSharedResourceList; // rsi

  v3 = *(_WORD *)(a1 + 26);
  if ( !v3 )
  {
LABEL_8:
    PositionInSharedResourceList = NtfsGetPositionInSharedResourceList(a1);
    if ( !PositionInSharedResourceList )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 2752758);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2752758LL);
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 12), 1u);
    NtfsAcquireResourceShared(v7, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 136LL), 1u);
    ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)(a2 + 40));
    *(_QWORD *)PositionInSharedResourceList = a2;
    return;
  }
  if ( v3 == 1 )
  {
    if ( *(_QWORD *)(a1 + 32) == a2 )
      return;
    goto LABEL_8;
  }
  v5 = *(_QWORD **)(a1 + 32);
  v6 = v3;
  while ( *v5 != a2 )
  {
    ++v5;
    if ( !--v6 )
      goto LABEL_8;
  }
}
