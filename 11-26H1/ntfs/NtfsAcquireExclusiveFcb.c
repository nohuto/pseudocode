/*
 * XREFs of NtfsAcquireExclusiveFcb @ 0x14000F8A0
 * Callers:
 *     NtfsCheckUsnTimeOutWorker @ 0x14000D8E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1400331C0 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x14004F700 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsZeroDaxRange @ 0x1400C5454 (NtfsZeroDaxRange.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1400C7690 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1400C79D0 (NtfsCorruptLogPutRecord.c)
 *     NtfsCompleteLargeAllocation @ 0x1400CBA28 (NtfsCompleteLargeAllocation.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsRepairCopiesInternal @ 0x1400D9DDC (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1400DA9E8 (NtfsScrubDataInternal.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1400FE9E8 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlModifyRm @ 0x1400FF990 (TxfFsctlModifyRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x140101D98 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x140102E98 (TxfOpenNamedAttribute.c)
 *     TxfUndoAddTxfFileId @ 0x1401030F8 (TxfUndoAddTxfFileId.c)
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x14010BA1C (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x14010BC44 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x14010C9F8 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x14010D13C (TxfRedoCreateBackupFile.c)
 *     TxfRedoMoveAttr @ 0x14010D92C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x14010E964 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1401141D8 (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x140114680 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x140115838 (NtOfsDeleteAttribute.c)
 *     NtfsCommonQuerySecurityInfo @ 0x140122CE0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 *     NtfsWalkUpTree @ 0x1401305F0 (NtfsWalkUpTree.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x140162520 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsCommonClose @ 0x140167CB0 (NtfsCommonClose.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x140170AF8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     TxfInitializeRootDirScb @ 0x1401723E0 (TxfInitializeRootDirScb.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x140175628 (NtOfsCreateIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x14017599C (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeObjectIdIndex @ 0x140175CF0 (NtfsInitializeObjectIdIndex.c)
 *     NtfsDeleteVcb @ 0x140177288 (NtfsDeleteVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1401798B8 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x140179B8C (NtfsCloseCorruptLog.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x14017B010 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTeardownFromLcb @ 0x14017E3E0 (NtfsTeardownFromLcb.c)
 *     NtfsCommonSetSecurityInfo @ 0x140181030 (NtfsCommonSetSecurityInfo.c)
 *     NtfsPurgeKernelEA @ 0x1401828BC (NtfsPurgeKernelEA.c)
 *     NtfsRenameToPrivateDir @ 0x140183C9C (NtfsRenameToPrivateDir.c)
 *     NtfsDeleteObjectIdInternal @ 0x1401899E0 (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x140189DD8 (NtfsSetObjectIdInternal.c)
 *     TxfGetBackupFcb @ 0x14018BECC (TxfGetBackupFcb.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x14018CDE0 (TxfTransCleanupTxfWriterInformation.c)
 *     NtfsCommonVolumeOpen @ 0x1401A4890 (NtfsCommonVolumeOpen.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     NtfsFlushLsnStreamsReal @ 0x1401BC5D0 (NtfsFlushLsnStreamsReal.c)
 *     TxfIoCreateFile @ 0x1401C0B60 (TxfIoCreateFile.c)
 *     NtfsAcquireAllFiles @ 0x1401C172C (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1401C1ABC (NtfsAcquireSystemFile.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401CF40C (NtfsCloseAttributesFromRestart.c)
 *     NtfsTrimUsnJournal @ 0x1401D00D4 (NtfsTrimUsnJournal.c)
 *     NtfsFastLock @ 0x1401E1530 (NtfsFastLock.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401EBFC8 (TxfUndoCreateAttr.c)
 *     TxfRedoAddTxfFileId @ 0x1401ECBC4 (TxfRedoAddTxfFileId.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1401EFA98 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     NtOfsMarkFileModified @ 0x1401F5900 (NtOfsMarkFileModified.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1401F7670 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsInitializeStorageReserve @ 0x1401F97D0 (NtfsInitializeStorageReserve.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1401FFDA0 (NtfsPostProcessEncryptedCreate.c)
 *     TxfCreateAndAcquireFcb @ 0x14020C6F4 (TxfCreateAndAcquireFcb.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsOplockRequest @ 0x140214C24 (NtfsOplockRequest.c)
 *     NtfsSetCompression @ 0x140218C74 (NtfsSetCompression.c)
 *     TxfShutdownVolume @ 0x140220150 (TxfShutdownVolume.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsCommonLockControl @ 0x1402270F8 (NtfsCommonLockControl.c)
 *     NtfsChangeStorageReserveId @ 0x140228E30 (NtfsChangeStorageReserveId.c)
 *     TxfCleanTxfDir @ 0x140231F6C (TxfCleanTxfDir.c)
 *     NtfsGetAllocatedClustersCount @ 0x14023BCF4 (NtfsGetAllocatedClustersCount.c)
 *     TxfMakeRmLive @ 0x14023C3C0 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x14023D4E0 (TxfTransMgrCheckpoint.c)
 *     TxfTransSetAttrSizes @ 0x140241530 (TxfTransSetAttrSizes.c)
 *     TxfBuildNameWalkUpFunction @ 0x140247290 (TxfBuildNameWalkUpFunction.c)
 *     NtfsAcquireParentForSystemFile @ 0x140247608 (NtfsAcquireParentForSystemFile.c)
 *     TxfFsctlTransactionActive @ 0x140247F1C (TxfFsctlTransactionActive.c)
 *     TxfFreezeRmForSnapshot @ 0x140255A68 (TxfFreezeRmForSnapshot.c)
 *     TxfActOnFile @ 0x140256238 (TxfActOnFile.c)
 *     TxfRedoCreateNewFile @ 0x140270DBC (TxfRedoCreateNewFile.c)
 *     NtfsBuildNormalizedName2 @ 0x140276CC8 (NtfsBuildNormalizedName2.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     NtfsUsnTrackModifiedRanges @ 0x14027D2D0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsGetRetrievalPointers @ 0x140281778 (NtfsGetRetrievalPointers.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1402892EC (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsDefineStorageReserve @ 0x1402A2560 (NtfsDefineStorageReserve.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 */

char __fastcall NtfsAcquireExclusiveFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v7; // r12d
  int v8; // r13d
  BOOLEAN v9; // r15
  __int64 v10; // rcx
  BOOLEAN v11; // al
  bool v12; // zf
  _QWORD *v13; // rdx
  _DWORD *v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // r8
  __int64 v18; // r8
  char v19; // al
  struct _ERESOURCE *v20; // rcx
  unsigned int v21; // ebx
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rax

  v7 = 1;
  v8 = 0;
  if ( (a4 & 2) == 0 )
  {
    if ( (a4 & 4) != 0 )
    {
      v9 = 1;
      goto LABEL_5;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
    {
      v9 = 1;
      goto LABEL_5;
    }
  }
  v9 = 0;
  if ( (a4 & 0x40) != 0 )
    v7 = 10;
LABEL_5:
  while ( 1 )
  {
    v10 = *(_WORD *)a2 == 1794 ? a2 : *(_QWORD *)(a2 + 184);
    v11 = ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 104) + 64LL), v9);
    v12 = v11 == 0;
    if ( v11 )
      break;
    if ( ++v8 >= v7 )
    {
      v12 = 1;
      break;
    }
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
  }
  if ( !v12 )
  {
    if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 512) & 0x40) != 0) )
    {
      v19 = *(_BYTE *)(a1 + 32);
      if ( v19 != 2 && v19 && v19 != 18 )
      {
        if ( *(_WORD *)a2 == 1794 )
          v20 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
        else
          v20 = *(struct _ERESOURCE **)(a2 + 8);
        ExReleaseResourceLite(v20);
        v21 = -1073741533;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1D087Fu);
LABEL_48:
        if ( NtfsStatusDebugFlags && v21 != -1073741608 )
          NtfsStatusTraceAndDebugInternal(a1, v21, 0x1D0886u);
        NtfsRaiseStatusInternal(a1, v21, 0, 0, 1902726LL);
        __debugbreak();
      }
    }
    v13 = (_QWORD *)(a2 + 80);
    v14 = (_DWORD *)(a2 + 4);
    if ( !*(_QWORD *)(a2 + 80) )
    {
      if ( (*v14 & 0x100) != 0 && (!a3 || (*(_DWORD *)(a3 + 512) & 0x10000) == 0) )
      {
        v18 = *(_QWORD *)(a2 + 96);
        if ( (*(_DWORD *)(v18 + 4) & 0x10000001) == 0x10000001
          && (*(_QWORD *)(*(_QWORD *)(v18 + 72) + 184LL) == a2 || *(_QWORD *)(*(_QWORD *)(v18 + 48) + 184LL) == a2)
          && (a4 & 8) == 0 )
        {
          goto LABEL_30;
        }
      }
      v15 = (_QWORD *)(a1 + 152);
      v16 = *(_QWORD *)(a1 + 152);
      if ( *(_QWORD *)(v16 + 8) != a1 + 152 )
        __fastfail(3u);
      *v13 = v16;
      *(_QWORD *)(a2 + 88) = v15;
      *(_QWORD *)(v16 + 8) = v13;
      *v15 = v13;
    }
    ++*(_WORD *)(a2 + 32);
LABEL_30:
    if ( *(int *)(a2 + 176) < 0 )
      *(_DWORD *)(a1 + 436) |= 0x8000u;
    if ( (*v14 & 0x20000) != 0 )
    {
      v22 = 0LL;
      while ( 1 )
      {
        if ( v22 )
        {
          v23 = *(_QWORD *)(v22 + 168);
          v24 = a2 + 64;
        }
        else
        {
          v24 = a2 + 64;
          v23 = *(_QWORD *)(a2 + 64);
        }
        v22 = v23 - 168;
        if ( v23 == v24 )
          v22 = 0LL;
        if ( !v22 )
          break;
        if ( (*(_DWORD *)(v22 + 200) & 0x10000) != 0 )
          NtfsPreloadAllocationInternal(a1, v22, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      }
    }
    return 1;
  }
  if ( (a4 & 2) == 0 )
  {
    v21 = -1073741608;
    goto LABEL_48;
  }
  return 0;
}
