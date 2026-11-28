/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C0003890
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C00031CC (NtfsSendUnusedClustersHint.c)
 *     NtfsAllocateNPagedPerProcessorLookaside @ 0x1C0004AAC (NtfsAllocateNPagedPerProcessorLookaside.c)
 *     FsLibLockRange @ 0x1C001D4B4 (FsLibLockRange.c)
 *     FsLibPrivateInsertRangeLock @ 0x1C001D6E0 (FsLibPrivateInsertRangeLock.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C001D778 (FsLibPrivateInitializeRangeLock.c)
 *     FsLibPrivateInsertSharedRangeLock @ 0x1C001D7F8 (FsLibPrivateInsertSharedRangeLock.c)
 *     FsLibSplitRangeLocks @ 0x1C001DA8C (FsLibSplitRangeLocks.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C002014C (NtfsAsyncCachedReadRequest.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C002191C (NtfsAllocateSmallMarkUnusedContext.c)
 *     NtfsBuildAlignedMdl @ 0x1C00344F4 (NtfsBuildAlignedMdl.c)
 *     TxfCreateTxfFoForDefaultReader @ 0x1C00405E4 (TxfCreateTxfFoForDefaultReader.c)
 *     TxfFsctlCreateMiniversion @ 0x1C00436D4 (TxfFsctlCreateMiniversion.c)
 *     TxfAlreadyWroteClr @ 0x1C0047EE4 (TxfAlreadyWroteClr.c)
 *     NtfsGetDelayedAllocation @ 0x1C0090C34 (NtfsGetDelayedAllocation.c)
 *     NtfsDeallocateRecord @ 0x1C0096D3C (NtfsDeallocateRecord.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsAddStructToRollbackList @ 0x1C00A5E18 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     TxfCreateTxfFcb @ 0x1C00A63F8 (TxfCreateTxfFcb.c)
 *     NtfsReferenceMftView @ 0x1C00A6480 (NtfsReferenceMftView.c)
 *     NtfsSetFileObject @ 0x1C00AAF30 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     NtfsGetDeallocatedClusters @ 0x1C00B7650 (NtfsGetDeallocatedClusters.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DCDE8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00E581C (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F1C20 (NtfsCommonFlushBuffers.c)
 *     NtfsOffloadRead @ 0x1C00FF37C (NtfsOffloadRead.c)
 *     NtfsCreatePrerestartScb @ 0x1C010D588 (NtfsCreatePrerestartScb.c)
 *     TxfTransAllocate @ 0x1C011418C (TxfTransAllocate.c)
 *     NtfsFileLevelTrim @ 0x1C0127F44 (NtfsFileLevelTrim.c)
 *     NtfsCreateRootFcb @ 0x1C012AB38 (NtfsCreateRootFcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C012ADA4 (NtfsCreateNonpagedFcb.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012CA7C (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCreateCcb @ 0x1C012CD6C (NtfsCreateCcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0163C5C (NtfsBlockMftRecordAllocation.c)
 *     NtfsSetTPMap @ 0x1C01650AC (NtfsSetTPMap.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0176968 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C017ECCC (NtfsOffloadWrite.c)
 *     NtfsTagFileForStorageNotification @ 0x1C018A070 (NtfsTagFileForStorageNotification.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01ABACC (TxfChargeQuotaToTxfFcb.c)
 *     TxfCreateBackupFile @ 0x1C01AD014 (TxfCreateBackupFile.c)
 *     TxfCreateTxfFo @ 0x1C01AD728 (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C01ADB18 (TxfCreateTxfVscb.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C01B0594 (TxfInitializeTxfQuotaControlBlock.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C01B062C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfLoadVscbFileSizes @ 0x1C01B09D4 (TxfLoadVscbFileSizes.c)
 *     TxfMakeTxfFcbLarge @ 0x1C01B1060 (TxfMakeTxfFcbLarge.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C01B40F8 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfSetAttrSize @ 0x1C01B508C (TxfSetAttrSize.c)
 *     TxfInsertNewTopsRange @ 0x1C01C4BDC (TxfInsertNewTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01CE27C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C01CE5BC (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C01CF2E4 (TxfRedoCreateBackupFile.c)
 *     TxfSetSavepoint @ 0x1C01D5F18 (TxfSetSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 *     TxfUndoCreateBackupFile @ 0x1C01DC684 (TxfUndoCreateBackupFile.c)
 *     GetKeyBlobBufferEx @ 0x1C01E5658 (GetKeyBlobBufferEx.c)
 *     EfsOpenFile @ 0x1C01E61E0 (EfsOpenFile.c)
 *     EfsRefreshCache @ 0x1C01E8C44 (EfsRefreshCache.c)
 * Callees:
 *     <none>
 */

PVOID __stdcall ExAllocateFromNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  PVOID result; // rax

  ++Lookaside->L.TotalAllocates;
  result = ExpInterlockedPopEntrySList(&Lookaside->L.ListHead);
  if ( !result )
  {
    ++Lookaside->L.AllocateMisses;
    return (PVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Lookaside->L.AllocateEx)(
                    (unsigned int)Lookaside->L.Type,
                    Lookaside->L.Size,
                    Lookaside->L.Tag);
  }
  return result;
}
