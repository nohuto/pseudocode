/*
 * XREFs of NtfsAcquireResourceExclusive
 * Callers:
 *     NtfsAcquireScbForLazyWrite
 *     NtfsDeallocateClusters
 *     NtfsEvalSmartTrimState
 *     NtfsFastUnlockAll
 *     NtfsFastUnlockAllByKey
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFlushUserStream
 *     NtfsFsdCreate
 *     NtfsGetNextScb
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain
 *     NtfsProcessRollbackStruct
 *     NtfsQueryDirectory
 *     NtfsSetupUsnJournal
 *     NtfsWaitForDeallocatedClustersToDrain
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare
 *     TxfAllocateTopsRange
 *     TxfDeleteFile
 *     TxfDoAddRemoveNameWork
 *     TxfRemoveViewIndexEntriesForTransaction
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
  {
    a2 = *(_QWORD *)(a2 + 184);
  }
  return ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
