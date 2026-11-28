/*
 * XREFs of NtfsAcquireScbPagingResourceShared @ 0x1400BB920
 * Callers:
 *     TxfLogOldStreamData @ 0x14010607C (TxfLogOldStreamData.c)
 *     TxfSatisfyFlushForTopsRange @ 0x140106C48 (TxfSatisfyFlushForTopsRange.c)
 *     TxfCLRAndUndoWriteFile @ 0x140108438 (TxfCLRAndUndoWriteFile.c)
 *     TxfRedoWriteFile @ 0x14010FF8C (TxfRedoWriteFile.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1401BB724 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfReadVersion @ 0x14027B394 (TxfReadVersion.c)
 * Callees:
 *     NtfsIsDaxTranslationBlocked @ 0x14001E3B0 (NtfsIsDaxTranslationBlocked.c)
 */

BOOLEAN __fastcall NtfsAcquireScbPagingResourceShared(__int64 a1, __int64 a2)
{
  BOOLEAN v4; // bl

  v4 = 0;
  do
  {
    if ( NtfsIsDaxTranslationBlocked(a1, *(_QWORD *)(a2 + 184)) )
    {
      if ( v4 )
        ExReleaseResourceLite(*(PERESOURCE *)(a2 + 16));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 1432LL), Executive, 0, 0, 0LL);
    }
    else if ( v4 )
    {
      return v4;
    }
    v4 = ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 16), 1u);
  }
  while ( v4 );
  return v4;
}
