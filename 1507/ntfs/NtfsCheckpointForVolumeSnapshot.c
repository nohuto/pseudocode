/*
 * XREFs of NtfsCheckpointForVolumeSnapshot @ 0x1C0039514
 * Callers:
 *     NtfsCommonDeviceControl @ 0x1C0171F2C (NtfsCommonDeviceControl.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0003974 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00214F0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C00337B0 (WPP_SF_q.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfSeekNextRm @ 0x1C00EB194 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00EB210 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0195750 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0195B10 (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01AF7DC (TxfFreezeRmForSnapshot.c)
 */

__int64 __fastcall NtfsCheckpointForVolumeSnapshot(_QWORD *Context1, _DWORD *a2)
{
  __int64 v4; // rbx
  __int64 v6; // r8
  __int64 v7; // r14
  struct _FAST_MUTEX *v8; // rcx
  int v9; // esi
  int v10; // eax
  PDEVICE_OBJECT v11; // rcx
  bool v12; // [rsp+41h] [rbp-57h]
  NTSTATUS v13; // [rsp+48h] [rbp-50h]
  KPRIORITY Priority; // [rsp+4Ch] [rbp-4Ch]
  PVOID P; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+20h]

  v13 = 0;
  v12 = 0;
  P = 0LL;
  v4 = Context1[8];
  v16 = v4;
  if ( (*(_DWORD *)(v4 + 4) & 0x2000000) != 0 )
    return 0LL;
  NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
  LOBYTE(v6) = 1;
  NtfsAcquireExclusiveVcb(Context1, v4, v6);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    NtfsFlushVolume(Context1, v4, 5LL);
    Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
    v12 = Priority != 16;
    NtfsAcquireAllFiles(Context1, v4, 63LL);
    *a2 = 1;
    if ( *(_QWORD *)(v4 + 40) )
    {
      while ( 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v4 + 2000));
        v7 = *(_QWORD *)(v4 + 1984);
        v8 = (struct _FAST_MUTEX *)(v4 + 2000);
        if ( v7 == v4 + 1984 )
          break;
        ExReleaseFastMutex(v8);
        NtfsPostUsnChangeWithOverrideOption((_DWORD)Context1, *(_QWORD *)(v7 - 24), 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(Context1);
        NtfsCheckpointCurrentTransaction(Context1);
      }
      ExReleaseFastMutex(v8);
    }
    *(_DWORD *)(v4 + 4) |= 0x200u;
    *((_DWORD *)Context1 + 88) = 10;
    NtfsCheckpointVolume(Context1, 0, 0, *(_QWORD *)(v4 + 832));
    NtfsCommitCurrentTransaction(Context1);
    TxfSeekFirstRM(v4, &P);
    v9 = 0;
    while ( P )
    {
      v10 = TxfFreezeRmForSnapshot((int)Context1);
      v9 = v10;
      v13 = v10;
      if ( v10 == -1072103419 )
      {
        v9 = 0;
        v13 = 0;
      }
      else if ( v10 )
      {
        break;
      }
      TxfSeekNextRm(&P);
    }
    if ( v9 >= 0 )
    {
      *((_DWORD *)Context1 + 88) = 10;
      NtfsCheckpointVolume(Context1, 0, 4, *(_QWORD *)(v4 + 832));
      NtfsCommitCurrentTransaction(Context1);
    }
    *(_DWORD *)(v4 + 4) &= ~0x200u;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1445868);
    v13 = -1073741202;
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v13 )
    NtfsStatusTraceAndDebugInternal(0LL, v13, 1446032);
  if ( P )
  {
    _InterlockedDecrement((volatile signed __int32 *)P + 13);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(P);
  }
  NtfsReleaseCheckpointSynchronization((__int64)Context1, v4, 19);
  if ( v13 < 0 )
  {
    if ( *a2 )
    {
      NtfsReleaseAllFiles(Context1, v4, 62LL);
      *a2 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(v4 + 2176));
  }
  else
  {
    NtfsReleaseAllFiles(Context1, v4, 8LL);
  }
  if ( v12 )
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x18u,
        (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids,
        v4);
      v11 = WPP_GLOBAL_Control;
    }
    if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)v11 + 11) & 0x200000) != 0
      && *((_BYTE *)v11 + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      WPP_SF_q(*((_QWORD *)v11 + 3), 0x19u, (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids, v4);
    }
  }
  return (unsigned int)v13;
}
