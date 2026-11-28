/*
 * XREFs of NtfsCommitCurrentTransaction @ 0x14016A3A0
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsOffloadUpdateScb @ 0x1400D5E00 (NtfsOffloadUpdateScb.c)
 *     NtfsRearrangeFile @ 0x1400D83C0 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140122420 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonQuerySecurityInfo @ 0x140122CE0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 *     NtfsSetBasicInfo @ 0x140129810 (NtfsSetBasicInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsCommonSetSecurityInfo @ 0x140181030 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCreateOrGetObjectId @ 0x140188BF0 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1401895C0 (NtfsSetFsVolumeObjectIdInfo.c)
 *     NtfsUpgradeFileSecurity @ 0x14018E338 (NtfsUpgradeFileSecurity.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1401C1FF0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     NtfsShutdownVolume @ 0x14022D14C (NtfsShutdownVolume.c)
 *     NtfsAbortTransaction @ 0x140239248 (NtfsAbortTransaction.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402596F4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsInitializeQuotaIndex @ 0x1402915D0 (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     TxfProcessCancelList @ 0x1400020C0 (TxfProcessCancelList.c)
 *     NtfsFreeRestartTableIndex @ 0x140020540 (NtfsFreeRestartTableIndex.c)
 *     NtfsIsRollbackStructForFcb @ 0x1400216C0 (NtfsIsRollbackStructForFcb.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x14002B160 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsRaiseLastFlushError @ 0x14003F5B4 (NtfsRaiseLastFlushError.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsPersistStorageReserveChanges @ 0x14016B0B0 (NtfsPersistStorageReserveChanges.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401715A0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsUpdateScbSnapshots @ 0x1401E07C0 (NtfsUpdateScbSnapshots.c)
 *     NtfsProcessUsnRecordsForCommit @ 0x1401E1A20 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsProcessRollbackStruct @ 0x1401F9310 (NtfsProcessRollbackStruct.c)
 *     NtfsProcessNewLengthQueue @ 0x1402027C0 (NtfsProcessNewLengthQueue.c)
 *     LfsResetUndoTotal @ 0x140203F20 (LfsResetUndoTotal.c)
 *     TxfCleanupIsoSnapshots @ 0x140245930 (TxfCleanupIsoSnapshots.c)
 */

__int64 __fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v2; // rsi
  unsigned int v3; // r14d
  LARGE_INTEGER v4; // rbx
  unsigned __int16 *v5; // rdx
  __int64 v6; // rcx
  unsigned int *v7; // r8
  unsigned __int16 v8; // r15
  __int64 v9; // rdx
  bool v10; // zf
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  void *v14; // rcx
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 104);
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 && (*(_DWORD *)(a1 + 4) & 0x800000) == 0 )
    NtfsPersistStorageReserveChanges(a1);
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(a1, (__int64)&logsup_c4739, a1, *(_DWORD *)(a1 + 28));
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(a1, (__int64)&logsup_c4746, a1, *(_DWORD *)(a1 + 28));
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    v3 = 0;
    v4 = NtfsLarge0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
      v4 = NtfsWriteLog(
             a1,
             *(_QWORD *)(v2 + 48),
             0LL,
             27,
             0LL,
             0,
             1,
             (__int64 *)&NtfsLarge0,
             0,
             0LL,
             *(_DWORD *)(a1 + 24),
             *(int *)(a1 + 24) >> 2,
             0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 1064), 1u);
    v5 = *(unsigned __int16 **)(v2 + 1272);
    v6 = *(unsigned int *)(a1 + 28);
    if ( (v5[3] & 1) != 0 )
      v7 = (unsigned int *)((char *)v5 + (unsigned int)*v5 * ((_DWORD)v6 - 1) + 24);
    else
      v7 = (unsigned int *)((char *)v5 + v6);
    v8 = *v5;
    if ( *v5 > 0x28u )
      v3 = v7[10];
    v9 = v7[8];
    if ( (_DWORD)v9 && (*(_DWORD *)(v2 + 4) & 0x10) == 0 )
      LfsResetUndoTotal(*(_QWORD *)(v2 + 232), v9, -v7[9]);
    NtfsFreeRestartTableIndex(a1, v2 + 1064, *(_DWORD *)(a1 + 28));
    if ( !*(_WORD *)(*(_QWORD *)(v2 + 1272) + 4LL) )
      KeSetEvent((PRKEVENT)(v2 + 1400), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(v2 + 1064));
    v10 = (*(_DWORD *)(a1 + 4) & 0x20000) == 0;
    *(_DWORD *)(a1 + 28) = 0;
    if ( !v10 )
    {
      ExReleaseResourceLite((PERESOURCE)(v2 + 10688));
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v11 = *(_QWORD *)(a1 + 144);
    if ( (*(_DWORD *)(v11 + 12) & 8) != 0 && a1 == v11 && !*(_DWORD *)(a1 + 24) )
    {
      NtfsUpdateScbSnapshots(a1);
      LOBYTE(v12) = 1;
      v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsFlushToLsnWithoutDiskCacheFlush)(
              *(_QWORD *)(v2 + 232),
              (LARGE_INTEGER)v4.QuadPart,
              v12,
              0LL);
      if ( v8 > 0x28u && v13 != v3 )
        NtfsRaiseLastFlushError(a1);
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    NtfsProcessNewLengthQueue(a1, 0LL);
  v14 = *(void **)(a1 + 424);
  if ( v14 )
  {
    TxfCleanupIsoSnapshots(v14);
    *(_QWORD *)(a1 + 424) = 0LL;
  }
  v15 = *(_QWORD **)(a1 + 280);
  while ( v15 != (_QWORD *)(a1 + 280) )
  {
    v16 = (__int64)(v15 - 1);
    v15 = (_QWORD *)*v15;
    if ( NtfsIsRollbackStructForFcb((__int64)v14, v16, 0LL) )
      NtfsProcessRollbackStruct(a1, v17, 1LL);
  }
  if ( *(_QWORD *)(a1 + 416) )
    TxfProcessCancelList(a1, 0LL);
  v18 = *(_QWORD *)(a1 + 440);
  if ( v18 && v18 != a1 + 440 )
    TxfProcessTxfFcbCleanupListInternal(a1, 0, 0, 0);
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v18, (__int64)&logsup_c5079, a1, *(_DWORD *)(a1 + 28));
  }
  result = *(unsigned int *)(a1 + 16);
  if ( (result & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
    return McTemplateU0pd_EtwWriteTransfer(v18, (__int64)&logsup_c5086, a1, *(_DWORD *)(a1 + 28));
  return result;
}
