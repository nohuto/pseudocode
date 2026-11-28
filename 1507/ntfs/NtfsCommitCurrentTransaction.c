/*
 * XREFs of NtfsCommitCurrentTransaction @ 0x1C00CF610
 * Callers:
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsCleanupTransaction @ 0x1C001B0FC (NtfsCleanupTransaction.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0039514 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsUpgradeFileSecurity @ 0x1C003BBE0 (NtfsUpgradeFileSecurity.c)
 *     NtfsCommitDelayedAllocation @ 0x1C008FE28 (NtfsCommitDelayedAllocation.c)
 *     NtfsAbortTransaction @ 0x1C0092750 (NtfsAbortTransaction.c)
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BC978 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00EABF0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F95F0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01070D4 (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsOffloadUpdateScb @ 0x1C017EB20 (NtfsOffloadUpdateScb.c)
 *     NtfsShutdownVolume @ 0x1C01A7A6C (NtfsShutdownVolume.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1C0002E54 (TxfProcessCancelList.c)
 *     NtfsProcessUsnRecordsForCommit @ 0x1C000E790 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001C23C (NtfsFreeRestartTableIndex.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C00252EC (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsRaiseLastFlushError @ 0x1C0039A5C (NtfsRaiseLastFlushError.c)
 *     NtOfsPostNewLength @ 0x1C00BD698 (NtOfsPostNewLength.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsProcessRollbackStruct @ 0x1C00D1FC8 (NtfsProcessRollbackStruct.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00F2D2C (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsResetUndoTotal @ 0x1C00FA7F4 (LfsResetUndoTotal.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00FDF94 (NtfsUpdateScbSnapshots.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01045EC (TxfCleanupIsoSnapshots.c)
 */

_QWORD *__fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD **v5; // rsi
  _QWORD *v6; // rdx
  _QWORD *v7; // rbx
  _QWORD *result; // rax
  char v9; // r14
  LARGE_INTEGER v10; // rbx
  unsigned __int16 *v11; // rdx
  unsigned int *v12; // rcx
  DWORD LowPart; // r15d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // eax
  LARGE_INTEGER v18; // [rsp+90h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(a1 + 20) )
  {
    v9 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
      v10 = NtfsWriteLog(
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
              *(_WORD *)(a1 + 16),
              *(int *)(a1 + 16) >> 2,
              0);
    else
      v10 = v18;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 1072), 1u);
    v11 = *(unsigned __int16 **)(v2 + 1280);
    if ( (v11[3] & 1) != 0 )
      v12 = (unsigned int *)((char *)v11 + (*(_DWORD *)(a1 + 20) - 1) * (unsigned int)*v11 + 24);
    else
      v12 = (unsigned int *)((char *)v11 + *(unsigned int *)(a1 + 20));
    if ( *v11 > 0x28u )
    {
      LowPart = v12[10];
    }
    else
    {
      LowPart = v18.LowPart;
      v9 = 1;
    }
    v14 = v12[8];
    if ( (_DWORD)v14 && (*(_DWORD *)(v2 + 4) & 0x10) == 0 )
      LfsResetUndoTotal(*(_QWORD *)(v2 + 216), v14, -v12[9]);
    NtfsFreeRestartTableIndex(v2 + 1072, *(_DWORD *)(a1 + 20));
    if ( !*(_WORD *)(*(_QWORD *)(v2 + 1280) + 4LL) )
      KeSetEvent((PRKEVENT)(v2 + 5376), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(v2 + 1072));
    v15 = *(_QWORD *)(a1 + 104);
    *(_DWORD *)(a1 + 20) = 0;
    if ( (*(_DWORD *)(v15 + 8) & 8) != 0 && a1 == v15 && !*(_DWORD *)(a1 + 16) )
    {
      NtfsUpdateScbSnapshots(a1);
      LOBYTE(v16) = 1;
      v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsFlushToLsnWithoutDiskCacheFlush)(
              *(_QWORD *)(v2 + 216),
              (LARGE_INTEGER)v10.QuadPart,
              v16,
              0LL);
      if ( !v9 && v17 != LowPart )
        NtfsRaiseLastFlushError(a1);
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 )
  {
    NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL));
    *(_DWORD *)(a1 + 8) &= ~0x20000000u;
  }
  v4 = *(_QWORD *)(a1 + 384);
  if ( v4 )
  {
    TxfCleanupIsoSnapshots(v4, v3);
    *(_QWORD *)(a1 + 384) = 0LL;
  }
  v5 = (_QWORD **)(a1 + 240);
  if ( *v5 != v5 )
  {
    v6 = *v5;
    do
    {
      v7 = (_QWORD *)*v6;
      NtfsProcessRollbackStruct(v4, v6 - 1, 1LL);
      v6 = v7;
    }
    while ( v7 != v5 );
  }
  if ( *(_QWORD *)(a1 + 376) )
    TxfProcessCancelList(a1, 0);
  result = (_QWORD *)(a1 + 400);
  if ( *(_QWORD *)(a1 + 400) )
  {
    if ( (_QWORD *)*result != result )
      return (_QWORD *)TxfProcessTxfFcbCleanupListInternal(a1, 0, 0LL, 0);
  }
  return result;
}
