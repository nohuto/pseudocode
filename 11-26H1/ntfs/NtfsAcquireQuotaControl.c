/*
 * XREFs of NtfsAcquireQuotaControl @ 0x14020EB2C
 * Callers:
 *     NtfsStreamRename @ 0x1400D341C (NtfsStreamRename.c)
 *     TxfCreateBackupAttr @ 0x1400FB8A4 (TxfCreateBackupAttr.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsAddSparseAllocation @ 0x140163FAC (NtfsAddSparseAllocation.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsGetPositionInSharedResourceList @ 0x14020EC30 (NtfsGetPositionInSharedResourceList.c)
 */

void __fastcall NtfsAcquireQuotaControl(__int64 a1, __int64 a2)
{
  int v3; // ecx
  _QWORD *PositionInSharedResourceList; // rsi
  __int64 v6; // rcx
  _QWORD *v7; // rax

  v3 = *(unsigned __int16 *)(a1 + 34);
  if ( !(_WORD)v3 )
  {
LABEL_5:
    PositionInSharedResourceList = (_QWORD *)NtfsGetPositionInSharedResourceList(a1);
    if ( !PositionInSharedResourceList )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2A00CCu);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 2752716LL);
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 12), 1u);
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 136LL);
    if ( *(_WORD *)v6 != 1794 )
      v6 = *(_QWORD *)(v6 + 184);
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v6 + 104) + 64LL), 1u);
    ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)(a2 + 40));
    *PositionInSharedResourceList = a2;
    return;
  }
  if ( (_WORD)v3 == 1 )
  {
    if ( *(_QWORD *)(a1 + 40) == a2 )
      return;
    goto LABEL_5;
  }
  v7 = *(_QWORD **)(a1 + 40);
  while ( *v7 != a2 )
  {
    ++v7;
    if ( !--v3 )
      goto LABEL_5;
  }
}
