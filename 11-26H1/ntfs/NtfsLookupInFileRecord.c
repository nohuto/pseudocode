/*
 * XREFs of NtfsLookupInFileRecord @ 0x140132040
 * Callers:
 *     NtfsResidentWrite @ 0x14001BDFC (NtfsResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x14001C3FC (NtfsNonCachedResidentRead.c)
 *     NtfsSetVolumeInformationFlags @ 0x140035B04 (NtfsSetVolumeInformationFlags.c)
 *     NtfsAddAllocationForResidentWrite @ 0x14003D5A8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsUpdateFcbAndScb @ 0x14004F2CC (NtfsUpdateFcbAndScb.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x14004F700 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsMoveAllocationRange @ 0x1400BD5DC (NtfsMoveAllocationRange.c)
 *     NtfsCleanAttributeList @ 0x1400BDFB4 (NtfsCleanAttributeList.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1400BE7C0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1400C01F8 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1400C0E88 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1400C1698 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1400C1950 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsResizeCorruptLog @ 0x1400C88F8 (NtfsResizeCorruptLog.c)
 *     NtfsRemoveReparsePoint @ 0x1400CBC18 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D1328 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsStreamRename @ 0x1400D341C (NtfsStreamRename.c)
 *     NtfsRearrangeFile @ 0x1400D83C0 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1400D9DDC (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1400DA9E8 (NtfsScrubDataInternal.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsClearPerFileQuota @ 0x1400E5C60 (NtfsClearPerFileQuota.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400EE000 (NtfsProcessRepairVerbInvalidSid.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1400FB02C (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1400FB8A4 (TxfCreateBackupAttr.c)
 *     TxfOverwriteAttribute @ 0x1400FC750 (TxfOverwriteAttribute.c)
 *     TxfFsctlWriteBackupInformation @ 0x140101D98 (TxfFsctlWriteBackupInformation.c)
 *     TxfClearTxfDataAttribute @ 0x140102798 (TxfClearTxfDataAttribute.c)
 *     TxfOpenNamedAttribute @ 0x140102E98 (TxfOpenNamedAttribute.c)
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 *     TxfRedoMoveAttr @ 0x14010D92C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x14010E964 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14010FA6C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1401115B8 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     NtOfsDeleteAttribute @ 0x140115838 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x140116B98 (NtOfsDeleteIndex.c)
 *     NtfsSetFsLabelInfo @ 0x14011740C (NtfsSetFsLabelInfo.c)
 *     NtfsMoveQuotaOwner @ 0x14011FA94 (NtfsMoveQuotaOwner.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1401213C0 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsQueryStandardInfo @ 0x140127C90 (NtfsQueryStandardInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x14012C750 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x14012D3A0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x14012D990 (NtfsUpdateFileNameInParent.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsWalkUpTree @ 0x1401305F0 (NtfsWalkUpTree.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1401325F0 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddToAttributeList @ 0x14013405C (NtfsAddToAttributeList.c)
 *     NtfsAddNameToParent @ 0x140134FD0 (NtfsAddNameToParent.c)
 *     PushIndexRoot @ 0x140137C1C (PushIndexRoot.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsReallocateRange @ 0x14014B330 (NtfsReallocateRange.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     FindMoveableIndexRoot @ 0x140151750 (FindMoveableIndexRoot.c)
 *     NtfsRemoveLinkViaFlags @ 0x140153E2C (NtfsRemoveLinkViaFlags.c)
 *     DeleteIndexBuffer @ 0x14015487C (DeleteIndexBuffer.c)
 *     NtfsLookupLcnWorker @ 0x140154C30 (NtfsLookupLcnWorker.c)
 *     NtfsDeallocateMftRecord @ 0x1401550F0 (NtfsDeallocateMftRecord.c)
 *     NtfsUpdateRecordAllocationContext @ 0x140156C3C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsAllocateMftRecord @ 0x140156E20 (NtfsAllocateMftRecord.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsMapExistingEas @ 0x140161DA0 (NtfsMapExistingEas.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x140162520 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsCreateAttribute @ 0x140162950 (NtfsCreateAttribute.c)
 *     NtfsAddSparseAllocation @ 0x140163FAC (NtfsAddSparseAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAllocationFromRecord @ 0x140168B40 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1401694E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x14016B540 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtOfsPutData @ 0x14016BE00 (NtOfsPutData.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x140170AF8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     TxfInitializeRootDirScb @ 0x1401723E0 (TxfInitializeRootDirScb.c)
 *     TxfAddTxfDataAttributeInternal @ 0x14017270C (TxfAddTxfDataAttributeInternal.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpgradeSecurity @ 0x140174E88 (NtfsUpgradeSecurity.c)
 *     NtOfsCreateIndex @ 0x140175628 (NtOfsCreateIndex.c)
 *     NtfsGrowStandardInformation @ 0x140175DE4 (NtfsGrowStandardInformation.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRenameLinkInDir @ 0x140180684 (NtfsRenameLinkInDir.c)
 *     NtfsModifySecurity @ 0x1401817E8 (NtfsModifySecurity.c)
 *     NtfsPurgeKernelEA @ 0x1401828BC (NtfsPurgeKernelEA.c)
 *     NtfsMoveLinkToNewDir @ 0x140183058 (NtfsMoveLinkToNewDir.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     NtfsUpdateNormalizedName @ 0x140185A40 (NtfsUpdateNormalizedName.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsFindNameViaFlags @ 0x140187628 (NtfsFindNameViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x140187928 (NtfsUpdateFileNameFlags.c)
 *     NtfsGetObjectIdInternal @ 0x140189810 (NtfsGetObjectIdInternal.c)
 *     NtfsDeleteObjectIdInternal @ 0x1401899E0 (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x140189DD8 (NtfsSetObjectIdInternal.c)
 *     TxfGetBackupFcb @ 0x14018BECC (TxfGetBackupFcb.c)
 *     NtfsUpgradeFileSecurity @ 0x14018E338 (NtfsUpgradeFileSecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x140193964 (NtfsLoadSecurityDescriptor.c)
 *     NtfsMergeFileRecords2 @ 0x140199CE4 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x14019B6C4 (NtfsMergeFileRecords.c)
 *     NtfsUpdateVolumeInfo @ 0x14019C200 (NtfsUpdateVolumeInfo.c)
 *     NtfsRedoAttribute @ 0x14019C48C (NtfsRedoAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x14019D8C4 (NtfsSetTotalAllocatedField.c)
 *     NtfsLookupEasOnFile @ 0x1401AB510 (NtfsLookupEasOnFile.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1401B0710 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsInitializeExtendDirectory @ 0x1401B1010 (NtfsInitializeExtendDirectory.c)
 *     NtfsQueryDirectoryGetEaSize @ 0x1401B1F50 (NtfsQueryDirectoryGetEaSize.c)
 *     TxfReadTxfDataAttribute @ 0x1401C0644 (TxfReadTxfDataAttribute.c)
 *     TxfInitializeTxfDir @ 0x1401C0E78 (TxfInitializeTxfDir.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsGetAttributeListSize @ 0x1401D1900 (NtfsGetAttributeListSize.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1401D9C34 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401EBFC8 (TxfUndoCreateAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtOfsSetLength @ 0x1401F50A8 (NtOfsSetLength.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     NtfsInitializeStorageReserve @ 0x1401F97D0 (NtfsInitializeStorageReserve.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsPrefetchFile @ 0x1402092E0 (NtfsPrefetchFile.c)
 *     NtfsQueryStreamsInfo @ 0x140209EF0 (NtfsQueryStreamsInfo.c)
 *     NtfsIsFileDeleteable @ 0x14020B594 (NtfsIsFileDeleteable.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x14020BF84 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsQueryEaInfo @ 0x14020E370 (NtfsQueryEaInfo.c)
 *     NtfsQueryFileLayoutWorker @ 0x1402112F0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x140211BD8 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1402133B0 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsGetReparsePoint @ 0x1402137F0 (NtfsGetReparsePoint.c)
 *     NtfsReplaceFileEas @ 0x14021667C (NtfsReplaceFileEas.c)
 *     NtfsLookupPrimaryLink @ 0x140217D50 (NtfsLookupPrimaryLink.c)
 *     NtfsGetPurgeKernelEAState @ 0x140218320 (NtfsGetPurgeKernelEAState.c)
 *     NtfsChangeAttributeCompression @ 0x140219C20 (NtfsChangeAttributeCompression.c)
 *     NtfsFlushFcbFileRecords @ 0x14021F480 (NtfsFlushFcbFileRecords.c)
 *     NtfsQueryLinksInfo @ 0x14021F950 (NtfsQueryLinksInfo.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsIsSparseStreamRemaining @ 0x1402279A0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsQueryCompressedFileSize @ 0x140227AE0 (NtfsQueryCompressedFileSize.c)
 *     NtfsNameIsStillPresent @ 0x14022B420 (NtfsNameIsStillPresent.c)
 *     NtfsQueryAlternateNameInfo @ 0x14022C5CC (NtfsQueryAlternateNameInfo.c)
 *     SplitFileRecord @ 0x14022EA50 (SplitFileRecord.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsInitializeUpcaseInfo @ 0x140231A68 (NtfsInitializeUpcaseInfo.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x140233104 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsIsVolumeDirty @ 0x140236AC0 (NtfsIsVolumeDirty.c)
 *     NtfsDeleteUsnWorker @ 0x1402379C0 (NtfsDeleteUsnWorker.c)
 *     MoveAttributeToOwnRecord @ 0x140238340 (MoveAttributeToOwnRecord.c)
 *     NtfsGetAllocatedClustersCount @ 0x14023BCF4 (NtfsGetAllocatedClustersCount.c)
 *     TxfUpdateTopsMetadataStream @ 0x14023CF64 (TxfUpdateTopsMetadataStream.c)
 *     NtfsCreateCorruptLog @ 0x140244A7C (NtfsCreateCorruptLog.c)
 *     NtfsReadUsnWorker @ 0x140255360 (NtfsReadUsnWorker.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     NtfsSetAndGetVolumeTimes @ 0x14025E12C (NtfsSetAndGetVolumeTimes.c)
 *     NtfsInitializeDeletedDirectory @ 0x14025F208 (NtfsInitializeDeletedDirectory.c)
 *     NtfsScanMftBitmap @ 0x140260C4C (NtfsScanMftBitmap.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x140261034 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsReplaceAttribute @ 0x140264438 (NtfsReplaceAttribute.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x140265124 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     NtfsGetVolumeInformation @ 0x140269C7C (NtfsGetVolumeInformation.c)
 *     TxfReadTopsMetadataStream @ 0x14026E9AC (TxfReadTopsMetadataStream.c)
 *     NtfsQueryBadRanges @ 0x14026EC0C (NtfsQueryBadRanges.c)
 *     TxfMoveAttrToDifferentFile @ 0x14026FF20 (TxfMoveAttrToDifferentFile.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsStoreSecurityDescriptor @ 0x1402765DC (NtfsStoreSecurityDescriptor.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     NtfsUsnTrackModifiedRanges @ 0x14027D2D0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsSetZeroOnDeallocate @ 0x140281048 (NtfsSetZeroOnDeallocate.c)
 *     NtfsGetRetrievalPointers @ 0x140281778 (NtfsGetRetrievalPointers.c)
 *     TxfPrepareToMoveAttribute @ 0x14028AB4C (TxfPrepareToMoveAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x14028F4BC (NtfsRemoveDataAttributes.c)
 *     NtfsBlockMftRecordAllocation @ 0x1402907B8 (NtfsBlockMftRecordAllocation.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 *     NtfsDeleteFromAttributeList @ 0x140294844 (NtfsDeleteFromAttributeList.c)
 *     NtfsGetReparsePointValue @ 0x140294F08 (NtfsGetReparsePointValue.c)
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 *     NtfsCommonSetEa @ 0x1402975D0 (NtfsCommonSetEa.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1402A1700 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfDoModifySecurityWork @ 0x1402A418C (TxfDoModifySecurityWork.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_902275386__private_IsEnabledDeviceUsageNoInline @ 0x1400423A8 (Feature_902275386__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsReadFileRecord @ 0x14014E9B0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x14014EC20 (NtfsFindInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 */

char __fastcall NtfsLookupInFileRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        PCUNICODE_STRING ConstantNameB,
        __int64 a6,
        char a7,
        void *a8,
        int a9,
        __int64 a10)
{
  __int64 v10; // rdi
  __int64 v15; // rax
  _DWORD *v16; // rsi
  unsigned __int64 v17; // rdx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // r9d
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // rcx
  bool v28; // zf
  void *v29; // rcx
  __int64 *v30; // r14
  __int64 *v31; // r14
  __int64 v32; // [rsp+20h] [rbp-68h]
  void *Source1; // [rsp+38h] [rbp-50h]
  __int64 v34; // [rsp+50h] [rbp-38h] BYREF
  __int64 v35; // [rsp+58h] [rbp-30h] BYREF

  v10 = a10;
  v15 = *(_QWORD *)(a10 + 16);
  if ( v15 )
  {
    v16 = *(_DWORD **)a10;
    if ( !*(_BYTE *)(a10 + 25) )
    {
      if ( !*(_BYTE *)(a10 + 24) )
        v16 = (_DWORD *)((char *)v16 + (unsigned int)v16[1]);
      v17 = *(_QWORD *)(a10 + 8);
      if ( (unsigned __int64)v16 < v17 || (unsigned __int64)v16 >= v17 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
      {
        v30 = (__int64 *)(a2 + 8);
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218654, a4, (__int64)v30, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA80003561ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3561Eu);
        NtfsRaiseStatusInternal(a1, 3221225730LL, v30, 0LL, 218654LL);
      }
      *(_BYTE *)(a10 + 24) = 0;
      if ( *v16 == -1 )
        return 0;
      if ( !v16[1] )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218669, a4, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v16, (_LIST_ENTRY *)0x500003562DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3562Du);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 218669LL);
      }
      if ( !a4 )
        goto LABEL_11;
      return NtfsFindInFileRecord(a1, a2, (int)v16, v10, a4, ConstantNameB, a7, a8, a9, 0LL);
    }
    v19 = *(_QWORD *)(a10 + 8);
    v20 = *(_QWORD *)a10;
    v35 = v19;
    a10 = 0LL;
    *(_BYTE *)(v10 + 25) = 0;
    v34 = v15;
  }
  else
  {
    v34 = 0LL;
    v35 = 0LL;
    v32 = *(_QWORD *)(a10 + 80);
    a10 = 0LL;
    NtfsReadFileRecord(a1, v32, (__int64)&v34, (__int64)&v35, (__int64)&a10);
    v19 = v35;
    v20 = a10;
    *(_QWORD *)(v10 + 16) = v34;
    v16 = (_DWORD *)v20;
    *(_QWORD *)(v10 + 8) = v19;
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_QWORD *)(v10 + 48) = 0LL;
  }
  if ( a3 && *a3 != *(_DWORD *)(a2 + 8) && a4 == 16 && *v16 == 16 )
  {
LABEL_11:
    *(_QWORD *)v10 = v16;
    return 1;
  }
  v21 = *(_DWORD *)v20;
  if ( *(_DWORD *)v20 > 0x20u )
  {
LABEL_25:
    if ( a4 && (a4 != 16 || *v16 != 16) )
      return NtfsFindInFileRecord(a1, a2, (int)v16, v10, a4, ConstantNameB, a7, a8, a9, 0LL);
    goto LABEL_11;
  }
  while ( 1 )
  {
    v22 = *(unsigned int *)(v20 + 4);
    if ( !(_DWORD)v22 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218530, a4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v20, (_LIST_ENTRY *)0x4F000355A2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x355A2u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 218530LL);
    }
    if ( v21 == 32 )
      break;
    v20 += v22;
    if ( v20 < v19 || v20 >= v19 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      v31 = (__int64 *)(a2 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218626, a4, (__int64)v31, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035602LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35602u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v31, 0LL, 218626LL);
    }
    v21 = *(_DWORD *)v20;
    if ( *(_DWORD *)v20 > 0x20u )
      goto LABEL_25;
  }
  LODWORD(a10) = 0;
  *(_QWORD *)v10 = v20;
  if ( a4 == 32 )
    return 1;
  *(_QWORD *)(v10 + 48) = v20;
  NtfsMapAttributeValue(a1, a2, v10 + 56, &a10, v10 + 40, v10);
  v23 = *(_QWORD *)(v10 + 56);
  v24 = v23 + (unsigned int)a10;
  *(_QWORD *)(v10 + 32) = v23;
  *(_QWORD *)(v10 + 64) = v24;
  if ( (unsigned int)Feature_902275386__private_IsEnabledDeviceUsageNoInline() )
  {
    v26 = *(_QWORD *)(v10 + 64);
    v27 = *(_QWORD *)(v10 + 56);
    v28 = v27 == v26;
    if ( v27 < v26 )
    {
      while ( *(unsigned __int16 *)(v27 + 4) >= 0x1Au
           && *(_BYTE *)(v27 + 7) == 26
           && 2 * (unsigned __int64)*(unsigned __int8 *)(v27 + 6) + 26 <= *(unsigned __int16 *)(v27 + 4) )
      {
        v27 += *(unsigned __int16 *)(v27 + 4);
        v28 = v27 == v26;
        if ( v27 >= v26 )
          goto LABEL_36;
      }
LABEL_55:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218581, v25, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x215000355D5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x355D5u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 218581LL);
    }
LABEL_36:
    if ( !v28 )
      goto LABEL_55;
  }
  if ( *(_BYTE *)(v20 + 8) )
  {
    *(_QWORD *)(v10 + 72) = *(_QWORD *)(v10 + 40);
    *(_QWORD *)(v10 + 40) = *(_QWORD *)(v10 + 16);
LABEL_41:
    *(_QWORD *)(v10 + 16) = 0LL;
    goto LABEL_42;
  }
  v29 = *(void **)(v10 + 16);
  if ( v29 )
  {
    CcUnpinData(v29);
    goto LABEL_41;
  }
LABEL_42:
  LODWORD(Source1) = a9;
  return NtfsLookupExternalAttribute(a1, a2, a4, ConstantNameB, a6, a7, a8, (size_t)Source1, v10);
}
