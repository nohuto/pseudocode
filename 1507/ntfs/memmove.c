/*
 * XREFs of memmove @ 0x1C0025F40
 * Callers:
 *     NtfsDefineNtfsMcbRange @ 0x1C0005BC8 (NtfsDefineNtfsMcbRange.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C000633C (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C000FE7C (NtfsUpdateCcbsForLcbMove.c)
 *     LfsFlushLfcb @ 0x1C001093C (LfsFlushLfcb.c)
 *     NtfsFinishBuffers @ 0x1C00122B4 (NtfsFinishBuffers.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0013A84 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0014CD8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsReserveClusters @ 0x1C001A478 (NtfsReserveClusters.c)
 *     NtfsExtendRestartTable @ 0x1C001C7C0 (NtfsExtendRestartTable.c)
 *     NtfsTransformUsaBlock @ 0x1C001CD34 (NtfsTransformUsaBlock.c)
 *     NtfsResidentWrite @ 0x1C001F028 (NtfsResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C001F854 (NtfsNonCachedResidentRead.c)
 *     NtfsInsertNewRange @ 0x1C0020EB8 (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0021264 (NtfsGrowMcbArray.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0021780 (NtfsTransferMaxDataSetRanges.c)
 *     NtfsInitializeDirectory @ 0x1C0022954 (NtfsInitializeDirectory.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C0023F58 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     NtfsBuildAlignedMdl @ 0x1C00344F4 (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C0034AD0 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCopyFromMdl @ 0x1C0034C80 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C0034EB0 (NtfsCopyIntoMdl.c)
 *     NtfsCollapseRanges @ 0x1C0039BC0 (NtfsCollapseRanges.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C003A340 (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAppendNameToParent @ 0x1C003A4F0 (NtfsAppendNameToParent.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C003D9C4 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C003DFD0 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C003E81C (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C003F874 (NtfsFileNameViaLcb.c)
 *     TxfAddSavedDeletedLink @ 0x1C003FAE0 (TxfAddSavedDeletedLink.c)
 *     TxfCheckName @ 0x1C003FEDC (TxfCheckName.c)
 *     TxfClearDir @ 0x1C0044588 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C0045C40 (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C0047FDC (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C0048D8C (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C0049DEC (NtfsLogEvent.c)
 *     EfspConstructNewPfileHeader @ 0x1C004B968 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C004D090 (rijndaelKeySched.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C008C63C (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsQueryFileLayout @ 0x1C008CDA8 (NtfsQueryFileLayout.c)
 *     NtfsGetVolumeBitmap @ 0x1C0090300 (NtfsGetVolumeBitmap.c)
 *     DoAction @ 0x1C0092FF0 (DoAction.c)
 *     NtfsDeallocateRecord @ 0x1C0096D3C (NtfsDeallocateRecord.c)
 *     PushIndexRoot @ 0x1C0097704 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C0097C90 (InsertWithBufferSplit.c)
 *     NtfsGetReparsePointValue @ 0x1C0098E80 (NtfsGetReparsePointValue.c)
 *     NtfsAppendEa @ 0x1C0099830 (NtfsAppendEa.c)
 *     NtfsCommonSetEa @ 0x1C0099950 (NtfsCommonSetEa.c)
 *     NtfsPrefetchFile @ 0x1C009DDA0 (NtfsPrefetchFile.c)
 *     NtfsQueryNameInfo @ 0x1C00A3EA0 (NtfsQueryNameInfo.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00AF43C (NtfsAddDeallocatedRecords.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00AF92C (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00AFC8C (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C00B0E30 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C00B1104 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B18AC (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B3368 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00B42E4 (NtfsUpdateFileNameInIndex.c)
 *     NtfsGetHighestVcn @ 0x1C00B49B0 (NtfsGetHighestVcn.c)
 *     NtfsAddDelWindow @ 0x1C00B4F6C (NtfsAddDelWindow.c)
 *     NtfsInsertCachedRun @ 0x1C00B5380 (NtfsInsertCachedRun.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C00B5880 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C00B5FD4 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00B6544 (NtfsAddRecentlyDeallocated.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsReadUsnWorker @ 0x1C00BBE20 (NtfsReadUsnWorker.c)
 *     NtfsReadUsnJournal @ 0x1C00BE1F0 (NtfsReadUsnJournal.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00C09B0 (LfsWriteLogRecordIntoLogPage.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1F30 (NtfsUpdateNormalizedName.c)
 *     FindFirstIndexEntry @ 0x1C00C3F80 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00C4440 (BinarySearchIndex.c)
 *     NtfsReadMftRecord @ 0x1C00C53B0 (NtfsReadMftRecord.c)
 *     NtfsCheckAttributeRecord @ 0x1C00C5940 (NtfsCheckAttributeRecord.c)
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00C8680 (NtfsContinueIndexEnumeration.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1C00CF870 (NtfsFindStartingNode.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00D0560 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindPrefix @ 0x1C00D2550 (NtfsFindPrefix.c)
 *     NtfsParseNameForCreate @ 0x1C00D9030 (NtfsParseNameForCreate.c)
 *     NtfsMoveLcb @ 0x1C00D9BE8 (NtfsMoveLcb.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00DA8C8 (NtfsBuildBufferedDeviceControlIrp.c)
 *     NtfsRenameLcb @ 0x1C00DB1B4 (NtfsRenameLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00DB4A4 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C00DB5DC (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C00DB90C (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C00DBA30 (NtfsRestartChangeAttributeSize.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C00DC360 (NtfsRestartDeleteSimpleAllocation.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00DC394 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DCDE8 (NtfsCreateNonresidentWithValue.c)
 *     DeleteFromIndex @ 0x1C00DE690 (DeleteFromIndex.c)
 *     NtfsRestartChangeValue @ 0x1C00E0C98 (NtfsRestartChangeValue.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCommonQueryEa @ 0x1C00E42CC (NtfsCommonQueryEa.c)
 *     NtfsGetReparsePoint @ 0x1C00E48F0 (NtfsGetReparsePoint.c)
 *     NtfsQueryEaUserEaList @ 0x1C00E4EE8 (NtfsQueryEaUserEaList.c)
 *     NtOfsPutData @ 0x1C00E5E74 (NtOfsPutData.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeAttributeCompression @ 0x1C00E86D0 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00E91B0 (NtfsSetTotalAllocatedField.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C00EB298 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED300 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     NtfsLookupEntry @ 0x1C00EDEA4 (NtfsLookupEntry.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     NtOfsReadRecords @ 0x1C00F3F40 (NtOfsReadRecords.c)
 *     LfsAllocateLbcb @ 0x1C00F485C (LfsAllocateLbcb.c)
 *     LfsWriteRestartArea @ 0x1C00F4C1C (LfsWriteRestartArea.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00F6180 (NtfsRestartIndexEnumeration.c)
 *     NtfsBuildRelativeName @ 0x1C00F6E90 (NtfsBuildRelativeName.c)
 *     NtfsQueryStreamsInfo @ 0x1C00F759C (NtfsQueryStreamsInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F95F0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C00F9CB4 (NtfsQueryFsAttributeInfo.c)
 *     NtfsCompactCachedRuns @ 0x1C00FB0FC (NtfsCompactCachedRuns.c)
 *     NtfsDeleteDelWindow @ 0x1C00FB360 (NtfsDeleteDelWindow.c)
 *     NtfsGenerateDosName @ 0x1C00FBB8C (NtfsGenerateDosName.c)
 *     MoveAttributeToOwnRecord @ 0x1C00FC51C (MoveAttributeToOwnRecord.c)
 *     CreateAttributeList @ 0x1C00FD07C (CreateAttributeList.c)
 *     NtfsRestartChangeMapping @ 0x1C00FD838 (NtfsRestartChangeMapping.c)
 *     NtfsPurgeKernelEA @ 0x1C00FDEC8 (NtfsPurgeKernelEA.c)
 *     NtfsGrowCachedRuns @ 0x1C00FE04C (NtfsGrowCachedRuns.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0101714 (NtfsQueryEaSimpleScan.c)
 *     NtfsAddToAttributeList @ 0x1C0103200 (NtfsAddToAttributeList.c)
 *     LfsCopyReadLogRecord @ 0x1C0103BF0 (LfsCopyReadLogRecord.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsGetVolumeInformation @ 0x1C0106B88 (NtfsGetVolumeInformation.c)
 *     NtfsGetOwnerId @ 0x1C0107EE8 (NtfsGetOwnerId.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01084AC (NtfsUpdateVolumeInfo.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsCreatePrerestartScb @ 0x1C010D588 (NtfsCreatePrerestartScb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     TxfStartRm @ 0x1C0117AD8 (TxfStartRm.c)
 *     NtfsQueryViewIndex @ 0x1C011B738 (NtfsQueryViewIndex.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C011C454 (NtfsInitializeViewIndexSearchKey.c)
 *     TxfSortedArrayAddItem @ 0x1C011E7F4 (TxfSortedArrayAddItem.c)
 *     InitializeRestartState @ 0x1C011F094 (InitializeRestartState.c)
 *     LfsOpenLogFile @ 0x1C0120380 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C01206FC (LfsRestartLogFile.c)
 *     LfsReadRestartArea @ 0x1C012204C (LfsReadRestartArea.c)
 *     LfsFindLastLsn @ 0x1C0122230 (LfsFindLastLsn.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C01292AC (NtfsSendTrimRequestToStorage.c)
 *     EfspVolumeGetName @ 0x1C012B324 (EfspVolumeGetName.c)
 *     TxfCleanTxfDir @ 0x1C012B674 (TxfCleanTxfDir.c)
 *     NtfsGetStatistics @ 0x1C012E9A8 (NtfsGetStatistics.c)
 *     SplitFileRecord @ 0x1C012F00C (SplitFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C012F7A8 (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C015BA34 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C015CDF4 (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C015E590 (NtfsFindNameViaFlags.c)
 *     NtfsGrowStandardInformation @ 0x1C015E898 (NtfsGrowStandardInformation.c)
 *     NtfsMergeFileRecords @ 0x1C015ED30 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C015F8C4 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C0160414 (NtfsRedoAttribute.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0163C5C (NtfsBlockMftRecordAllocation.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0168D00 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C016B4E8 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C016B5A0 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C016B67C (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C016B790 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C016B83C (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C016B944 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C016BA44 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C016BB34 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C016BBE0 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C016BCBC (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C016D000 (NtfsBuildPathNameForEventLog.c)
 *     NtfsInitializeCorruptionReference @ 0x1C016E4CC (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C016F10C (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C016F7F4 (NtfsResizeCorruptionBuffer.c)
 *     NtfsOplockPrePostIrp @ 0x1C0171360 (NtfsOplockPrePostIrp.c)
 *     NtfsDeleteEa @ 0x1C01732CC (NtfsDeleteEa.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C0173878 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C0173B1C (NtfsQueryLinksInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 *     NtfsAddLcnMatchToList @ 0x1C01763C8 (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01766FC (NtfsAddLinkInformationToBuffer.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0176968 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C017B5B0 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C017B750 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C017BFF8 (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C017C920 (NtfsGetStatisticsEx.c)
 *     NtfsLookupStreamFromCluster @ 0x1C017E35C (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C0180790 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C0180DA8 (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C01821F8 (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C0182AAC (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C0183BE0 (NtfsScrubData.c)
 *     NtfsUpdateAttributeTable @ 0x1C018A624 (NtfsUpdateAttributeTable.c)
 *     NtfsWriteRawEncrypted @ 0x1C018B698 (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C018E2C0 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C018E800 (NtfsGrowLookupStack.c)
 *     NtfsGrowNameBuffer @ 0x1C018FA58 (NtfsGrowNameBuffer.c)
 *     WppTraceCallback @ 0x1C018FC90 (WppTraceCallback.c)
 *     NtfsCommonQueryQuota @ 0x1C0190700 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0190B94 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C01932B0 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C01935A4 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C019466C (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0194F74 (NtfsUpdateQuotaDefaults.c)
 *     AnalysisPass @ 0x1C0195CB8 (AnalysisPass.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0198B20 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C019CF20 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C019F4BC (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C019FD70 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C01A1590 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C01A16D4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C01A28E8 (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1C01A3398 (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01A37EC (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01A3C38 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01A41C0 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01A45D4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01A4A58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01A6A0C (NtfsVerifyAttributeRecord.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C01AA6F4 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfAllocateTxfScb @ 0x1C01AA984 (TxfAllocateTxfScb.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01AAAB4 (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01AAD64 (TxfBuildIsolatedNormalizedName.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C01AB310 (TxfBuildNameWalkUpFunction.c)
 *     TxfCheckPathComponent @ 0x1C01ABCA8 (TxfCheckPathComponent.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C01B062C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C01B0F30 (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01BA3C0 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlQueryRmInformation @ 0x1C01BBF84 (TxfFsctlQueryRmInformation.c)
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C01C0228 (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfFilterDirectoryQuery @ 0x1C01C09BC (TxfFilterDirectoryQuery.c)
 *     TxfInsertIsoNames @ 0x1C01C1204 (TxfInsertIsoNames.c)
 *     TxfLogOldStreamData @ 0x1C01C5000 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01C7FA8 (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C01C90F0 (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01CCB58 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C01D3AB0 (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C01D9D84 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C01DF4E8 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C01E0EA8 (TxfSaveUsnJournalEntryForCommit.c)
 *     NtfsLogEventInternal @ 0x1C01E1580 (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C01E36D0 (NtOfsUpdateRecord.c)
 *     NtfsSetFsLabelInfo @ 0x1C01E430C (NtfsSetFsLabelInfo.c)
 *     EfsFileControl @ 0x1C01E5BF0 (EfsFileControl.c)
 *     EfspValidateAndParseFsctl @ 0x1C01E67C0 (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C01E71BC (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppBuildExclusionsList @ 0x1C01E7608 (EdppBuildExclusionsList.c)
 *     EdppCreateContextBlock @ 0x1C01E789C (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C01E887C (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C01E912C (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C01E923C (EfspCopyEfsKeyBlob.c)
 *     EfspGetFilePathExtension @ 0x1C01E9330 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C01E94D0 (EfspGetRequestorProcessName.c)
 *     FsLibRangeTrackGrowArray @ 0x1C01EB480 (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C01EB664 (FsLibRangeTrackInsertNewRange.c)
 *     DriverEntry @ 0x1C01EC048 (DriverEntry.c)
 *     FsLibInitializeBucketsInfo @ 0x1C01EDC30 (FsLibInitializeBucketsInfo.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  __m128i *v3; // r11
  bool v4; // cf
  unsigned __int64 v5; // rdx
  size_t k; // r9
  __int64 v7; // rax
  size_t m; // r8
  char v9; // al
  unsigned int v11; // ecx
  size_t v12; // r9
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  int v15; // eax
  int v16; // eax
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __m128i *v19; // rcx
  size_t i; // r9
  __int64 v21; // rax
  size_t j; // r8
  __int8 v23; // al
  __m128i *v24; // rax
  __int64 v25; // rcx
  size_t v26; // r9
  __m128i v27; // xmm0
  __m128i v28; // xmm1
  int v29; // eax
  int v30; // eax
  __m128i v31; // xmm1
  __m128i v32; // xmm1
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v3 = (__m128i *)a1;
  v4 = Src < a1;
  v5 = (_BYTE *)Src - (_BYTE *)a1;
  if ( v4 )
  {
    v19 = (__m128i *)((char *)a1 + Size);
    if ( Size >= 0x4F )
    {
      if ( v5 > 0xFFFFFFFFFFFFFFF0uLL )
      {
        for ( ; ((unsigned __int8)v19 & 0xF) != 0; v19->m128i_i8[0] = v19->m128i_i8[v5] )
        {
          v19 = (__m128i *)((char *)v19 - 1);
          --Size;
        }
      }
      else
      {
        v24 = v19;
        v25 = (unsigned __int8)v19 & 0xF;
        if ( (_DWORD)v25 )
        {
          Size -= (unsigned int)v25;
          v25 = -(__int64)(unsigned int)v25;
          v24[-1] = _mm_loadu_si128((__m128i *)((char *)v24 + v5 - 16));
        }
        v19 = (__m128i *)((char *)v24 + v25);
      }
      v26 = Size >> 5;
      if ( Size >> 5 <= 0x2000 || v5 > 0xFFFFFFFFFFFFFE00uLL )
        goto xmov40;
      do
      {
        v29 = 4;
        do
        {
          v19 -= 8;
          _mm_prefetch(&v19->m128i_i8[v5], 0);
          _mm_prefetch(&v19[4].m128i_i8[v5], 0);
          --v29;
        }
        while ( v29 );
        v19 += 32;
        v30 = 8;
        do
        {
          v31 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          _mm_stream_si128(v19 - 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16)));
          _mm_stream_si128(v19 - 2, v31);
          v19 -= 4;
          v32 = _mm_loadu_si128((__m128i *)((char *)v19 + v5));
          _mm_stream_si128(v19 + 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 + 16)));
          _mm_stream_si128(v19, v32);
          --v30;
        }
        while ( v30 );
        Size -= 512LL;
      }
      while ( Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v26 = Size >> 5;
      if ( Size >> 5 )
      {
xmov40:
        Size &= 0x1Fu;
        do
        {
          v27 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16));
          v28 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          v19 -= 2;
          v19[1] = v27;
          *v19 = v28;
          --v26;
        }
        while ( v26 );
      }
    }
    for ( i = Size >> 3; i; v19->m128i_i64[0] = v21 )
    {
      v21 = *(__int64 *)((char *)&v19->m128i_i64[-1] + v5);
      v19 = (__m128i *)((char *)v19 - 8);
      --i;
    }
    for ( j = Size & 7; j; v19->m128i_i8[0] = v23 )
    {
      v23 = v19->m128i_i8[v5 - 1];
      v19 = (__m128i *)((char *)v19 - 1);
      --j;
    }
    return v3;
  }
  else
  {
    if ( Size >= 0x4F )
    {
      if ( v5 < 0x10 )
      {
        for ( ; ((unsigned __int8)a1 & 0xF) != 0; a1 = (char *)a1 + 1 )
        {
          --Size;
          *(_BYTE *)a1 = *((_BYTE *)a1 + v5);
        }
      }
      else
      {
        v11 = -(int)a1 & 0xF;
        if ( v11 )
        {
          Size -= v11;
          *v3 = _mm_loadu_si128((__m128i *)((char *)v3 + v5));
        }
        a1 = &v3->m128i_i8[v11];
      }
      v12 = Size >> 5;
      if ( Size >> 5 <= 0x2000 || v5 < 0x200 )
        goto xcpy40;
      do
      {
        v15 = 4;
        do
        {
          _mm_prefetch((const char *)a1 + v5, 0);
          _mm_prefetch((const char *)a1 + v5 + 64, 0);
          a1 = (char *)a1 + 128;
          --v15;
        }
        while ( v15 );
        a1 = (char *)a1 - 512;
        v16 = 8;
        do
        {
          v17 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 + 16));
          _mm_stream_si128((__m128i *)a1, _mm_loadu_si128((const __m128i *)((char *)a1 + v5)));
          _mm_stream_si128((__m128i *)a1 + 1, v17);
          a1 = (char *)a1 + 64;
          v18 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 - 16));
          _mm_stream_si128((__m128i *)a1 - 2, _mm_loadu_si128((const __m128i *)((char *)a1 + v5 - 32)));
          _mm_stream_si128((__m128i *)a1 - 1, v18);
          --v16;
        }
        while ( v16 );
        Size -= 512LL;
      }
      while ( Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v12 = Size >> 5;
      if ( Size >> 5 )
      {
xcpy40:
        Size &= 0x1Fu;
        do
        {
          v13 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5));
          v14 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 + 16));
          a1 = (char *)a1 + 32;
          *((__m128i *)a1 - 2) = v13;
          *((__m128i *)a1 - 1) = v14;
          --v12;
        }
        while ( v12 );
      }
    }
    for ( k = Size >> 3; k; *((_QWORD *)a1 - 1) = v7 )
    {
      v7 = *(_QWORD *)((char *)a1 + v5);
      a1 = (char *)a1 + 8;
      --k;
    }
    for ( m = Size & 7; m; *((char *)a1 - 1) = v9 )
    {
      v9 = *((_BYTE *)a1 + v5);
      a1 = (char *)a1 + 1;
      --m;
    }
    return v3;
  }
}
