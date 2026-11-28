/*
 * XREFs of NtfsAbortTransaction @ 0x1C0092750
 * Callers:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsTeardownFromLcb @ 0x1C0005030 (NtfsTeardownFromLcb.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     UndoPass @ 0x1C01975E4 (UndoPass.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01A766C (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1C0002E54 (TxfProcessCancelList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001C23C (NtfsFreeRestartTableIndex.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C00252EC (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsProcessRollbackListPriv @ 0x1C0092460 (NtfsProcessRollbackListPriv.c)
 *     LfsTerminateLogQuery @ 0x1C00924A4 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C00925A4 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C0092BA8 (LfsReadNextLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C0092EA0 (NtfsCheckLogRecord.c)
 *     DoAction @ 0x1C0092FF0 (DoAction.c)
 *     OpenAttributeForRestart @ 0x1C00955C4 (OpenAttributeForRestart.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 *     NtfsProcessNewLengthQueue @ 0x1C01A8808 (NtfsProcessNewLengthQueue.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01B498C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsAbortTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r13d
  _QWORD **v7; // rdx
  void *v8; // rcx
  unsigned __int16 *v9; // rcx
  int v10; // r12d
  __int64 v11; // rbx
  __int64 v12; // rbx
  unsigned __int16 v13; // r15
  __int64 v14; // rbx
  __int64 v15; // r8
  char v16; // r15
  __int64 v17; // r12
  void *Src; // r12
  int v19; // ecx
  int v20; // ecx
  int v21; // r11d
  int v22; // r9d
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rdx
  unsigned __int16 *v26; // rcx
  unsigned int v27; // eax
  unsigned __int16 *v28; // rax
  size_t Size; // [rsp+28h] [rbp-120h]
  int v30; // [rsp+40h] [rbp-108h]
  __int64 v31; // [rsp+48h] [rbp-100h]
  __int16 v32; // [rsp+50h] [rbp-F8h]
  __int16 v33; // [rsp+58h] [rbp-F0h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+80h] [rbp-C8h] BYREF
  int v36; // [rsp+88h] [rbp-C0h]
  __int64 v37; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v38[3]; // [rsp+98h] [rbp-B0h] BYREF
  _DWORD v39[10]; // [rsp+B0h] [rbp-98h] BYREF
  _BYTE v40[20]; // [rsp+D8h] [rbp-70h] BYREF
  int v41; // [rsp+ECh] [rbp-5Ch]
  int v42; // [rsp+F0h] [rbp-58h]
  int v43[2]; // [rsp+F8h] [rbp-50h]
  char v44; // [rsp+102h] [rbp-46h]
  unsigned __int16 v45; // [rsp+160h] [rbp+18h]
  int v46; // [rsp+168h] [rbp+20h]

  v6 = *(_DWORD *)(a1 + 20);
  v7 = (_QWORD **)(a1 + 240);
  if ( *v7 != v7 )
    NtfsProcessRollbackListPriv(a1, v7, 4u);
  if ( *(_QWORD *)(a1 + 400) && *(_QWORD *)(a1 + 400) != a1 + 400 )
    TxfProcessTxfFcbCleanupListInternal(a1, 1, 0LL, 0);
  TxfProcessCancelList(a1, 1);
  v8 = *(void **)(a1 + 384);
  if ( v8 )
  {
    TxfRestoreIsoSnapshots(v8);
    *(_QWORD *)(a1 + 384) = 0LL;
  }
  if ( a3 )
  {
    v26 = *(unsigned __int16 **)(a2 + 1280);
    v27 = a3 - (_DWORD)v26;
    if ( (v26[3] & 1) != 0 )
      v27 = (v27 - 24) / *v26 + 1;
    *(_DWORD *)(a1 + 20) = v27;
    v12 = *(_QWORD *)(a3 + 24);
    v37 = v12;
    *(_DWORD *)(a1 + 4) |= 0x20u;
    v28 = *(unsigned __int16 **)(a2 + 1280);
    v10 = *v28;
    v46 = v10;
    v13 = v28[3];
    LOBYTE(v45) = v13;
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 20) )
      return;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1176), 1u);
    v9 = *(unsigned __int16 **)(a2 + 1280);
    v10 = *v9;
    v46 = v10;
    v45 = v9[3];
    if ( (v45 & 1) != 0 )
      v11 = (__int64)v9 + (unsigned int)(v10 * (*(_DWORD *)(a1 + 20) - 1)) + 24;
    else
      v11 = (__int64)v9 + *(unsigned int *)(a1 + 20);
    v12 = *(_QWORD *)(v11 + 24);
    v37 = v12;
    ExReleaseResourceLite((PERESOURCE)(a2 + 1176));
    LOBYTE(v13) = v45;
  }
  if ( *(_DWORD *)(a1 + 20) == v6 )
    v6 = 0;
  if ( v12 )
  {
    Bcb = 0LL;
    *(_DWORD *)(a1 + 4) |= 0x800000u;
    LfsReadLogRecord(*(_QWORD *)(a2 + 216), v12, 1, v39, (_DWORD *)(a1 + 416));
    do
    {
      v14 = *(_QWORD *)v43;
      v38[1] = *(_QWORD *)v43;
      if ( !(unsigned __int8)NtfsCheckLogRecord(a2, (unsigned int)v39, v43[0], v42, v41, v10, v13, a1 + 416) )
      {
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1966709, 0, Size);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE7001E0275LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1966709);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966709LL);
      }
      if ( *(_WORD *)(v14 + 2) )
      {
        v35 = 0LL;
        v16 = 0;
        OpenAttributeForRestart(a1, a2, v15, &v35);
        v17 = v35;
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v35 + 168) + 96LL) + 64LL)) )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx(a1, v17);
          v16 = 1;
        }
        Src = 0LL;
        v19 = *(unsigned __int16 *)(v14 + 10);
        v36 = v19;
        if ( !v44 )
          Src = (void *)(v14 + *(unsigned __int16 *)(v14 + 8));
        LODWORD(Size) = v19;
        DoAction(a1, a2, v14, *(unsigned __int16 *)(v14 + 2), Src, Size, v42, 0LL, v35, (__int64)&Bcb, (__int64)v38);
        v20 = *(_DWORD *)(a2 + 472);
        v21 = *(unsigned __int16 *)(v14 + 14) << v20;
        v22 = *(unsigned __int16 *)(v14 + 2);
        v33 = *(_WORD *)(v14 + 18);
        v32 = *(_WORD *)(v14 + 16);
        v31 = (*(unsigned __int16 *)(v14 + 20) << 9) + (*(_QWORD *)(v14 + 24) << v20);
        v30 = *(unsigned __int16 *)(v14 + 6);
        v23 = v35;
        v24 = NtfsWriteLog(a1, v35, (_DWORD)Bcb, v22, (__int64)Src, v36, 1, (__int64)v40, v30, v31, v32, v33, v21);
        if ( v38[0] )
          *(_QWORD *)v38[0] = v24;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v16 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v23 + 168));
        LOBYTE(v13) = v45;
        v10 = v46;
      }
    }
    while ( (unsigned __int8)LfsReadNextLogRecord(*(_QWORD *)(a2 + 216), v39, &v37, a1 + 416) );
    if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 )
    {
      LOBYTE(v25) = 1;
      NtfsProcessNewLengthQueue(a1, v25);
    }
    NtfsCommitCurrentTransaction(a1);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 216), v39);
    *(_DWORD *)(a1 + 4) &= ~0x800000u;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
    NtfsFreeRestartTableIndex(a2 + 1072, *(_DWORD *)(a1 + 20));
    if ( !*(_WORD *)(*(_QWORD *)(a2 + 1280) + 4LL) )
      KeSetEvent((PRKEVENT)(a2 + 5376), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
  }
  *(_DWORD *)(a1 + 20) = v6;
}
