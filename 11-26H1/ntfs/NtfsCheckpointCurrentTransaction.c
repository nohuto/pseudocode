/*
 * XREFs of NtfsCheckpointCurrentTransaction @ 0x14016A0D0
 * Callers:
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x14000D810 (NtfsWriteUsnCloseRecordAndCheckpointTransaction.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x14000D8E0 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfFlushStreamForOpenProcessing @ 0x14001223C (TxfFlushStreamForOpenProcessing.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsCleanQuotaFileMetadata @ 0x14004D400 (NtfsCleanQuotaFileMetadata.c)
 *     TxfExtendTopsStream @ 0x140053D44 (TxfExtendTopsStream.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1400B9FA0 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroDaxRange @ 0x1400C5454 (NtfsZeroDaxRange.c)
 *     NtfsCompleteLargeAllocation @ 0x1400CBA28 (NtfsCompleteLargeAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1400CBC18 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsStreamRename @ 0x1400D341C (NtfsStreamRename.c)
 *     NtfsRepairObjectId @ 0x1400E40D0 (NtfsRepairObjectId.c)
 *     NtfsRepairPerFileQuota @ 0x1400E7820 (NtfsRepairPerFileQuota.c)
 *     TxfCreateBackupAttr @ 0x1400FB8A4 (TxfCreateBackupAttr.c)
 *     TxfCreateNewRMGuid @ 0x1400FDF80 (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x1400FF990 (TxfFsctlModifyRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x140101D98 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1401030F8 (TxfUndoAddTxfFileId.c)
 *     TxfClearDir @ 0x140103938 (TxfClearDir.c)
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 *     TxfSatisfyFlushForTopsRange @ 0x140106C48 (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x14010C9F8 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x14010D13C (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x14010D7C8 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x14010D92C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x14010E964 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14010FA6C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x14010FF8C (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x140110E10 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x140110FAC (TxfRedoZeroUserRange.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1401141D8 (TxfUndoTempBitChangeFile.c)
 *     TxfEnumerateTxfDir @ 0x1401143F0 (TxfEnumerateTxfDir.c)
 *     NtfsDeleteUsnSpecial @ 0x140114680 (NtfsDeleteUsnSpecial.c)
 *     NtfsSetBasicInfo @ 0x140129810 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateAllInformation @ 0x14012BB38 (NtfsUpdateAllInformation.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsPersistDelayedAllocation @ 0x1401496A0 (NtfsPersistDelayedAllocation.c)
 *     NtfsIterateMft @ 0x14014D570 (NtfsIterateMft.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsOpenNewAttr @ 0x140163120 (NtfsOpenNewAttr.c)
 *     NtfsCommonClose @ 0x140167CB0 (NtfsCommonClose.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     TxfInitializeRootDirScb @ 0x1401723E0 (TxfInitializeRootDirScb.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x14017B010 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTeardownFromLcb @ 0x14017E3E0 (NtfsTeardownFromLcb.c)
 *     NtfsRenameLinkInDir @ 0x140180684 (NtfsRenameLinkInDir.c)
 *     NtfsModifySecurity @ 0x1401817E8 (NtfsModifySecurity.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x140182410 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsMoveLinkToNewDir @ 0x140183058 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameToPrivateDir @ 0x140183C9C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     TxfDeleteReparsePoint @ 0x14018B700 (TxfDeleteReparsePoint.c)
 *     TxfCreateBackupFile @ 0x14018C38C (TxfCreateBackupFile.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x140194A80 (NtfsCacheSharedSecurityByDescriptor.c)
 *     TxfAddTxfFileIdInternal @ 0x140196774 (TxfAddTxfFileIdInternal.c)
 *     TxfChangeReparsePoint @ 0x140198B2C (TxfChangeReparsePoint.c)
 *     NtfsCommonVolumeOpen @ 0x1401A4890 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1401C0068 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfIoCreateFile @ 0x1401C0B60 (TxfIoCreateFile.c)
 *     TxfInitializeTxfDir @ 0x1401C0E78 (TxfInitializeTxfDir.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsDeleteAllocationForward @ 0x1401CFCA8 (NtfsDeleteAllocationForward.c)
 *     NtfsTrimUsnJournal @ 0x1401D00D4 (NtfsTrimUsnJournal.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1401D9C34 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401EBFC8 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1401ECF54 (TxfUndoModifySecurityFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1401F7670 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsOpenFcbById @ 0x140208440 (NtfsOpenFcbById.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x14020A5E8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfCreateAndAcquireFcb @ 0x14020C6F4 (TxfCreateAndAcquireFcb.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushAndPurgeScb @ 0x140210F24 (NtfsFlushAndPurgeScb.c)
 *     NtfsChangeAttributeCompression @ 0x140219C20 (NtfsChangeAttributeCompression.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsSetSparse @ 0x1402260F4 (NtfsSetSparse.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     TxfCleanTxfDir @ 0x140231F6C (TxfCleanTxfDir.c)
 *     TxfMakeRmLive @ 0x14023C3C0 (TxfMakeRmLive.c)
 *     TxfThawRmForSnapshot @ 0x14023CAF0 (TxfThawRmForSnapshot.c)
 *     TxfTransMgrCheckpoint @ 0x14023D4E0 (TxfTransMgrCheckpoint.c)
 *     TxfRollforwardRedo @ 0x14023E538 (TxfRollforwardRedo.c)
 *     TxfTransSetAttrSizes @ 0x140241530 (TxfTransSetAttrSizes.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     TxfFreezeRmForSnapshot @ 0x140255A68 (TxfFreezeRmForSnapshot.c)
 *     TxfActOnFile @ 0x140256238 (TxfActOnFile.c)
 *     NtfsFinishBuffers @ 0x1402573B0 (NtfsFinishBuffers.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402596F4 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x14025C658 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     NtfsReplaceAttribute @ 0x140264438 (NtfsReplaceAttribute.c)
 *     NtfsDeleteUsnJournal @ 0x1402653B8 (NtfsDeleteUsnJournal.c)
 *     NtfsOpenSubdirectory @ 0x140267774 (NtfsOpenSubdirectory.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     NtfsZeroData @ 0x14026C778 (NtfsZeroData.c)
 *     NtfsWriteUsnCloseRecord @ 0x14026D1C8 (NtfsWriteUsnCloseRecord.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     TxfScavengeTxfIds @ 0x14027BE90 (TxfScavengeTxfIds.c)
 *     NtfsSetCaseSensitiveInfo @ 0x14027CF24 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsCreateUsnJournal @ 0x1402805BC (NtfsCreateUsnJournal.c)
 *     NtfsFileLevelTrim @ 0x140282088 (NtfsFileLevelTrim.c)
 *     NtfsSetKnownFolderInfo @ 0x140287BB8 (NtfsSetKnownFolderInfo.c)
 *     NtfsWriteUsnReason @ 0x14028EDA0 (NtfsWriteUsnReason.c)
 *     NtfsRemoveDataAttributes @ 0x14028F4BC (NtfsRemoveDataAttributes.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 *     NtfsWriteRawEncrypted @ 0x1402982E4 (NtfsWriteRawEncrypted.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1402A0F84 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFindRollbackStructByType @ 0x14001DEC0 (NtfsFindRollbackStructByType.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsIsFileStillValid @ 0x14016B040 (NtfsIsFileStillValid.c)
 */

__int64 __fastcall NtfsCheckpointCurrentTransaction(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbp
  _QWORD *i; // rbx
  _QWORD **v5; // rbx
  _QWORD *v6; // rsi
  int v7; // eax
  _QWORD **v8; // rsi
  __int64 j; // rbx
  __int64 v10; // rdi
  __int64 v11; // rax
  _QWORD *v12; // r14
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // rcx
  _QWORD *v18; // rax

  result = *(unsigned int *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 104);
  if ( (result & 0x80000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 256) )
      NtfsWriteUsnJournalChanges(a1);
    if ( (*(_BYTE *)(a1 + 16) & 4) != 0 )
    {
      for ( i = *(_QWORD **)(a1 + 152); i != (_QWORD *)(a1 + 152); i = (_QWORD *)*i )
      {
        if ( (*((_DWORD *)i - 19) & 0x10) != 0 && (unsigned __int8)NtfsIsFileStillValid(i - 10) )
          NtfsUpdateStandardInformation(a1, (_DWORD)i - 80);
      }
      *(_QWORD *)(a1 + 16) &= ~4uLL;
    }
    NtfsCommitCurrentTransaction(a1);
    v5 = (_QWORD **)(a1 + 168);
    while ( 1 )
    {
      v6 = *v5;
      if ( *v5 == v5 )
        break;
      v12 = v6 - 2;
      NtfsAcquireExclusiveScbEx(a1, v6[2], 4u);
      v13 = *(v6 - 2);
      if ( *(_QWORD **)(*v12 + 8LL) != v12 )
        goto LABEL_34;
      v14 = (_QWORD *)*(v6 - 1);
      if ( (_QWORD *)*v14 != v12 )
        goto LABEL_34;
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      v15 = v12[4];
      v16 = *(_DWORD *)(v15 + 636);
      if ( *(_DWORD *)(v15 + 632) > v16 )
        *(_DWORD *)(v15 + 632) = v16;
      *(_DWORD *)(v12[4] + 636LL) = -1;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v12[4] + 184LL), 0);
      v17 = *v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v18 = (_QWORD *)v6[1], (_QWORD *)*v18 != v6) )
LABEL_34:
        __fastfail(3u);
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      if ( *((_DWORD *)v12 + 10) == 32 )
        ExFreeToLookasideListEx(&NtfsDeallocatedRecordsLookasideList, v6 - 2);
      else
        ExFreePoolWithTag(v6 - 2, 0);
    }
    *(_QWORD *)(a1 + 184) = 0LL;
    if ( !*(_DWORD *)(v3 + 4848) )
    {
      v7 = *(_DWORD *)(a1 + 4);
      if ( (v7 & 0x2000) != 0 )
      {
        *(_DWORD *)(a1 + 4) = v7 & 0xFFFFDFFF;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v3 + 40) + 184LL), 0);
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    v8 = (_QWORD **)(a1 + 280);
    result = (__int64)NtfsFindRollbackStructByType((_QWORD **)(a1 + 280), 1831, 0LL);
    for ( j = result; result; j = result )
    {
      v10 = *(_QWORD *)(j + 80);
      if ( v10 )
      {
        *(_QWORD *)(j + 24) = *(_QWORD *)(v10 + 24);
        v11 = *(_QWORD *)(v10 + 192);
        if ( v10 == *(_QWORD *)(v11 + 48) || v10 == *(_QWORD *)(v11 + 208) )
        {
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v10 + 640), 0LL);
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v10 + 672), 0LL);
        }
        *(_QWORD *)(j + 32) = *(_QWORD *)(v10 + 32);
        *(_QWORD *)(j + 40) = *(_QWORD *)(v10 + 40);
        *(_QWORD *)(j + 48) = *(_QWORD *)(v10 + 464);
        *(_QWORD *)(j + 56) = *(_QWORD *)(v10 + 472);
        if ( (*(_DWORD *)(*(_QWORD *)(v10 + 184) + 4LL) & 4) != 0 )
        {
          *(_QWORD *)(j + 64) = 0x7FFFFFFFFFFFFFFFLL;
          *(_QWORD *)(j + 72) = 0LL;
        }
        *(_DWORD *)(j + 88) = *(_DWORD *)(v10 + 200) & 0x208;
      }
      result = (__int64)NtfsFindRollbackStructByType(v8, 1831, j);
    }
  }
  return result;
}
