/*
 * XREFs of NtfsLookupInFileRecord @ 0x1C00C4CC0
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0014CD8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsResidentWrite @ 0x1C001F028 (NtfsResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C001F854 (NtfsNonCachedResidentRead.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0021A30 (NtfsInitializeUpcaseInfo.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0022024 (NtfsSetVolumeInformationFlags.c)
 *     NtfsInitializeDirectory @ 0x1C0022954 (NtfsInitializeDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0022D78 (NtfsInitializeRepairLog.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsUpgradeFileSecurity @ 0x1C003BBE0 (NtfsUpgradeFileSecurity.c)
 *     NtfsUpdateFcbAndScb @ 0x1C003EB2C (NtfsUpdateFcbAndScb.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C003EE34 (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfOverwriteAttribute @ 0x1C004189C (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C0044214 (TxfClearTxfDataAttribute.c)
 *     TxfResetRm @ 0x1C00451A0 (TxfResetRm.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C008C000 (NtfsQueryFileLayoutWorker.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsAddSparseAllocation @ 0x1C0090D88 (NtfsAddSparseAllocation.c)
 *     NtfsIsVolumeDirty @ 0x1C0091DA0 (NtfsIsVolumeDirty.c)
 *     DeleteIndexBuffer @ 0x1C0095BC4 (DeleteIndexBuffer.c)
 *     NtfsDeallocateMftRecord @ 0x1C0096878 (NtfsDeallocateMftRecord.c)
 *     PushIndexRoot @ 0x1C0097704 (PushIndexRoot.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0098970 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsGetReparsePointValue @ 0x1C0098E80 (NtfsGetReparsePointValue.c)
 *     NtfsMapExistingEas @ 0x1C00993DC (NtfsMapExistingEas.c)
 *     NtfsCommonSetEa @ 0x1C0099950 (NtfsCommonSetEa.c)
 *     NtfsOverwriteAttr @ 0x1C009A620 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C009B1A4 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C009B8A4 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceFileEas @ 0x1C009BE0C (NtfsReplaceFileEas.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C009C210 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C009CA78 (NtfsGetPurgeKernelEAState.c)
 *     NtfsSetAllocationInfo @ 0x1C009D098 (NtfsSetAllocationInfo.c)
 *     NtfsPrefetchFile @ 0x1C009DDA0 (NtfsPrefetchFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsAllocateMftRecord @ 0x1C00AE62C (NtfsAllocateMftRecord.c)
 *     NtfsAddNameToParent @ 0x1C00B0360 (NtfsAddNameToParent.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00B0F58 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B3368 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00B395C (NtfsUpdateFileNameInParent.c)
 *     NtfsReallocateRange @ 0x1C00B4A5C (NtfsReallocateRange.c)
 *     NtfsReadUsnWorker @ 0x1C00BBE20 (NtfsReadUsnWorker.c)
 *     NtfsGetRetrievalPointers @ 0x1C00BC288 (NtfsGetRetrievalPointers.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00C1B7C (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1F30 (NtfsUpdateNormalizedName.c)
 *     NtfsWalkUpTree @ 0x1C00C2320 (NtfsWalkUpTree.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     FindFirstIndexEntry @ 0x1C00C3F80 (FindFirstIndexEntry.c)
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00D9600 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00DAD40 (NtfsRenameLinkInDir.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00DB358 (NtfsLoadSecurityDescriptor.c)
 *     FindMoveableIndexRoot @ 0x1C00DBAE4 (FindMoveableIndexRoot.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DD5C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsGetAttributeListSize @ 0x1C00DDD18 (NtfsGetAttributeListSize.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E29E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00E3400 (NtfsUpdateFileRecordUsn.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCommonQueryEa @ 0x1C00E42CC (NtfsCommonQueryEa.c)
 *     NtfsGetReparsePoint @ 0x1C00E48F0 (NtfsGetReparsePoint.c)
 *     NtOfsPutData @ 0x1C00E5E74 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00E62EC (NtOfsSetLength.c)
 *     NtfsQueryStandardInfo @ 0x1C00E7278 (NtfsQueryStandardInfo.c)
 *     NtfsChangeAttributeCompression @ 0x1C00E86D0 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00E91B0 (NtfsSetTotalAllocatedField.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED300 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     NtfsGetObjectIdInternal @ 0x1C00F1ACC (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C00F32F0 (NtfsSetObjectIdInternal.c)
 *     NtfsModifySecurity @ 0x1C00F5CA0 (NtfsModifySecurity.c)
 *     NtfsMoveQuotaOwner @ 0x1C00F60D0 (NtfsMoveQuotaOwner.c)
 *     NtfsQueryStreamsInfo @ 0x1C00F759C (NtfsQueryStreamsInfo.c)
 *     NtfsMergeFileRecords2 @ 0x1C00F7B10 (NtfsMergeFileRecords2.c)
 *     NtfsQueryEaInfo @ 0x1C00FB618 (NtfsQueryEaInfo.c)
 *     MoveAttributeToOwnRecord @ 0x1C00FC51C (MoveAttributeToOwnRecord.c)
 *     NtfsLookupPrimaryLink @ 0x1C00FD9A0 (NtfsLookupPrimaryLink.c)
 *     NtfsIsFileDeleteable @ 0x1C00FDBCC (NtfsIsFileDeleteable.c)
 *     NtfsPurgeKernelEA @ 0x1C00FDEC8 (NtfsPurgeKernelEA.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00FE3D0 (NtfsFlushFcbFileRecords.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0101AFC (NtfsDeleteObjectIdInternal.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0102140 (NtfsQueryCompressedFileSize.c)
 *     NtfsNameIsStillPresent @ 0x1C0102DF0 (NtfsNameIsStillPresent.c)
 *     NtfsAddToAttributeList @ 0x1C0103200 (NtfsAddToAttributeList.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0104AAC (NtfsDeleteFromAttributeList.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01069D8 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsGetVolumeInformation @ 0x1C0106B88 (NtfsGetVolumeInformation.c)
 *     NtOfsCreateIndex @ 0x1C0107868 (NtOfsCreateIndex.c)
 *     NtfsUpgradeSecurity @ 0x1C01081B4 (NtfsUpgradeSecurity.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01084AC (NtfsUpdateVolumeInfo.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0109ADC (NtfsInitializeExtendDirectory.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E804 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C010F6D0 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C0112060 (TxfInitializeTxfDir.c)
 *     TxfReadTopsMetadataStream @ 0x1C0113184 (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x1C0115070 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01152A8 (TxfUpdateTopsMetadataStream.c)
 *     TxfInitializeRootDirScb @ 0x1C0115854 (TxfInitializeRootDirScb.c)
 *     NtfsScanMftBitmap @ 0x1C012BC38 (NtfsScanMftBitmap.c)
 *     SplitFileRecord @ 0x1C012F00C (SplitFileRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C015BA34 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C015C050 (NtfsCleanAttributeList.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C015C7C0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C015E590 (NtfsFindNameViaFlags.c)
 *     NtfsGrowStandardInformation @ 0x1C015E898 (NtfsGrowStandardInformation.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C015EBE0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsMergeFileRecords @ 0x1C015ED30 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C015F8C4 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C0160414 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C0160FDC (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C0161404 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0161860 (NtfsUpdateFileNameFlags.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0163C5C (NtfsBlockMftRecordAllocation.c)
 *     NtfsResizeCorruptLog @ 0x1C01685FC (NtfsResizeCorruptLog.c)
 *     NtfsRemoveReparsePoint @ 0x1C01717C8 (NtfsRemoveReparsePoint.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C0173878 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C0173B1C (NtfsQueryLinksInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C0175884 (NtfsStreamRename.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01766FC (NtfsAddLinkInformationToBuffer.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsLookupLcnWorker @ 0x1C017DF00 (NtfsLookupLcnWorker.c)
 *     NtfsRepairCopiesInternal @ 0x1C0182AAC (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C0184D98 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0189664 (NtfsSetZeroOnDeallocate.c)
 *     NtfsUpdateAttributeTable @ 0x1C018A624 (NtfsUpdateAttributeTable.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0191018 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C0191850 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01984A8 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C019CF20 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C019E788 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01AAD64 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C01ACB40 (TxfCreateBackupAttr.c)
 *     TxfGetBackupFcb @ 0x1C01AFF18 (TxfGetBackupFcb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01B28EC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01B2FF8 (TxfPrepareFileForTxfLogging.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01B3A84 (TxfPrepareToMoveAttribute.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01B7574 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01BD900 (TxfFsctlWriteBackupInformation.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C01BDED4 (TxfAddTxfDataAttributeInternal.c)
 *     TxfOpenNamedAttribute @ 0x1C01BF570 (TxfOpenNamedAttribute.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C01CADC4 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C01D0280 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01D1198 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01D365C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C01D5350 (TxfResolveShortNameConflict.c)
 *     TxfUndoCreateAttr @ 0x1C01DBC44 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnWorker @ 0x1C01E0B20 (NtfsDeleteUsnWorker.c)
 *     NtOfsDeleteAttribute @ 0x1C01E1048 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C01E3294 (NtOfsDeleteIndex.c)
 *     NtfsSetFsLabelInfo @ 0x1C01E430C (NtfsSetFsLabelInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsMapStream @ 0x1C00B5F5C (NtfsMapStream.c)
 *     NtfsFindInFileRecord @ 0x1C00C5050 (NtfsFindInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00C5220 (NtfsReadFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsLookupInFileRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        PCUNICODE_STRING ConstantNameB,
        __int64 a6,
        char a7,
        void *Buf2,
        int Size,
        __int64 a10)
{
  __int64 v10; // rbx
  __int64 v15; // r10
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdx
  _DWORD *v18; // rdi
  int v19; // eax
  __int64 v20; // rcx
  unsigned __int64 v22; // rdx
  _QWORD *v23; // r12
  _QWORD *v24; // r14
  unsigned __int64 v25; // rdi
  unsigned int v26; // r8d
  __int64 v27; // rax
  void *v28; // rcx
  int v29; // r8d
  __int64 Scb; // r13
  ULONG v31; // r9d
  __int64 v32; // rsi
  __int64 v33; // rsi
  void *Source1; // [rsp+38h] [rbp-70h]
  int v35[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v36; // [rsp+58h] [rbp-50h] BYREF
  unsigned __int64 v37; // [rsp+60h] [rbp-48h] BYREF
  _WORD v38[4]; // [rsp+68h] [rbp-40h] BYREF
  unsigned __int64 v39; // [rsp+70h] [rbp-38h]

  v10 = a10;
  v15 = *(_QWORD *)(a10 + 16);
  if ( v15 )
  {
    if ( !*(_BYTE *)(a10 + 25) )
    {
      v18 = *(_DWORD **)a10;
      if ( !*(_BYTE *)(a10 + 24) )
        v18 = (_DWORD *)((char *)v18 + (unsigned int)v18[1]);
      v22 = *(_QWORD *)(a10 + 8);
      if ( (unsigned __int64)v18 < v22 || (unsigned __int64)v18 >= v22 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 344LL) )
      {
        v32 = a2 + 8;
        NtfsAttachCorruption_BadFRS(a1, 2, 215575, a4, v32, 0LL);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034A17LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 215575);
        NtfsRaiseStatusInternal(a1, -1073741566, v32, 0, 215575LL);
      }
      *(_BYTE *)(a10 + 24) = 0;
      if ( *v18 == -1 )
        return 0;
      if ( !v18[1] )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 215590, a4, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v18, (_LIST_ENTRY *)0x5000034A26LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 215590);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 215590LL);
      }
      if ( a4 )
        return NtfsFindInFileRecord(a1, a2, (int)v18, v10, a4, ConstantNameB, a7, Buf2, Size);
LABEL_22:
      *(_QWORD *)v10 = v18;
      return 1;
    }
    v16 = *(_QWORD *)(a10 + 8);
    v17 = *(_QWORD *)a10;
    v37 = v16;
    *(_QWORD *)v35 = v17;
    *(_BYTE *)(a10 + 25) = 0;
    v36 = v15;
  }
  else
  {
    NtfsReadFileRecord(a1, *(_QWORD *)(a10 + 80), (__int64)&v36, (__int64)&v37, (__int64)v35);
    v16 = v37;
    v17 = *(_QWORD *)v35;
    *(_QWORD *)(v10 + 16) = v36;
    *(_QWORD *)(v10 + 8) = v16;
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_QWORD *)(v10 + 48) = 0LL;
  }
  v18 = (_DWORD *)v17;
  if ( a3 && *a3 != *(_DWORD *)(a2 + 8) && a4 == 16 && *(_DWORD *)v17 == 16 )
  {
    *(_QWORD *)v10 = v17;
    return 1;
  }
  v19 = *(_DWORD *)v17;
  if ( *(_DWORD *)v17 > 0x20u )
  {
LABEL_11:
    if ( a4 && (a4 != 16 || *v18 != 16) )
      return NtfsFindInFileRecord(a1, a2, (int)v18, v10, a4, ConstantNameB, a7, Buf2, Size);
    goto LABEL_22;
  }
  while ( 1 )
  {
    v20 = *(unsigned int *)(v17 + 4);
    if ( !(_DWORD)v20 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 215469, a4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, *(__int64 *)v35, (_LIST_ENTRY *)0x4F000349ADLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 215469);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 215469LL);
    }
    if ( v19 == 32 )
      break;
    v17 += v20;
    *(_QWORD *)v35 = v17;
    if ( v17 < v16 || v17 >= v16 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 344LL) )
    {
      v33 = a2 + 8;
      NtfsAttachCorruption_BadFRS(a1, 2, 215547, a4, v33, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000349FBLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 215547);
      NtfsRaiseStatusInternal(a1, -1073741566, v33, 0, 215547LL);
    }
    v19 = *(_DWORD *)v17;
    if ( *(_DWORD *)v17 > 0x20u )
      goto LABEL_11;
  }
  *(_QWORD *)v10 = v17;
  if ( a4 == 32 )
    return 1;
  *(_QWORD *)(v10 + 48) = v17;
  v23 = (_QWORD *)(v10 + 40);
  v24 = (_QWORD *)(v10 + 56);
  v25 = v17;
  if ( *(_BYTE *)(v17 + 8) )
  {
    v29 = *(_DWORD *)v17;
    v38[0] = 2 * *(unsigned __int8 *)(v17 + 9);
    v38[1] = v38[0];
    v39 = v17 + *(unsigned __int16 *)(v17 + 10);
    Scb = NtfsCreateScb(a1, a2, v29, (unsigned int)v38, 0, 0LL, (__int64)&a10);
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, Scb, v25);
    NtfsCreateInternalAttributeStream(a1, Scb, 0, 0, (__int64)L"&(", 0LL);
    v31 = *(_DWORD *)(v25 + 48);
    if ( v31 > 0x40000 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073740761, 200403);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 200403LL);
    }
    NtfsMapStream(a1, Scb, 0LL, v31, (PVOID *)(v10 + 40), (PVOID *)(v10 + 56));
    v26 = *(_DWORD *)(v25 + 48);
    v17 = *(_QWORD *)v35;
  }
  else
  {
    *v24 = v17 + *(unsigned __int16 *)(v17 + 20);
    v26 = *(_DWORD *)(v17 + 16);
    *v23 = *(_QWORD *)(v10 + 16);
    *(_QWORD *)(v10 + 16) = 0LL;
  }
  v27 = *v24 + v26;
  *(_QWORD *)(v10 + 32) = *v24;
  *(_QWORD *)(v10 + 64) = v27;
  if ( *(_BYTE *)(v17 + 8) )
  {
    *(_QWORD *)(v10 + 72) = *v23;
    *v23 = *(_QWORD *)(v10 + 16);
LABEL_38:
    *(_QWORD *)(v10 + 16) = 0LL;
    goto LABEL_30;
  }
  v28 = *(void **)(v10 + 16);
  if ( v28 )
  {
    CcUnpinData(v28);
    goto LABEL_38;
  }
LABEL_30:
  LODWORD(Source1) = Size;
  return NtfsLookupExternalAttribute(a1, a2, a4, a6, a7, Buf2, (size_t)Source1, v10);
}
