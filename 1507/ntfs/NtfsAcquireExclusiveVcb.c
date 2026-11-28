/*
 * XREFs of NtfsAcquireExclusiveVcb @ 0x1C0102008
 * Callers:
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsVolumeDasdIo @ 0x1C0037338 (NtfsVolumeDasdIo.c)
 *     NtfsUnlockVolumeInternal @ 0x1C0038434 (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003850C (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0039514 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C003AD80 (NtfsRepairObjectId.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C0044518 (NtfsAcquireExclusiveVcbMounted.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsForEachVcb @ 0x1C009E3B0 (NtfsForEachVcb.c)
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsCommonClose @ 0x1C00C8E30 (NtfsCommonClose.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F0C6C (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F1C20 (NtfsCommonFlushBuffers.c)
 *     NtfsSpecialDispatch @ 0x1C0106600 (NtfsSpecialDispatch.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C01099D8 (NtfsFillVcbVolumeGuid.c)
 *     TxfInitializeVolume @ 0x1C010EB48 (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C0117AD8 (TxfStartRm.c)
 *     NtfsInitializeDevice @ 0x1C01241A0 (NtfsInitializeDevice.c)
 *     NtfsFsdPnp @ 0x1C0125B30 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C0125D20 (NtfsCommonPnp.c)
 *     NtfsCreateDefaultTier @ 0x1C012A268 (NtfsCreateDefaultTier.c)
 *     NtfsUpdateTieringInfo @ 0x1C012A3E8 (NtfsUpdateTieringInfo.c)
 *     NtfsDeleteUsnJournal @ 0x1C012D3C8 (NtfsDeleteUsnJournal.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C0179024 (NtfsCreateUsnJournal.c)
 *     NtfsDismountVolume @ 0x1C017A384 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C017D5A8 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017DB98 (NtfsLockVolumeInternal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0183918 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0187D44 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C018931C (NtfsSetShortNameBehavior.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCleanLogFileMetadata @ 0x1C018F4B0 (NtfsCleanLogFileMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C0193E60 (NtfsRepairQuotaIndex.c)
 *     NtfsAcquireAllFiles @ 0x1C0195750 (NtfsAcquireAllFiles.c)
 *     NtfsShutdownVolume @ 0x1C01A7A6C (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01A7C08 (TxfShutdownVolumeNoRaise.c)
 *     TxfShutdownRm @ 0x1C01B605C (TxfShutdownRm.c)
 *     TxfShutdownVolume @ 0x1C01B7110 (TxfShutdownVolume.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01BA3C0 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlTransactionActive @ 0x1C01BD6FC (TxfFsctlTransactionActive.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01C9314 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateBackupFile @ 0x1C01CF2E4 (TxfRedoCreateBackupFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01D2B14 (TxfRedoUndoFileRename.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E0300 (NtfsDeleteUsnSpecial.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01E3E9C (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireExclusiveVcb(__int64 a1, __int64 a2, char a3)
{
  NtfsPurgeFileRecordCache(a1);
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2176), *(_BYTE *)(a1 + 8) & 1) )
    return 1;
  if ( a3 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1901408);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901408LL);
  }
  return 0;
}
