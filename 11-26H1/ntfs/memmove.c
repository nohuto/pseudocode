/*
 * XREFs of memmove @ 0x14005A340
 * Callers:
 *     NtfsDefineNtfsMcbRange @ 0x1400094C0 (NtfsDefineNtfsMcbRange.c)
 *     NtfsInsertNewRange @ 0x140009FCC (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x14000A868 (NtfsGrowMcbArray.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1400117CC (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsBuildAlignedMdl @ 0x140011C88 (NtfsBuildAlignedMdl.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x140014FF4 (NtfsUpdateCcbsForLcbMove.c)
 *     NtfsResidentWrite @ 0x14001BDFC (NtfsResidentWrite.c)
 *     LfsFlushLfcb @ 0x140021760 (LfsFlushLfcb.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1400239D0 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsUpdateUsnRecordForFcb @ 0x140024390 (NtfsUpdateUsnRecordForFcb.c)
 *     NtfsCopyIntoMdl @ 0x140030928 (NtfsCopyIntoMdl.c)
 *     CreateNewEventEntry @ 0x140031A84 (CreateNewEventEntry.c)
 *     NtfsCopyFromMdl @ 0x140032984 (NtfsCopyFromMdl.c)
 *     TxfAddSavedDeletedLink @ 0x140033C04 (TxfAddSavedDeletedLink.c)
 *     EfspConstructNewPfileHeader @ 0x1400341B0 (EfspConstructNewPfileHeader.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x140034968 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     NtfsRepairRecoverOrphanFile @ 0x140039758 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsPrepareSimpleBuffers @ 0x14003C080 (NtfsPrepareSimpleBuffers.c)
 *     NtfsExtendRestartTable @ 0x14003D030 (NtfsExtendRestartTable.c)
 *     NtfsAddAllocationForResidentWrite @ 0x14003D5A8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsCollapseRanges @ 0x1400411C8 (NtfsCollapseRanges.c)
 *     NtfsMoveMcbPartition @ 0x14004AF94 (NtfsMoveMcbPartition.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x14004B5EC (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsRepairTrackFileName @ 0x14004ED00 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x14004F050 (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x140050094 (NtfsFileNameViaLcb.c)
 *     TxfExtendTopsStream @ 0x140053D44 (TxfExtendTopsStream.c)
 *     TxfPTRDORCheckBufferSize @ 0x140054C58 (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x140055DFC (NtfsLogEvent.c)
 *     DplWrapDeriveKey @ 0x140057004 (DplWrapDeriveKey.c)
 *     DplWrapProtect @ 0x1400572D0 (DplWrapProtect.c)
 *     DplWrapUnprotect @ 0x140057C68 (DplWrapUnprotect.c)
 *     InitializeTelemetryAssertsKMWorkerInternal @ 0x140059F5C (InitializeTelemetryAssertsKMWorkerInternal.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 *     RtlMoveVolatileMemory @ 0x14005A230 (RtlMoveVolatileMemory.c)
 *     FsLibIssueDeviceIoControl @ 0x1400B8C30 (FsLibIssueDeviceIoControl.c)
 *     NtfsInitializeCorruptionReference @ 0x1400B95F0 (NtfsInitializeCorruptionReference.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1400B980C (NtfsBuildCorruptionDescSimple.c)
 *     EdppCreateContextBlock @ 0x1400BAD04 (EdppCreateContextBlock.c)
 *     NtfsRepairLogGrowBuffer @ 0x1400BB0B4 (NtfsRepairLogGrowBuffer.c)
 *     EfspVolumeGetName @ 0x1400BB880 (EfspVolumeGetName.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1400BBA64 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsReduceFRNArray @ 0x1400BC97C (NtfsReduceFRNArray.c)
 *     FsLibSetBypassFailure @ 0x1400BCA64 (FsLibSetBypassFailure.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1400BD42C (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsCleanFileRecordAlready @ 0x1400BED70 (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1400C01F8 (NtfsModifyAttributeFlags.c)
 *     NtfsBypassIoGetInfo @ 0x1400C3F28 (NtfsBypassIoGetInfo.c)
 *     NtfsSendBypassIoctl @ 0x1400C48F4 (NtfsSendBypassIoctl.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1400C94E8 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1400C95C4 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1400C96B8 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1400C9770 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1400C9864 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1400C994C (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1400C9A38 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1400C9AF0 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1400C9BC4 (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsUpdateSmartTrimState @ 0x1400CC86C (NtfsUpdateSmartTrimState.c)
 *     NtfsLogTornWrite @ 0x1400CF854 (NtfsLogTornWrite.c)
 *     NtfsAddLcnMatchToList @ 0x1400D3EE0 (NtfsAddLcnMatchToList.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1400D4278 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1400D80F0 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsRepairCopies @ 0x1400D9414 (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1400D9DDC (NtfsRepairCopiesInternal.c)
 *     NtfsGrowNameBuffer @ 0x1400E013C (NtfsGrowNameBuffer.c)
 *     NtfsPackQuotaInfo @ 0x1400E7080 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1400E71E0 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1400E8420 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1400E8788 (NtfsUpdateQuotaDefaults.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400EF214 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairSwapAttributes @ 0x1400F16D0 (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1400F1B28 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1400F1FCC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400F239C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfAsynchronousRmShutdown @ 0x1400FAD3C (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1400FB02C (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1400FC608 (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1400FF0A8 (TxfFsctlListTransLockedFiles.c)
 *     TxfClearDir @ 0x140103938 (TxfClearDir.c)
 *     TxfLogOldStreamData @ 0x14010607C (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x140108438 (TxfCLRAndUndoWriteFile.c)
 *     TxfCollapseWriteEntries @ 0x140109334 (TxfCollapseWriteEntries.c)
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x14010B058 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x14010FF8C (TxfRedoWriteFile.c)
 *     NtfsLogEventInternal @ 0x1401164CC (NtfsLogEventInternal.c)
 *     NtfsSetFsLabelInfo @ 0x14011740C (NtfsSetFsLabelInfo.c)
 *     LfsReadRestartArea @ 0x14011764C (LfsReadRestartArea.c)
 *     EfsSetEfsStreamInfo @ 0x140119290 (EfsSetEfsStreamInfo.c)
 *     EfspCopyAesKeyBlob @ 0x14011B8A8 (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x14011BBA0 (EfspCopyEfsKeyBlob.c)
 *     EfspCreateStreamTransitionMetadata @ 0x14011BC34 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetFilePathExtension @ 0x14011BDA4 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x14011BEAC (EfspGetRequestorProcessName.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x14011C078 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     FsLibCopyUnicodeStringFromCountedString @ 0x14011CF54 (FsLibCopyUnicodeStringFromCountedString.c)
 *     FsLibRangeTrackGrowArray @ 0x14011D63C (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x14011D79C (FsLibRangeTrackInsertNewRange.c)
 *     ?IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14011E31C (-IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     NtfsGetOwnerId @ 0x14011FD00 (NtfsGetOwnerId.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140122420 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryNameInfo @ 0x1401235B0 (NtfsQueryNameInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x14012C750 (NtfsPrepareForUpdateDuplicate.c)
 *     DeleteSimple @ 0x14012CE60 (DeleteSimple.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x140131A60 (BinarySearchIndex.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddToAttributeList @ 0x14013405C (NtfsAddToAttributeList.c)
 *     InsertSimpleAllocation @ 0x140135FB0 (InsertSimpleAllocation.c)
 *     NtfsGenerateDosName @ 0x140136400 (NtfsGenerateDosName.c)
 *     InsertSimpleRoot @ 0x140136A00 (InsertSimpleRoot.c)
 *     InsertWithBufferSplit @ 0x140136F10 (InsertWithBufferSplit.c)
 *     PushIndexRoot @ 0x140137C1C (PushIndexRoot.c)
 *     TxfCheckPathComponent @ 0x1401385FC (TxfCheckPathComponent.c)
 *     TxfCheckName @ 0x140138F90 (TxfCheckName.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x14013A2DC (NtfsRestoreCachedRunsOnKsr.c)
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x14013C9D0 (NtfsReadAheadCachedBitmap.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x14013E090 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsInsertCachedLcn @ 0x14013E330 (NtfsInsertCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x14013F3A0 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGrowLengthInCachedLcn @ 0x140140AE0 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsCompactCachedRuns @ 0x140140FE0 (NtfsCompactCachedRuns.c)
 *     NtfsRemoveCachedLcn @ 0x1401414A0 (NtfsRemoveCachedLcn.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x140142130 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsAddDelWindow @ 0x140142720 (NtfsAddDelWindow.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x140142A60 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsRunIsClearOrSet @ 0x140148EB0 (NtfsRunIsClearOrSet.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     NtfsReadMftRecord @ 0x14014EF40 (NtfsReadMftRecord.c)
 *     NtfsRestartIndexEnumeration @ 0x14014F380 (NtfsRestartIndexEnumeration.c)
 *     NtfsLookupEntry @ 0x140150000 (NtfsLookupEntry.c)
 *     NtfsContinueIndexEnumeration @ 0x140150D90 (NtfsContinueIndexEnumeration.c)
 *     NtfsCheckAttributeRecord @ 0x140151F20 (NtfsCheckAttributeRecord.c)
 *     DeleteFromIndex @ 0x1401529A0 (DeleteFromIndex.c)
 *     NtfsRemoveLinkViaFlags @ 0x140153E2C (NtfsRemoveLinkViaFlags.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeallocateRecord @ 0x1401559C0 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1401570B0 (NtfsAllocateRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsPersistStorageReserveChanges @ 0x14016B0B0 (NtfsPersistStorageReserveChanges.c)
 *     NtOfsPutData @ 0x14016BE00 (NtOfsPutData.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x14016FDE4 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfInsertIsoNames @ 0x140170300 (TxfInsertIsoNames.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsGrowStandardInformation @ 0x140175DE4 (NtfsGrowStandardInformation.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRenameLinkInDir @ 0x140180684 (NtfsRenameLinkInDir.c)
 *     NtfsPurgeKernelEA @ 0x1401828BC (NtfsPurgeKernelEA.c)
 *     NtfsMoveLcb @ 0x1401837B0 (NtfsMoveLcb.c)
 *     NtfsRenameToPrivateDir @ 0x140183C9C (NtfsRenameToPrivateDir.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     NtfsUpdateNormalizedName @ 0x140185A40 (NtfsUpdateNormalizedName.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsFindNameViaFlags @ 0x140187628 (NtfsFindNameViaFlags.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x14018D3D8 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140194440 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x140194A80 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtOfsReadRecords @ 0x1401957EC (NtOfsReadRecords.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x140195CA0 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtfsFindPrefixHashEntry @ 0x140198FD0 (NtfsFindPrefixHashEntry.c)
 *     NtfsRestartChangeMapping @ 0x14019B110 (NtfsRestartChangeMapping.c)
 *     NtfsMergeFileRecords @ 0x14019B6C4 (NtfsMergeFileRecords.c)
 *     NtfsUpdateVolumeInfo @ 0x14019C200 (NtfsUpdateVolumeInfo.c)
 *     NtfsRedoAttribute @ 0x14019C48C (NtfsRedoAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x14019D8C4 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartRemoveAttribute @ 0x14019DEA0 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x14019DF40 (NtfsRestartInsertAttribute.c)
 *     NtfsQueryViewIndex @ 0x14019EAEC (NtfsQueryViewIndex.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsFindStartingNode @ 0x1401A2D80 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsFindPrefix @ 0x1401A9E90 (NtfsFindPrefix.c)
 *     NtfsQueryEaSimpleScan @ 0x1401AB2A0 (NtfsQueryEaSimpleScan.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1401B0710 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsInitializeExtendDirectory @ 0x1401B1010 (NtfsInitializeExtendDirectory.c)
 *     NtfsCreatePrerestartScb @ 0x1401B1AA4 (NtfsCreatePrerestartScb.c)
 *     NtfsBuildRelativeName @ 0x1401B2510 (NtfsBuildRelativeName.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     LfsCopyReadLogRecord @ 0x1401B71E8 (LfsCopyReadLogRecord.c)
 *     LfsReadPage @ 0x1401B8984 (LfsReadPage.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1401B9090 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsAllocateLbcb @ 0x1401BA014 (LfsAllocateLbcb.c)
 *     LfsWriteRestartArea @ 0x1401BA498 (LfsWriteRestartArea.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x1401C5780 (-IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@.c)
 *     ?IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1401C5BF0 (-IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     NtfsGetMftRecord @ 0x1401C5FA0 (NtfsGetMftRecord.c)
 *     NtfsAddRecentlyDeallocated @ 0x1401C7200 (NtfsAddRecentlyDeallocated.c)
 *     NtfsReserveClusters @ 0x1401D22A0 (NtfsReserveClusters.c)
 *     NtfsRepairStorageReserve @ 0x1401D3540 (NtfsRepairStorageReserve.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1401EA460 (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1401F1874 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsReadEfsData @ 0x1401F2EC8 (EfsReadEfsData.c)
 *     SetKeyTable @ 0x1401F44CC (SetKeyTable.c)
 *     NtfsInitializeStorageReserve @ 0x1401F97D0 (NtfsInitializeStorageReserve.c)
 *     NtfsTransformUsaBlock @ 0x1401FADE0 (NtfsTransformUsaBlock.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsParseNameForCreate @ 0x140200010 (NtfsParseNameForCreate.c)
 *     NtfsGrowLookupStack @ 0x140200F90 (NtfsGrowLookupStack.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x140202000 (NtfsAcquireSharedScbForTransaction.c)
 *     InitializeRestartState @ 0x14020409C (InitializeRestartState.c)
 *     NtfsPrefetchFile @ 0x1402092E0 (NtfsPrefetchFile.c)
 *     NtfsRestartChangeValue @ 0x140209DC0 (NtfsRestartChangeValue.c)
 *     NtfsQueryStreamsInfo @ 0x140209EF0 (NtfsQueryStreamsInfo.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x14020BE50 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     EfsOpenEncryptOnCloseFile @ 0x14020C8C0 (EfsOpenEncryptOnCloseFile.c)
 *     NtfsGetPositionInSharedResourceList @ 0x14020EC30 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsGetReparsePoint @ 0x1402137F0 (NtfsGetReparsePoint.c)
 *     NtfsShrinkDelWindow @ 0x140214B50 (NtfsShrinkDelWindow.c)
 *     NtfsBuildEaList @ 0x140216E80 (NtfsBuildEaList.c)
 *     NtfsDeleteEa @ 0x1402173EC (NtfsDeleteEa.c)
 *     NtfsChangeAttributeCompression @ 0x140219C20 (NtfsChangeAttributeCompression.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x14021A9F0 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAttributeRecord @ 0x14021AE20 (NtfsVerifyAttributeRecord.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogAddData @ 0x14021BDC8 (NtfsRepairLogAddData.c)
 *     TxfFilterDirectoryQuery @ 0x14021DDC0 (TxfFilterDirectoryQuery.c)
 *     NtfsQueryLinksInfo @ 0x14021F950 (NtfsQueryLinksInfo.c)
 *     TxfAllocateTxfScb @ 0x1402225E4 (TxfAllocateTxfScb.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1402227F0 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsQueryEaUserEaList @ 0x140222F80 (NtfsQueryEaUserEaList.c)
 *     NtfsAddDeallocatedRecords @ 0x140223730 (NtfsAddDeallocatedRecords.c)
 *     NtfsRenameLcb @ 0x140223DA0 (NtfsRenameLcb.c)
 *     NtfsCreateNonresidentWithValue @ 0x140224368 (NtfsCreateNonresidentWithValue.c)
 *     NtfsRestartInsertSimpleRoot @ 0x140224A98 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x140224C2C (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsSendBypassQueryFsctl @ 0x140225C30 (NtfsSendBypassQueryFsctl.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1402282EC (NtfsDeviceIoControlAsync3.c)
 *     NtfsQueryAlternateNameInfo @ 0x14022C5CC (NtfsQueryAlternateNameInfo.c)
 *     NtfsFillKSRDataOnShutdown @ 0x14022D358 (NtfsFillKSRDataOnShutdown.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x14022DEA4 (NtfsBuildBufferedDeviceControlIrp.c)
 *     SplitFileRecord @ 0x14022EA50 (SplitFileRecord.c)
 *     CreateAttributeList @ 0x14022F5F8 (CreateAttributeList.c)
 *     TxfCleanTxfDir @ 0x140231F6C (TxfCleanTxfDir.c)
 *     NtfsSendTrimRequestToStorage @ 0x140232940 (NtfsSendTrimRequestToStorage.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1402338EC (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x140233D60 (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsWalkDownTreeOnDisk @ 0x140235FDC (NtfsWalkDownTreeOnDisk.c)
 *     NtfsGrowCachedRuns @ 0x140237804 (NtfsGrowCachedRuns.c)
 *     NtfsTransferMaxDataSetRanges @ 0x14023813C (NtfsTransferMaxDataSetRanges.c)
 *     MoveAttributeToOwnRecord @ 0x140238340 (MoveAttributeToOwnRecord.c)
 *     TxfTransSetAttrSizes @ 0x140241530 (TxfTransSetAttrSizes.c)
 *     EfsFileControl @ 0x140242460 (EfsFileControl.c)
 *     EfspValidateAndParseFsctl @ 0x140242AFC (EfspValidateAndParseFsctl.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x140244534 (NtfsWriteCorruptLogHeaderUnit.c)
 *     TxfBuildNameWalkUpFunction @ 0x140247290 (TxfBuildNameWalkUpFunction.c)
 *     NtfsQueryStorageReserve @ 0x14024AA88 (NtfsQueryStorageReserve.c)
 *     NtfsBypassIoEnableAndQuery @ 0x14024BC80 (NtfsBypassIoEnableAndQuery.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x140253A04 (NtfsRestartWriteEndOfFileRecord.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x140254E48 (TxfSaveUsnJournalEntryForCommit.c)
 *     NtfsFinishBuffers @ 0x1402573B0 (NtfsFinishBuffers.c)
 *     TxfSortedArrayAddItem @ 0x140258758 (TxfSortedArrayAddItem.c)
 *     NtfsEncryptStream @ 0x14025C140 (NtfsEncryptStream.c)
 *     NtfsAppendNameToParent @ 0x14025E2E4 (NtfsAppendNameToParent.c)
 *     LfsOpenLogFile @ 0x14025F858 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x14025FB8C (LfsRestartLogFile.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x140261034 (NtfsAddTunneledNtfsOnlyName.c)
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x140263CE4 (FsLibTelemetrySummarizeDeleteFileTable.c)
 *     NtfsGetStatistics @ 0x14026635C (NtfsGetStatistics.c)
 *     NtfsGetVolumeInformation @ 0x140269C7C (NtfsGetVolumeInformation.c)
 *     TxfFsctlQueryRmInformation @ 0x14026B12C (TxfFsctlQueryRmInformation.c)
 *     TxfCopyDataRange @ 0x14026CF98 (TxfCopyDataRange.c)
 *     NtfsQueryBadRanges @ 0x14026EC0C (NtfsQueryBadRanges.c)
 *     NtfsBuildPathNameForEventLog @ 0x140276C20 (NtfsBuildPathNameForEventLog.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x14027CADC (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsResizeCorruptionBuffer @ 0x14027E0AC (NtfsResizeCorruptionBuffer.c)
 *     NtfsQueryFileLayout @ 0x14027E3A0 (NtfsQueryFileLayout.c)
 *     NtfsQueryCachedRuns @ 0x14028397C (NtfsQueryCachedRuns.c)
 *     NtfsScrubData @ 0x140285608 (NtfsScrubData.c)
 *     NtfsQueryRegionInfo @ 0x140286C28 (NtfsQueryRegionInfo.c)
 *     NtfsLookupStreamFromCluster @ 0x1402881EC (NtfsLookupStreamFromCluster.c)
 *     NtfsWriteBlackboxRegion @ 0x140288B1C (NtfsWriteBlackboxRegion.c)
 *     NtfsGetStatisticsEx @ 0x14028E6D0 (NtfsGetStatisticsEx.c)
 *     NtfsBlockMftRecordAllocation @ 0x1402907B8 (NtfsBlockMftRecordAllocation.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 *     NtfsGetReparsePointValue @ 0x140294F08 (NtfsGetReparsePointValue.c)
 *     NtfsCommonSetEa @ 0x1402975D0 (NtfsCommonSetEa.c)
 *     AnalysisPass @ 0x14029B49C (AnalysisPass.c)
 *     DoAction @ 0x14029BE64 (DoAction.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1402A0F84 (NtfsWalkAndUpdateSecurityStream.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1402A4540 (TxfWriteUsnRecordsAtCommit.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 *     NtOfsUpdateRecord @ 0x1402A7144 (NtOfsUpdateRecord.c)
 *     LfsFindLastLsn @ 0x1402A7844 (LfsFindLastLsn.c)
 *     NtfsInitializeBlackbox @ 0x1402DD168 (NtfsInitializeBlackbox.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 );
        }
        for ( i = v34 >> 4; i; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 );
          }
        }
        for ( j = v18 >> 4; j; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}
