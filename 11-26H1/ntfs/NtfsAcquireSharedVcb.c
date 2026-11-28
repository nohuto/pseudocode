/*
 * XREFs of NtfsAcquireSharedVcb @ 0x1401BECE0
 * Callers:
 *     NtfsCheckUsnTimeOutWorker @ 0x14000D8E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAcquireSharedVcbMounted @ 0x140036040 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsInitiateRepair @ 0x14003A0B4 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x14003A970 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x14003AF54 (NtfsWaitForRepair.c)
 *     NtfsGetRepairState @ 0x14003B2AC (NtfsGetRepairState.c)
 *     NtfsCleanQuotaFileMetadata @ 0x14004D400 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x14004F700 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1400C32E8 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsCorruptionWorker @ 0x1400C9D80 (NtfsCorruptionWorker.c)
 *     NtfsUpdateSmartTrimState @ 0x1400CC86C (NtfsUpdateSmartTrimState.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsRearrangeFile @ 0x1400D83C0 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsRepairObjectId @ 0x1400E40D0 (NtfsRepairObjectId.c)
 *     NtfsCommonQueryQuota @ 0x1400E4C10 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1400E5140 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E5634 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1400E5DEC (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1400E6340 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1400E6CE0 (NtfsMarkUserLimit.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1400E86CC (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1400E8B10 (NtfsVerifyOwnerIndex.c)
 *     NtfsSendSdsCompactionEvent @ 0x1400E9E90 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1400FE9E8 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlListTransLockedFiles @ 0x1400FF0A8 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenNamedAttribute @ 0x140102E98 (TxfOpenNamedAttribute.c)
 *     TxfUndoAddTxfFileId @ 0x1401030F8 (TxfUndoAddTxfFileId.c)
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x14010ADA8 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x14010BC44 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoMoveAttr @ 0x14010D92C (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1401145DC (NtfsCleanUsnJournalMetadata.c)
 *     NtfsPostRestartUsnJournal @ 0x140115010 (NtfsPostRestartUsnJournal.c)
 *     NtfsDiskSpaceUsageWorker @ 0x140115A40 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsCommonSetSecurityInfo @ 0x140181030 (NtfsCommonSetSecurityInfo.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x14018CDE0 (TxfTransCleanupTxfWriterInformation.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsCommonVolumeOpen @ 0x1401A4890 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1401BD1F0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 *     NtfsEventLogCorruption @ 0x1401BE140 (NtfsEventLogCorruption.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1401C0068 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1401C09B0 (NtfsQueryVolumeCorruptionState.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1401D00D4 (NtfsTrimUsnJournal.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfRedoAddTxfFileId @ 0x1401ECBC4 (TxfRedoAddTxfFileId.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1401EE308 (TxfRedoUndoFileRename.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1401EFA98 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     NtfsReadUsnJournal @ 0x140202AE8 (NtfsReadUsnJournal.c)
 *     NtfsPrefetchFile @ 0x1402092E0 (NtfsPrefetchFile.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x14020A5E8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsQueryUsnJournal @ 0x140217760 (NtfsQueryUsnJournal.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsScanBitmapEventWorker @ 0x140229870 (NtfsScanBitmapEventWorker.c)
 *     NtfsSetReparsePointEx @ 0x14022F82C (NtfsSetReparsePointEx.c)
 *     NtfsSetReparsePoint @ 0x14022FC4C (NtfsSetReparsePoint.c)
 *     NtfsMarkHandle @ 0x1402340FC (NtfsMarkHandle.c)
 *     NtfsTelemetryVolumeInfo @ 0x14023A4AC (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x14023BCF4 (NtfsGetAllocatedClustersCount.c)
 *     TxfMakeRmLive @ 0x14023C3C0 (TxfMakeRmLive.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x140245380 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsCorruptionHandling @ 0x140246350 (NtfsCorruptionHandling.c)
 *     NtfsPingVolume @ 0x14024A9F4 (NtfsPingVolume.c)
 *     NtfsQueryPersistentVolumeState @ 0x14024B488 (NtfsQueryPersistentVolumeState.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x1402588E0 (NtfsFlushLsnStreamsOnLogTooFull.c)
 *     NtfsGetRetrievalPointerBase @ 0x140258A64 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetVolumeBitmap @ 0x1402694B0 (NtfsGetVolumeBitmap.c)
 *     TxfRedoCreateNewFile @ 0x140270DBC (TxfRedoCreateNewFile.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsBuildNormalizedName2 @ 0x140276CC8 (NtfsBuildNormalizedName2.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     TxfScavengeTxfIds @ 0x14027BE90 (TxfScavengeTxfIds.c)
 *     NtfsUsnTrackModifiedRanges @ 0x14027D2D0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsQueryFileLayout @ 0x14027E3A0 (NtfsQueryFileLayout.c)
 *     NtfsFindFilesOwnedBySid @ 0x14027F0CC (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetRetrievalPointers @ 0x140281778 (NtfsGetRetrievalPointers.c)
 *     NtfsScrubData @ 0x140285608 (NtfsScrubData.c)
 *     NtfsLookupStreamFromCluster @ 0x1402881EC (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1402888B8 (NtfsMarkVolumeDirty.c)
 *     NtfsQueryVolumeNumaInfo @ 0x140288B9C (NtfsQueryVolumeNumaInfo.c)
 *     NtfsGetBootAreaInfo @ 0x14028D0B4 (NtfsGetBootAreaInfo.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 *     TxfDoModifySecurityWork @ 0x1402A418C (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 */

char __fastcall NtfsAcquireSharedVcb(__int64 a1, __int64 a2, char a3)
{
  int v5; // ebp
  BOOLEAN v6; // di
  int i; // eax
  unsigned int v8; // eax
  void *v9; // rcx

  if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
  {
    v5 = 0;
    v6 = 1;
  }
  else
  {
    v6 = 0;
    if ( a3 )
      v5 = 0;
    else
      v5 = 2;
  }
  for ( i = *(_DWORD *)(a1 + 296); i; i = *(_DWORD *)(a1 + 296) )
  {
    v8 = i - 1;
    *(_DWORD *)(a1 + 296) = v8;
    v9 = *(void **)(a1 + 16LL * v8 + 312);
    if ( v9 )
    {
      CcUnpinData(v9);
      *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
    }
  }
  if ( ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2160), v6) )
    return 1;
  if ( !v5 )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1901753LL);
  return 0;
}
