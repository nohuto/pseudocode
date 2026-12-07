/*
 * XREFs of NtfsAcquireScbPagingResourceShared
 * Callers:
 *     TxfCLRAndUndoWriteFile
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfLogOldStreamData
 *     TxfReadVersion
 *     TxfRedoWriteFile
 *     TxfSatisfyFlushForTopsRange
 * Callees:
 *     NtfsIsDaxTranslationBlocked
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
      {
        ExReleaseResourceLite(*(PERESOURCE *)(a2 + 16));
      }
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
