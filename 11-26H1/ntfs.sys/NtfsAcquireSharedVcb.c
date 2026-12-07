/*
 * XREFs of NtfsAcquireSharedVcb
 * Callers:
 *     NtfsAcquireSharedVcbMounted
 *     NtfsBuildNormalizedName2
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointVolume
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCleanQuotaFileMetadata
 *     NtfsCleanUsnJournalMetadata
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsCommonCleanup
 *     NtfsCommonCreate
 *     NtfsCommonFlushBuffers
 *     NtfsCommonQueryQuota
 *     NtfsCommonSetInformation
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonVolumeOpen
 *     NtfsConsolidateAllFileRecords
 *     NtfsCorruptionHandling
 *     NtfsCorruptionWorker
 *     NtfsDefragFileInternal
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUnusedIds
 *     NtfsDiskSpaceUsageWorker
 *     NtfsEncryptDecryptOnline
 *     NtfsEventLogCorruption
 *     NtfsFindFilesOwnedBySid
 *     NtfsFlushLsnStreamsOnLogTooFull
 *     NtfsFlushLsnStreamsWorker
 *     NtfsForEachVcb
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetBootAreaInfo
 *     NtfsGetRepairState
 *     NtfsGetRetrievalPointerBase
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeBitmap
 *     NtfsInitiateRepair
 *     NtfsLookupStreamFromCluster
 *     NtfsMarkHandle
 *     NtfsMarkUserLimit
 *     NtfsMarkVolumeDirty
 *     NtfsPingVolume
 *     NtfsPostRestartUsnJournal
 *     NtfsPrefetchFile
 *     NtfsPreRequestProcessingExtend
 *     NtfsQueryDirectory
 *     NtfsQueryFileLayout
 *     NtfsQueryPersistentVolumeState
 *     NtfsQueryUsnJournal
 *     NtfsQueryVolumeCorruptionState
 *     NtfsQueryVolumeNumaInfo
 *     NtfsReadUsnJournal
 *     NtfsRearrangeFile
 *     NtfsRepairItem
 *     NtfsRepairObjectId
 *     NtfsSaveQuotaFlagsSafe
 *     NtfsScanBitmapEventWorker
 *     NtfsScanEntireBitmap
 *     NtfsScrubData
 *     NtfsSendSdsCompactionEvent
 *     NtfsSendTPMapBitNotSetEvent
 *     NtfsSetEncryption
 *     NtfsSetRepairState
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 *     NtfsShuffleFile
 *     NtfsTelemetryVolumeInfo
 *     NtfsTrimUsnJournal
 *     NtfsUpdateCorruptionHandlingVolumeSetting
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateSmartTrimState
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyOwnerIndex
 *     NtfsWaitForRepair
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoModifySecurityWork
 *     TxfDoSetShortNameWork
 *     TxfDoStdInfoLoggingForExpiredHandles
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlListTransLockedFiles
 *     TxfInitializeVolume
 *     TxfMakeRmLive
 *     TxfOpenNamedAttribute
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateNewFile
 *     TxfRedoMoveAttr
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfScavengeTxfIds
 *     TxfShutdownRm
 *     TxfStartRm
 *     TxfTransCleanupTxfWriterInformation
 *     TxfUndoAddTxfFileId
 *     TxfUndoMoveAttr
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     NtfsRaiseStatusInternal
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
    {
      v5 = 0;
    }
    else
    {
      v5 = 2;
    }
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
  {
    return 1;
  }
  if ( !v5 )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
  }
  return 0;
}
