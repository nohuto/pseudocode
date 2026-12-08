/*
 * XREFs of NtfsAcquireExclusiveVcb
 * Callers:
 *     NtfsAcquireAllFiles
 *     NtfsAcquireExclusiveVcbMounted
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCleanLogFileMetadata
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonFlushBuffers
 *     NtfsCommonPnp
 *     NtfsCommonSetInformation
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCreateUsnJournal
 *     NtfsDefragFileInternal
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDismountVolume
 *     NtfsFillVcbVolumeGuid
 *     NtfsFlushAllTrimHintsSynchronous
 *     NtfsFlushLsnStreamsOnLogTooFull
 *     NtfsFlushVolume
 *     NtfsForEachVcb
 *     NtfsFsdPnp
 *     NtfsInitializeVcb
 *     NtfsLockVolume
 *     NtfsLockVolumeInternal
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsPerformHotFix
 *     NtfsRepairItem
 *     NtfsRepairObjectId
 *     NtfsRepairQuotaIndex
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsRestartUsnJournalPriv
 *     NtfsRestartUsnJournalWorker
 *     NtfsSetPersistentVolumeState
 *     NtfsSetShortNameBehavior
 *     NtfsShutdownVolume
 *     NtfsUnlockVolumeInternal
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyVolumeRequest
 *     NtfsVolumeDasdIo
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoSetShortNameWork
 *     TxfFsctlListTransLockedFiles
 *     TxfFsctlTransactionActive
 *     TxfInitializeVolume
 *     TxfRedoCreateBackupFile
 *     TxfRedoUndoFileRename
 *     TxfShutdownRm
 *     TxfShutdownVolume
 *     TxfStartRm
 * Callees:
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 */

char __fastcall NtfsAcquireExclusiveVcb(GUID *a1, __int64 a2, char a3)
{
  ULONGLONG UnbiasedInterruptTime; // r14

  NtfsPurgeFileRecordCache((__int64)a1);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2160), a1->Data4[4] & 1) )
  {
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) == 1 )
    {
      *(_QWORD *)(a2 + 2264) = UnbiasedInterruptTime;
      *(_QWORD *)(a2 + 2272) = KeQueryUnbiasedInterruptTime();
    }
    return 1;
  }
  else
  {
    if ( a3 )
    {
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1901607LL);
    }
    return 0;
  }
}
