/*
 * XREFs of NtfsAttachCorruption_BadFRS @ 0x1C016940C
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C000B4F0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0014CD8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsPlanComplexIoRuns @ 0x1C001EAA4 (NtfsPlanComplexIoRuns.c)
 *     NtfsResidentWrite @ 0x1C001F028 (NtfsResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C001F854 (NtfsNonCachedResidentRead.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0020414 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsFixDataError @ 0x1C002080C (NtfsFixDataError.c)
 *     NtfsInitializeRepairLog @ 0x1C0022D78 (NtfsInitializeRepairLog.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsInitiateRepair @ 0x1C003C798 (NtfsInitiateRepair.c)
 *     TxfOverwriteAttribute @ 0x1C004189C (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C0044214 (TxfClearTxfDataAttribute.c)
 *     NtfsGetVolumeBitmap @ 0x1C0090300 (NtfsGetVolumeBitmap.c)
 *     NtfsAddSparseAllocation @ 0x1C0090D88 (NtfsAddSparseAllocation.c)
 *     NtfsIsVolumeDirty @ 0x1C0091DA0 (NtfsIsVolumeDirty.c)
 *     NtfsDeallocateMftRecord @ 0x1C0096878 (NtfsDeallocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C0096BF0 (NtfsPinMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0096D3C (NtfsDeallocateRecord.c)
 *     NtfsPreparePinWriteStream @ 0x1C0098B1C (NtfsPreparePinWriteStream.c)
 *     NtfsGetReparsePointValue @ 0x1C0098E80 (NtfsGetReparsePointValue.c)
 *     NtfsMapExistingEas @ 0x1C00993DC (NtfsMapExistingEas.c)
 *     NtfsOverwriteAttr @ 0x1C009A620 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C009B1A4 (NtfsReplaceAttribute.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C009C210 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsSetAllocationInfo @ 0x1C009D098 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsAllocateMftRecord @ 0x1C00AE62C (NtfsAllocateMftRecord.c)
 *     NtfsAddNameToParent @ 0x1C00B0360 (NtfsAddNameToParent.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00B0F58 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B3368 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00B395C (NtfsUpdateFileNameInParent.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsGetHighestVcn @ 0x1C00B49B0 (NtfsGetHighestVcn.c)
 *     NtfsReallocateRange @ 0x1C00B4A5C (NtfsReallocateRange.c)
 *     NtfsMapStream @ 0x1C00B5F5C (NtfsMapStream.c)
 *     NtfsPinStream @ 0x1C00B848C (NtfsPinStream.c)
 *     NtfsReadUsnWorker @ 0x1C00BBE20 (NtfsReadUsnWorker.c)
 *     NtfsGetRetrievalPointers @ 0x1C00BC288 (NtfsGetRetrievalPointers.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1F30 (NtfsUpdateNormalizedName.c)
 *     NtfsWalkUpTree @ 0x1C00C2320 (NtfsWalkUpTree.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     ReadIndexBuffer @ 0x1C00C4630 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00C5050 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00C53B0 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00C5790 (NtfsCheckFileRecord.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00D9600 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00DAD40 (NtfsRenameLinkInDir.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DD5C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E29E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00E3400 (NtfsUpdateFileRecordUsn.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsGetReparsePoint @ 0x1C00E48F0 (NtfsGetReparsePoint.c)
 *     NtOfsPutData @ 0x1C00E5E74 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00E62EC (NtOfsSetLength.c)
 *     NtfsQueryStandardInfo @ 0x1C00E7278 (NtfsQueryStandardInfo.c)
 *     NtfsChangeAttributeCompression @ 0x1C00E86D0 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00E91B0 (NtfsSetTotalAllocatedField.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED300 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C00F3CB8 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsMoveQuotaOwner @ 0x1C00F60D0 (NtfsMoveQuotaOwner.c)
 *     NtfsMergeFileRecords2 @ 0x1C00F7B10 (NtfsMergeFileRecords2.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     MoveAttributeToOwnRecord @ 0x1C00FC51C (MoveAttributeToOwnRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00FD4B8 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsLookupPrimaryLink @ 0x1C00FD9A0 (NtfsLookupPrimaryLink.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00FE3D0 (NtfsFlushFcbFileRecords.c)
 *     NtfsNameIsStillPresent @ 0x1C0102DF0 (NtfsNameIsStillPresent.c)
 *     NtfsAddToAttributeList @ 0x1C0103200 (NtfsAddToAttributeList.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0104AAC (NtfsDeleteFromAttributeList.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01069D8 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsInitializeSecurity @ 0x1C01075F8 (NtfsInitializeSecurity.c)
 *     NtfsUpgradeSecurity @ 0x1C01081B4 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0109ADC (NtfsInitializeExtendDirectory.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsOpenSystemFile @ 0x1C010D2F0 (NtfsOpenSystemFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     TxfReadTopsMetadataStream @ 0x1C0113184 (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x1C0115070 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01152A8 (TxfUpdateTopsMetadataStream.c)
 *     NtfsFileLevelTrim @ 0x1C0127F44 (NtfsFileLevelTrim.c)
 *     NtfsScanMftBitmap @ 0x1C012BC38 (NtfsScanMftBitmap.c)
 *     SplitFileRecord @ 0x1C012F00C (SplitFileRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C015BA34 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C015C050 (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C015C408 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C015C7C0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsFindNameViaFlags @ 0x1C015E590 (NtfsFindNameViaFlags.c)
 *     NtfsGrowStandardInformation @ 0x1C015E898 (NtfsGrowStandardInformation.c)
 *     NtfsMergeFileRecords @ 0x1C015ED30 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C015F8C4 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C0160414 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 *     NtfsScanForFreeInstance @ 0x1C0161254 (NtfsScanForFreeInstance.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C0161404 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0161860 (NtfsUpdateFileNameFlags.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     UpdateAttributeListEntry @ 0x1C0163350 (UpdateAttributeListEntry.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C016394C (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0163C5C (NtfsBlockMftRecordAllocation.c)
 *     NtfsResizeCorruptLog @ 0x1C01685FC (NtfsResizeCorruptLog.c)
 *     NtfsRemoveReparsePoint @ 0x1C01717C8 (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C0175884 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsRepairCopiesInternal @ 0x1C0182AAC (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C0184D98 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0189664 (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanIndexBuffer @ 0x1C018D73C (NtfsCleanIndexBuffer.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0191018 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C0191850 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01984A8 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C019CF20 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01A6440 (NtfsVerifyAndFixMftBitmap.c)
 *     TxfCreateBackupAttr @ 0x1C01ACB40 (TxfCreateBackupAttr.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01B3A84 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01BC9F8 (TxfFsctlReadBackupInformation.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C01BDED4 (TxfAddTxfDataAttributeInternal.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C01CADC4 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C01D0280 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01D365C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C01D5350 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C016AFB8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C016B4E8 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C016E458 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C016E4CC (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C017023C (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0170A5C (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_BadFRS(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6)
{
  unsigned __int16 v6; // bx
  __int64 v8; // r13
  char v9; // r10
  __int64 v11; // r14
  int v12; // esi
  __int64 v13; // r8
  int v14; // r9d
  char v15; // [rsp+20h] [rbp-68h]
  char v16; // [rsp+30h] [rbp-58h]

  v6 = a2;
  v8 = *(_QWORD *)(a1 + 64);
  v9 = 0;
  v16 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 && (a2 & 2) != 0 )
    return 0LL;
  v11 = a1 + 328;
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 || *a5 < 0x10u )
    v6 = a2 | 0x800;
  if ( (*(_DWORD *)(v8 + 4) & 0x10000000) == 0 )
  {
    v6 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v6 |= 0x100u;
  }
  if ( *a5 == 3 )
    *(_DWORD *)(a1 + 12) |= 0x4000u;
  if ( (*(_DWORD *)(a1 + 336) & 1) == 0 )
  {
    v15 = 1;
    v12 = NtfsInitializeCorruptionReference(a1 + 328, 0LL, 0LL, 0LL, v15);
    if ( v12 >= 0 )
    {
      v16 = 1;
      v12 = NtfsInitializeCorruptionRecordHeader(v11, v6);
      if ( v12 < 0 )
        goto LABEL_20;
      v12 = NtfsBuildCorruptionDescSimple(v11, 3LL, v13, 8LL, a5);
      if ( v12 >= 0 && (v6 & 2) != 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v11, a3, 1, v14);
        NtfsTestCorruptionLru(v8, v11);
      }
    }
    v9 = v16;
    goto LABEL_20;
  }
  v12 = -1073741823;
LABEL_20:
  if ( v12 < 0 )
  {
    if ( v9 )
      NtfsUninitializeCorruptionReference(v11);
    if ( (v6 & 2) != 0 )
    {
      if ( (v6 & 0x100) != 0 || (v6 & 0x800) != 0 && (*(_DWORD *)(v8 + 6920) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x1000u;
      }
      else if ( (v6 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v12;
}
