/*
 * XREFs of NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0
 * Callers:
 *     NtfsPlanComplexIoRuns @ 0x140010A60 (NtfsPlanComplexIoRuns.c)
 *     NtfsFixDataError @ 0x140013CE4 (NtfsFixDataError.c)
 *     NtfsResidentWrite @ 0x14001BDFC (NtfsResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x14001C3FC (NtfsNonCachedResidentRead.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1400321C4 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsInitiateRepair @ 0x14003A0B4 (NtfsInitiateRepair.c)
 *     NtfsPrepareSimpleBuffers @ 0x14003C080 (NtfsPrepareSimpleBuffers.c)
 *     NtfsAddAllocationForResidentWrite @ 0x14003D5A8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1400BD42C (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsMoveAllocationRange @ 0x1400BD5DC (NtfsMoveAllocationRange.c)
 *     NtfsCleanAttributeList @ 0x1400BDFB4 (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1400BE3E0 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1400BE7C0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsModifyAttributeFlags @ 0x1400C01F8 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1400C0E88 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1400C1950 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsAllocateMftReservedRecord @ 0x1400C2354 (NtfsAllocateMftReservedRecord.c)
 *     NtfsZeroDaxRangeInternal @ 0x1400C5A28 (NtfsZeroDaxRangeInternal.c)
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
 *     NtfsCleanIndexBuffer @ 0x1400DEF30 (NtfsCleanIndexBuffer.c)
 *     NtfsClearPerFileQuota @ 0x1400E5C60 (NtfsClearPerFileQuota.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400EE000 (NtfsProcessRepairVerbInvalidSid.c)
 *     TxfCreateBackupAttr @ 0x1400FB8A4 (TxfCreateBackupAttr.c)
 *     TxfOverwriteAttribute @ 0x1400FC750 (TxfOverwriteAttribute.c)
 *     TxfFsctlReadBackupInformation @ 0x140100E74 (TxfFsctlReadBackupInformation.c)
 *     TxfClearTxfDataAttribute @ 0x140102798 (TxfClearTxfDataAttribute.c)
 *     TxfRedoMoveAttr @ 0x14010D92C (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14010FA6C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1401115B8 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     NtfsMoveQuotaOwner @ 0x14011FA94 (NtfsMoveQuotaOwner.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1401213C0 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsQueryStandardInfo @ 0x140127C90 (NtfsQueryStandardInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x14012C750 (NtfsPrepareForUpdateDuplicate.c)
 *     DeleteSimple @ 0x14012CE60 (DeleteSimple.c)
 *     NtfsUpdateDuplicateInfo @ 0x14012D3A0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x14012D990 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameInIndex @ 0x14012E450 (NtfsUpdateFileNameInIndex.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsWalkUpTree @ 0x1401305F0 (NtfsWalkUpTree.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     ReadIndexBuffer @ 0x140132930 (ReadIndexBuffer.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddToAttributeList @ 0x14013405C (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1401349E8 (NtfsScanForFreeInstance.c)
 *     NtfsAddNameToParent @ 0x140134FD0 (NtfsAddNameToParent.c)
 *     AddToIndex @ 0x140135B10 (AddToIndex.c)
 *     InsertSimpleAllocation @ 0x140135FB0 (InsertSimpleAllocation.c)
 *     InsertSimpleRoot @ 0x140136A00 (InsertSimpleRoot.c)
 *     PushIndexRoot @ 0x140137C1C (PushIndexRoot.c)
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x14013C9D0 (NtfsReadAheadCachedBitmap.c)
 *     NtfsAllocateBitmapRun @ 0x140146AE0 (NtfsAllocateBitmapRun.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsRunIsClearOrSet @ 0x140148EB0 (NtfsRunIsClearOrSet.c)
 *     NtfsReallocateRange @ 0x14014B330 (NtfsReallocateRange.c)
 *     NtfsPinStream @ 0x14014B770 (NtfsPinStream.c)
 *     LookupLcns @ 0x14014C250 (LookupLcns.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsFindInFileRecord @ 0x14014EC20 (NtfsFindInFileRecord.c)
 *     NtfsCheckFileRecord @ 0x140151BF0 (NtfsCheckFileRecord.c)
 *     DeleteFromIndex @ 0x1401529A0 (DeleteFromIndex.c)
 *     NtfsRemoveLinkViaFlags @ 0x140153E2C (NtfsRemoveLinkViaFlags.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1401550F0 (NtfsDeallocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x1401555E4 (NtfsPinMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1401559C0 (NtfsDeallocateRecord.c)
 *     NtfsCloneFileRecord @ 0x1401566E0 (NtfsCloneFileRecord.c)
 *     GetIndexBuffer @ 0x14015694C (GetIndexBuffer.c)
 *     NtfsAllocateMftRecord @ 0x140156E20 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1401570B0 (NtfsAllocateRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x14015834C (NtfsInitializeRecordAllocation.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsMapExistingEas @ 0x140161DA0 (NtfsMapExistingEas.c)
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
 *     TxfAddTxfDataAttributeInternal @ 0x14017270C (TxfAddTxfDataAttributeInternal.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpgradeSecurity @ 0x140174E88 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeSecurity @ 0x140175310 (NtfsInitializeSecurity.c)
 *     NtfsGrowStandardInformation @ 0x140175DE4 (NtfsGrowStandardInformation.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRenameLinkInDir @ 0x140180684 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLinkToNewDir @ 0x140183058 (NtfsMoveLinkToNewDir.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     NtfsUpdateNormalizedName @ 0x140185A40 (NtfsUpdateNormalizedName.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsFindNameViaFlags @ 0x140187628 (NtfsFindNameViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x140187928 (NtfsUpdateFileNameFlags.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1401952F8 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsMergeFileRecords2 @ 0x140199CE4 (NtfsMergeFileRecords2.c)
 *     NtfsRestartChangeMapping @ 0x14019B110 (NtfsRestartChangeMapping.c)
 *     NtfsMergeFileRecords @ 0x14019B6C4 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x14019C48C (NtfsRedoAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsBuildMappingPairs @ 0x14019D5E0 (NtfsBuildMappingPairs.c)
 *     NtfsSetTotalAllocatedField @ 0x14019D8C4 (NtfsSetTotalAllocatedField.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeSize @ 0x14019E210 (NtfsChangeAttributeSize.c)
 *     NtfsInitializeExtendDirectory @ 0x1401B1010 (NtfsInitializeExtendDirectory.c)
 *     NtfsOpenSystemFile @ 0x1401B160C (NtfsOpenSystemFile.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     TxfReadTxfDataAttribute @ 0x1401C0644 (TxfReadTxfDataAttribute.c)
 *     NtfsGetMftRecord @ 0x1401C5FA0 (NtfsGetMftRecord.c)
 *     NtfsMapStream @ 0x1401C7390 (NtfsMapStream.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     NtOfsSetLength @ 0x1401F50A8 (NtOfsSetLength.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     NtfsMapOrPinPageInBitmap @ 0x140201C20 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsGetReparsePoint @ 0x1402137F0 (NtfsGetReparsePoint.c)
 *     NtfsLookupPrimaryLink @ 0x140217D50 (NtfsLookupPrimaryLink.c)
 *     NtfsChangeAttributeCompression @ 0x140219C20 (NtfsChangeAttributeCompression.c)
 *     NtfsFlushFcbFileRecords @ 0x14021F480 (NtfsFlushFcbFileRecords.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x140223388 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsNameIsStillPresent @ 0x14022B420 (NtfsNameIsStillPresent.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x14022DC0C (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x14022E084 (NtfsFillStatInfoFromMftRecord.c)
 *     SplitFileRecord @ 0x14022EA50 (SplitFileRecord.c)
 *     UpdateAttributeListEntry @ 0x14022F344 (UpdateAttributeListEntry.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x140233104 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsIsVolumeDirty @ 0x140236AC0 (NtfsIsVolumeDirty.c)
 *     MoveAttributeToOwnRecord @ 0x140238340 (MoveAttributeToOwnRecord.c)
 *     NtfsPreparePinWriteStream @ 0x1402391A0 (NtfsPreparePinWriteStream.c)
 *     NtfsGetAllocatedClustersCount @ 0x14023BCF4 (NtfsGetAllocatedClustersCount.c)
 *     TxfUpdateTopsMetadataStream @ 0x14023CF64 (TxfUpdateTopsMetadataStream.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x140244534 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsReadUsnWorker @ 0x140255360 (NtfsReadUsnWorker.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     NtfsSetAndGetVolumeTimes @ 0x14025E12C (NtfsSetAndGetVolumeTimes.c)
 *     NtfsScanMftBitmap @ 0x140260C4C (NtfsScanMftBitmap.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x140261034 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsReplaceAttribute @ 0x140264438 (NtfsReplaceAttribute.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     TxfReadTopsMetadataStream @ 0x14026E9AC (TxfReadTopsMetadataStream.c)
 *     NtfsQueryBadRanges @ 0x14026EC0C (NtfsQueryBadRanges.c)
 *     TxfMoveAttrToDifferentFile @ 0x14026FF20 (TxfMoveAttrToDifferentFile.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsStoreSecurityDescriptor @ 0x1402765DC (NtfsStoreSecurityDescriptor.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     NtfsSetZeroOnDeallocate @ 0x140281048 (NtfsSetZeroOnDeallocate.c)
 *     NtfsGetRetrievalPointers @ 0x140281778 (NtfsGetRetrievalPointers.c)
 *     NtfsFileLevelTrim @ 0x140282088 (NtfsFileLevelTrim.c)
 *     TxfPrepareToMoveAttribute @ 0x14028AB4C (TxfPrepareToMoveAttribute.c)
 *     NtfsBlockMftRecordAllocation @ 0x1402907B8 (NtfsBlockMftRecordAllocation.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 *     NtfsDeleteFromAttributeList @ 0x140294844 (NtfsDeleteFromAttributeList.c)
 *     NtfsGetReparsePointValue @ 0x140294F08 (NtfsGetReparsePointValue.c)
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 *     NtfsSetBitmapBits @ 0x140297EFC (NtfsSetBitmapBits.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 *     TxfDoModifySecurityWork @ 0x1402A418C (TxfDoModifySecurityWork.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1400B8640 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1400B980C (NtfsBuildCorruptionDescSimple.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400BAB94 (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140262204 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsTestCorruptionLru @ 0x1402628B8 (NtfsTestCorruptionLru.c)
 */

__int64 NtfsAttachCorruption_BadOrOrphanFRS(
        __int64 a1,
        __int16 a2,
        int a3,
        _DWORD a4,
        _DWORD *a5,
        __int64 a6,
        char a7,
        ...)
{
  __int64 v9; // rdx
  __int64 v10; // r14
  _DWORD *v11; // r15
  int v12; // eax
  int v13; // ecx
  int v14; // ebx
  PVOID PoolWithTag; // rax
  __int64 v16; // r8
  char v17; // r11
  __int64 v18; // rax
  int v19; // eax
  int v20; // r9d
  __int64 v21; // r15
  char v23; // [rsp+30h] [rbp-58h]
  __int64 v24; // [rsp+38h] [rbp-50h]
  int v25; // [rsp+50h] [rbp-38h] BYREF
  __int64 v26; // [rsp+54h] [rbp-34h]

  v9 = *(_QWORD *)(a1 + 104);
  v24 = v9;
  v23 = 0;
  v10 = a1 + 368;
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 )
  {
    v11 = a5;
    v12 = *a5;
  }
  else
  {
    v11 = a5;
    v12 = *a5;
    v13 = *a5;
    if ( *a5 >= 0x10u )
      goto LABEL_7;
  }
  v13 = v12;
  if ( v12 != 8 )
    a2 |= 0x800u;
LABEL_7:
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    a2 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      a2 |= 0x100u;
  }
  if ( v13 == 3 )
    *(_QWORD *)(a1 + 16) |= 0x4000uLL;
  if ( *v11 == 1 )
    SetFlagInterlocked((unsigned int *)(v9 + 24), 0x400000u);
  if ( (*(_DWORD *)(v10 + 8) & 1) != 0 )
  {
    v14 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421877u);
LABEL_31:
    v21 = v24;
    goto LABEL_32;
  }
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x400uLL, 0x6346744Eu);
  *(_QWORD *)v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x400uLL);
    *(_DWORD *)(v10 + 8) = 2;
    *(_DWORD *)(v10 + 12) = 1024;
    *(_DWORD *)(v10 + 8) = 3;
    v14 = 0;
  }
  else
  {
    v14 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x420CE4u);
  }
  if ( v14 < 0 )
    goto LABEL_31;
  v23 = 1;
  v14 = NtfsInitializeCorruptionRecordHeader((__int64 *)v10, a2);
  if ( v14 < 0 )
  {
    v21 = v24;
    goto LABEL_33;
  }
  if ( a7 )
  {
    v18 = *(_QWORD *)v11;
    v25 = 1;
    v26 = v18;
    v19 = NtfsBuildCorruptionDescSimple((__int64 *)v10, 4u, v16, 0xCu, &v25);
  }
  else
  {
    v19 = NtfsBuildCorruptionDescSimple((__int64 *)v10, 3u, v16, 8u, v11);
  }
  v14 = v19;
  if ( v19 < 0 || (a2 & 2) == 0 )
    goto LABEL_31;
  NtfsBuildCorruptionCtx_CallStack(v10, a3, 1, v20);
  v21 = v24;
  NtfsTestCorruptionLru(v24, v10);
LABEL_32:
  v17 = v23;
LABEL_33:
  if ( v14 < 0 )
  {
    if ( v17 )
      NtfsUninitializeCorruptionReference(v10);
    if ( (a2 & 2) != 0 )
    {
      if ( (a2 & 0x100) != 0 || (a2 & 0x800) != 0 && (*(_DWORD *)(v21 + 6904) & 0x400) != 0 )
      {
        *(_QWORD *)(a1 + 16) |= 0x1000uLL;
      }
      else if ( (a2 & 0x1000) == 0 )
      {
        *(_QWORD *)(a1 + 16) |= 0x2000uLL;
      }
    }
  }
  return (unsigned int)v14;
}
