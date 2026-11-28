/*
 * XREFs of NtfsSetIrpContextVcb @ 0x140016250
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsIoPerfCollectBasicData @ 0x140006580 (NtfsIoPerfCollectBasicData.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x140006A40 (NtfsIoPerfCollectReadWriteData.c)
 *     NtfsVerifyVolumeRequest @ 0x14000B308 (NtfsVerifyVolumeRequest.c)
 *     NtfsIoPerfCollectFlushData @ 0x14000BAA0 (NtfsIoPerfCollectFlushData.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1400151C0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsIoPerfPostFileObjectLatency @ 0x140015E00 (NtfsIoPerfPostFileObjectLatency.c)
 *     NtfsIoPerfPostFileObjectInfo @ 0x140016010 (NtfsIoPerfPostFileObjectInfo.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140016280 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x14004017C (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsPostHotFix @ 0x1400465BC (NtfsPostHotFix.c)
 *     TxfThawRmsWorker @ 0x1400536B0 (TxfThawRmsWorker.c)
 *     NtfsPrepareMdlWriteA @ 0x1400DD210 (NtfsPrepareMdlWriteA.c)
 *     NtfsFastUnlockAllByKey @ 0x1400DFB30 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1400E07B0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyAccessCheck @ 0x1400E9918 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1400FAD3C (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x140104B8C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x140111948 (TxfRollbackToSavepoint.c)
 *     TxfTransSwitchLoggingMode @ 0x1401122D4 (TxfTransSwitchLoggingMode.c)
 *     NtfsPostRestartUsnJournal @ 0x140115010 (NtfsPostRestartUsnJournal.c)
 *     NtfsCopyWriteA @ 0x14015AEF0 (NtfsCopyWriteA.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     TxfDeleteLinks @ 0x1401E632C (TxfDeleteLinks.c)
 *     TxfProcessDeferredAbortQueue @ 0x1401E70A0 (TxfProcessDeferredAbortQueue.c)
 *     TxfFlushToLsn @ 0x14020F1C8 (TxfFlushToLsn.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1402155B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x14021C1D8 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     TxfCreateIrpContextForRecovery @ 0x14023E490 (TxfCreateIrpContextForRecovery.c)
 *     NtfsFastUnlockAll @ 0x140258D30 (NtfsFastUnlockAll.c)
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 *     TxfTransMgrPrepareCommit @ 0x14025A234 (TxfTransMgrPrepareCommit.c)
 *     TxfTransMgrAbort @ 0x140269E34 (TxfTransMgrAbort.c)
 *     TxfCriticalRmWorkItem @ 0x140276900 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x14027BE90 (TxfScavengeTxfIds.c)
 *     NtfsCleanCheckpoint @ 0x14028DD70 (NtfsCleanCheckpoint.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsSetIrpContextVcb(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 104) = a2;
  if ( a2 && (*(_DWORD *)(a2 + 24) & 0x20000) != 0 )
    *(_QWORD *)(a1 + 16) |= 0x100000uLL;
  else
    *(_QWORD *)(a1 + 16) &= ~0x100000uLL;
}
