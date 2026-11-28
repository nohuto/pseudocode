/*
 * XREFs of NtfsAcquireExclusiveVcb @ 0x1401BFCFC
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x14000B308 (NtfsVerifyVolumeRequest.c)
 *     NtfsFlushAllTrimHintsSynchronous @ 0x140045244 (NtfsFlushAllTrimHintsSynchronous.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x140053B20 (NtfsAcquireExclusiveVcbMounted.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsLockVolumeInternal @ 0x1400D552C (NtfsLockVolumeInternal.c)
 *     NtfsUnlockVolumeInternal @ 0x1400DD150 (NtfsUnlockVolumeInternal.c)
 *     NtfsCleanLogFileMetadata @ 0x1400DFD9C (NtfsCleanLogFileMetadata.c)
 *     NtfsRepairObjectId @ 0x1400E40D0 (NtfsRepairObjectId.c)
 *     NtfsRepairQuotaIndex @ 0x1400E7AB0 (NtfsRepairQuotaIndex.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     TxfFsctlListTransLockedFiles @ 0x1400FF0A8 (TxfFsctlListTransLockedFiles.c)
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateBackupFile @ 0x14010D13C (TxfRedoCreateBackupFile.c)
 *     NtfsDeleteUsnSpecial @ 0x140114680 (NtfsDeleteUsnSpecial.c)
 *     NtfsRestartUsnJournalPriv @ 0x14011531C (NtfsRestartUsnJournalPriv.c)
 *     NtfsRestartUsnJournalWorker @ 0x1401155B0 (NtfsRestartUsnJournalWorker.c)
 *     NtfsCommonSetVolumeInfo @ 0x140116E50 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 *     NtfsCommonClose @ 0x140167CB0 (NtfsCommonClose.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsCommonVolumeOpen @ 0x1401A4890 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401BFDD0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsAcquireAllFiles @ 0x1401C172C (NtfsAcquireAllFiles.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsInitializeVcb @ 0x1401D815C (NtfsInitializeVcb.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfRedoUndoFileRename @ 0x1401EE308 (TxfRedoUndoFileRename.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1401EFA98 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x14021C1D8 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     TxfShutdownVolume @ 0x140220150 (TxfShutdownVolume.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsVolumeDasdIo @ 0x14022C090 (NtfsVolumeDasdIo.c)
 *     NtfsShutdownVolume @ 0x14022D14C (NtfsShutdownVolume.c)
 *     TxfFsctlTransactionActive @ 0x140247F1C (TxfFsctlTransactionActive.c)
 *     NtfsFsdPnp @ 0x140248FA0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1402491D4 (NtfsCommonPnp.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x1402588E0 (NtfsFlushLsnStreamsOnLogTooFull.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402596F4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDeleteUsnJournal @ 0x1402653B8 (NtfsDeleteUsnJournal.c)
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     NtfsUsnTrackModifiedRanges @ 0x14027D2D0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsLockVolume @ 0x14027FDF4 (NtfsLockVolume.c)
 *     NtfsCreateUsnJournal @ 0x1402805BC (NtfsCreateUsnJournal.c)
 *     NtfsSetPersistentVolumeState @ 0x14028BEC0 (NtfsSetPersistentVolumeState.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x14028C690 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsSetShortNameBehavior @ 0x140290318 (NtfsSetShortNameBehavior.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 */

char __fastcall NtfsAcquireExclusiveVcb(__int64 a1, __int64 a2, char a3)
{
  ULONGLONG UnbiasedInterruptTime; // r14

  NtfsPurgeFileRecordCache(a1);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2160), *(_BYTE *)(a1 + 12) & 1) )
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
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1901607LL);
    return 0;
  }
}
