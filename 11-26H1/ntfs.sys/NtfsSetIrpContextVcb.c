/*
 * XREFs of NtfsSetIrpContextVcb
 * Callers:
 *     NtfsCleanCheckpoint
 *     NtfsCopyWriteA
 *     NtfsFastIoCheckIfPossible
 *     NtfsFastUnlockAll
 *     NtfsFastUnlockAllByKey
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsForEachVcb
 *     NtfsIoPerfCollectBasicData
 *     NtfsIoPerfCollectFlushData
 *     NtfsIoPerfCollectReadWriteData
 *     NtfsIoPerfPostFileObjectInfo
 *     NtfsIoPerfPostFileObjectLatency
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsMountVolume
 *     NtfsNotifyAccessCheck
 *     NtfsPostHotFix
 *     NtfsPostRestartUsnJournal
 *     NtfsPostSpecial
 *     NtfsPrepareMdlWriteA
 *     NtfsProcessException
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsRepairItem
 *     NtfsTelemetryPostVolumeInfo
 *     NtfsVerifyVolumeRequest
 *     TxfAsynchronousRmShutdown
 *     TxfCreateIrpContextForRecovery
 *     TxfCriticalRmWorkItem
 *     TxfDeleteLinks
 *     TxfFlushToLsn
 *     TxfInitializeVolume
 *     TxfProcessDeferredAbortQueue
 *     TxfRollbackToSavepoint
 *     TxfScavengeTxfIds
 *     TxfThawRmsWorker
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfTransSwitchLoggingMode
 * Callees:
 *     <none>
 */

void __fastcall NtfsSetIrpContextVcb(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 104) = a2;
  if ( a2 && (*(_DWORD *)(a2 + 24) & 0x20000) != 0 )
  {
    *(_QWORD *)(a1 + 16) |= 0x100000uLL;
  }
  else
  {
    *(_QWORD *)(a1 + 16) &= ~0x100000uLL;
  }
}
