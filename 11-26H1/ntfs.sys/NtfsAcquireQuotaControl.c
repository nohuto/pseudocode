/*
 * XREFs of NtfsAcquireQuotaControl
 * Callers:
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsCommonCleanup
 *     NtfsCreateNewFile
 *     NtfsStreamRename
 *     NtfsUpdateFileQuota
 *     NtOfsCreateAttributeEx
 *     TxfCreateBackupAttr
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     NtfsGetPositionInSharedResourceList
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsAcquireQuotaControl(__int64 a1, __int64 a2)
{
  int v3; // ecx
  char *PositionInSharedResourceList; // rsi
  __int64 v6; // rcx
  _QWORD *v7; // rax

  v3 = *(unsigned __int16 *)(a1 + 34);
  if ( !(_WORD)v3 )
  {
LABEL_5:
    PositionInSharedResourceList = NtfsGetPositionInSharedResourceList(a1);
    if ( !PositionInSharedResourceList )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2A00CCu);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2752716LL);
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 12), 1u);
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 136LL);
    if ( *(_WORD *)v6 != 1794 )
    {
      v6 = *(_QWORD *)(v6 + 184);
    }
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v6 + 104) + 64LL), 1u);
    ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)(a2 + 40));
    *(_QWORD *)PositionInSharedResourceList = a2;
    return;
  }
  if ( (_WORD)v3 == 1 )
  {
    if ( *(_QWORD *)(a1 + 40) == a2 )
    {
      return;
    }
    goto LABEL_5;
  }
  v7 = *(_QWORD **)(a1 + 40);
  while ( *v7 != a2 )
  {
    ++v7;
    if ( !--v3 )
    {
      goto LABEL_5;
    }
  }
}
