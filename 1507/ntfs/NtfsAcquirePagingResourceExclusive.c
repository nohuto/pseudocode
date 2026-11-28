/*
 * XREFs of NtfsAcquirePagingResourceExclusive @ 0x1C00145D4
 * Callers:
 *     NtfsAcquireScbForReadAhead @ 0x1C0004660 (NtfsAcquireScbForReadAhead.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C00046B0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0019ED0 (NtfsFlushStreamThroughCache.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C001B878 (NtfsFlushLsnStreamsReal.c)
 *     NtfsAcquireFileForModWrite @ 0x1C001DD70 (NtfsAcquireFileForModWrite.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0020A30 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0023530 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0025710 (NtfsMcbCleanupLruQueue.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C0039064 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C00408F4 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfFsctlCreateMiniversion @ 0x1C00436D4 (TxfFsctlCreateMiniversion.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsCopyWriteA @ 0x1C0099EE0 (NtfsCopyWriteA.c)
 *     NtfsTrimUsnJournal @ 0x1C009A428 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C009CE70 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00BF23C (NtfsSetPurgeFailureMode.c)
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsSetSparse @ 0x1C00E7B34 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00E7D20 (NtfsSetCompression.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F1C20 (NtfsCommonFlushBuffers.c)
 *     NtfsSetObjectIdInternal @ 0x1C00F32F0 (NtfsSetObjectIdInternal.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00F43FC (NtfsPerformOptimisticFlush.c)
 *     NtfsOffloadRead @ 0x1C00FF37C (NtfsOffloadRead.c)
 *     NtfsQueryAllocatedRanges @ 0x1C01006E4 (NtfsQueryAllocatedRanges.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     NtfsMarkHandle @ 0x1C0126518 (NtfsMarkHandle.c)
 *     NtfsFileLevelTrim @ 0x1C0127F44 (NtfsFileLevelTrim.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C0165F14 (NtfsCompleteMdl.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsEncryptionFsctl @ 0x1C017AAD0 (NtfsEncryptionFsctl.c)
 *     NtfsOffloadWrite @ 0x1C017ECCC (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C018B698 (NtfsWriteRawEncrypted.c)
 *     NtfsAcquireAllFiles @ 0x1C0195750 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C0195AC0 (NtfsAcquireSystemFile.c)
 *     TxfGetBackupFcb @ 0x1C01AFF18 (TxfGetBackupFcb.c)
 *     TxfSynchronize @ 0x1C01B7C40 (TxfSynchronize.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 *     TxfReadVersion @ 0x1C01C5CEC (TxfReadVersion.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01CD870 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C01CEC04 (TxfRedoCreateAttr.c)
 *     TxfRedoMoveAttr @ 0x1C01D0280 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01D1198 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C01D9D84 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C01DBC44 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquirePagingResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  __int64 v3; // rcx

  v3 = 0LL;
  if ( *(_WORD *)a2 == 1794 )
  {
    v3 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v3 = *(_QWORD *)(a2 + 168);
  }
  return ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 104), a3);
}
