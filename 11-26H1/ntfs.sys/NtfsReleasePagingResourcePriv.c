/*
 * XREFs of NtfsReleasePagingResourcePriv
 * Callers:
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireFileForCcFlush
 *     NtfsAcquireFileForModWrite
 *     NtfsAcquireScbForLazyWrite
 *     NtfsBypassIoStreamPause
 *     NtfsBypassIoStreamResume
 *     NtfsChangeVolumeSize
 *     NtfsCheckCompressAndAcquirePagingResource
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCommonFlushBuffers
 *     NtfsCommonQueryInformation
 *     NtfsCommonSetInformation
 *     NtfsCommonWrite
 *     NtfsCompleteMdl
 *     NtfsConsolidateAllFileRecords
 *     NtfsCopyWriteA
 *     NtfsDefragFileInternal
 *     NtfsDeleteUsnSpecial
 *     NtfsEncryptDecryptOnline
 *     NtfsFastQueryStdInfo
 *     NtfsFileLevelTrim
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFlushLsnStreamsReal
 *     NtfsFlushStreamThroughCache
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsInitializeClusterAllocation
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeUsnJournal
 *     NtfsIssueBypassIo
 *     NtfsMarkHandle
 *     NtfsMcbCleanupLruQueue
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsPerformOptimisticFlush
 *     NtfsPrepareMdlWriteA
 *     NtfsPreWriteReturn
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryBadRanges
 *     NtfsQueryDaxExtentsInternal
 *     NtfsRearrangeFile
 *     NtfsReleaseAllFiles
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameCleanup
 *     NtfsScanEntireBitmap
 *     NtfsSetCompression
 *     NtfsSetLinkInfo
 *     NtfsSetObjectIdInternal
 *     NtfsSetPurgeFailureMode
 *     NtfsSetRenameInfo
 *     NtfsShuffleFile
 *     NtfsTrimUsnJournal
 *     NtfsUsnTrackModifiedRanges
 *     NtfsZeroRangeInStream
 *     TxfActOnFile
 *     TxfDetachBackupAttributeFromTxfVscb
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFsctlCreateMiniversion
 *     TxfInitializeTopsStream
 *     TxfOverwriteAttribute
 *     TxfReadVersion
 *     TxfRedoMoveAttr
 *     TxfSynchronize
 *     TxfTransSetAttrSizes
 *     TxfUndoMoveAttr
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePagingResourcePriv(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)a2 != 1794 )
  {
    a2 = *(_QWORD *)(a2 + 184);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 112));
}
