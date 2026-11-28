/*
 * XREFs of NtfsAcquireResourceExclusive @ 0x14001E4E0
 * Callers:
 *     NtfsEvalSmartTrimState @ 0x1400CC338 (NtfsEvalSmartTrimState.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1400CCFB4 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsFastUnlockAllByKey @ 0x1400DFB30 (NtfsFastUnlockAllByKey.c)
 *     TxfAllocateTopsRange @ 0x1401050B0 (TxfAllocateTopsRange.c)
 *     NtfsDeallocateClusters @ 0x14014A5B0 (NtfsDeallocateClusters.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     NtfsGetNextScb @ 0x140188544 (NtfsGetNextScb.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsFsdCreate @ 0x1401A58E0 (NtfsFsdCreate.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1401CF8B8 (NtfsAcquireScbForLazyWrite.c)
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1401EA5D0 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     NtfsProcessRollbackStruct @ 0x1401F9310 (NtfsProcessRollbackStruct.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1402155B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x14021C1D8 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x14024611C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsFastUnlockAll @ 0x140258D30 (NtfsFastUnlockAll.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x140261400 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 184);
  return ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
