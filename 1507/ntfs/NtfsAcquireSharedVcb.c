/*
 * XREFs of NtfsAcquireSharedVcb @ 0x1C00A13E0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0020A30 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C0037AF0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsRepairObjectId @ 0x1C003AD80 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C003B504 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsGetRepairState @ 0x1C003C500 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C003C798 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C003E08C (NtfsSetRepairState.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C003EE34 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsWaitForRepair @ 0x1C003F18C (NtfsWaitForRepair.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C0043664 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsQueryFileLayout @ 0x1C008CDA8 (NtfsQueryFileLayout.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsGetVolumeBitmap @ 0x1C0090300 (NtfsGetVolumeBitmap.c)
 *     NtfsTrimUsnJournal @ 0x1C009A428 (NtfsTrimUsnJournal.c)
 *     NtfsNotifyChangeDirectory @ 0x1C009DA5C (NtfsNotifyChangeDirectory.c)
 *     NtfsPrefetchFile @ 0x1C009DDA0 (NtfsPrefetchFile.c)
 *     NtfsForEachVcb @ 0x1C009E3B0 (NtfsForEachVcb.c)
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsGetRetrievalPointers @ 0x1C00BC288 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsGetReparsePoint @ 0x1C00E48F0 (NtfsGetReparsePoint.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F0C6C (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F1C20 (NtfsCommonFlushBuffers.c)
 *     NtfsPingVolume @ 0x1C00F2788 (NtfsPingVolume.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00F58BC (NtfsCommonSetSecurityInfo.c)
 *     NtfsGetVolumeData @ 0x1C0103DF8 (NtfsGetVolumeData.c)
 *     TxfInitializeVolume @ 0x1C010EB48 (TxfInitializeVolume.c)
 *     TxfMakeRmLive @ 0x1C0112AA8 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0117AD8 (TxfStartRm.c)
 *     NtfsMarkHandle @ 0x1C0126518 (NtfsMarkHandle.c)
 *     NtfsCorruptionHandling @ 0x1C0126D54 (NtfsCorruptionHandling.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C0126ED4 (NtfsQueryVolumeCorruptionState.c)
 *     TxfScavengeTxfIds @ 0x1C0127294 (TxfScavengeTxfIds.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBuildNormalizedName2 @ 0x1C016C984 (NtfsBuildNormalizedName2.c)
 *     NtfsCorruptionWorker @ 0x1C016D1F0 (NtfsCorruptionWorker.c)
 *     NtfsEventLogCorruption @ 0x1C016D7C0 (NtfsEventLogCorruption.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0170C90 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C017B750 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C017BD88 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C017BFF8 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C017C6A4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsLookupStreamFromCluster @ 0x1C017E35C (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C017E928 (NtfsMarkVolumeDirty.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01809A8 (NtfsQueryPersistentVolumeState.c)
 *     NtfsScrubData @ 0x1C0183BE0 (NtfsScrubData.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCommonQueryQuota @ 0x1C0190700 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0190B94 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01912C0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0191A14 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C0191F7C (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C0192FC0 (NtfsMarkUserLimit.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01948AC (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0195288 (NtfsVerifyOwnerIndex.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C01981BC (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C01A09DC (NtfsRepairItem.c)
 *     TxfShutdownRm @ 0x1C01B605C (TxfShutdownRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01B9968 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01BA3C0 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenNamedAttribute @ 0x1C01BF570 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C01BF824 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C01BFB94 (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01C9314 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoModifySecurityWork @ 0x1C01CADC4 (TxfDoModifySecurityWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01CC418 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01CDAE0 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateNewFile @ 0x1C01CF9C0 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C01D0280 (TxfRedoMoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01D2B14 (TxfRedoUndoFileRename.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01D6C68 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01DF2E0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01DFB40 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C01E021C (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireSharedVcb(__int64 a1, __int64 a2, char a3)
{
  void *v7; // rcx

  while ( *(_DWORD *)(a1 + 256) )
  {
    v7 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
    if ( v7 )
    {
      CcUnpinData(v7);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
    }
  }
  if ( ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2176), *(_BYTE *)(a1 + 8) & 1) )
    return 1;
  if ( a3 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1901484);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901484LL);
  }
  return 0;
}
