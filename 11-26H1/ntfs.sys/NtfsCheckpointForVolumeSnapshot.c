/*
 * XREFs of NtfsCheckpointForVolumeSnapshot
 * Callers:
 *     NtfsCommonDeviceControl
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireAllFiles
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointVolume
 *     NtfsCommitCurrentTransaction
 *     NtfsFlushVolume
 *     NtfsIsVcbAvailableForThisRequest
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsReleaseAllFiles
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
 *     SetFlagInterlocked
 *     TxfDeleteTxfRmcb
 *     TxfFreezeRmForSnapshot
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 */

__int64 __fastcall NtfsCheckpointForVolumeSnapshot(__int64 a1, _DWORD *a2)
{
  signed int v3; // ebx
  volatile signed __int32 *v4; // r14
  __int64 v5; // rsi
  int *v6; // r13
  __int64 v8; // rcx
  char v9; // r10
  unsigned int v10; // edx
  int v11; // r9d
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // r15
  _FAST_MUTEX *v15; // rcx
  signed int v16; // eax
  _DWORD *v17; // rcx
  unsigned int v18; // [rsp+20h] [rbp-B8h]
  KPRIORITY Priority; // [rsp+58h] [rbp-80h]
  volatile signed __int32 *v20[2]; // [rsp+60h] [rbp-78h] BYREF
  __int128 v21; // [rsp+70h] [rbp-68h]
  __int64 v22; // [rsp+80h] [rbp-58h]
  __int128 v23; // [rsp+90h] [rbp-48h]
  bool v25; // [rsp+F0h] [rbp+18h]

  v3 = 0;
  Priority = 16;
  v25 = 0;
  v4 = 0LL;
  v20[0] = 0LL;
  v5 = *(_QWORD *)(a1 + 104);
  v22 = v5;
  v6 = (int *)(v5 + 4);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    return 0LL;
  }
  NtfsAcquireCheckpointSynchronization(a1, v5, 82);
  NtfsAcquireExclusiveVcb((GUID *)a1, v5, 1);
  if ( NtfsIsVcbAvailableForThisRequest(a1, v5) )
  {
    NtfsFlushVolume((unsigned int *)a1, v5, 5u);
    Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
    v25 = Priority != 16;
    NtfsAcquireAllFiles(a1, v5, 63);
    *a2 = 1;
    if ( *(_QWORD *)(v5 + 40) )
    {
      while ( 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v5 + 1992));
        v14 = *(_QWORD *)(v5 + 1976);
        v15 = (_FAST_MUTEX *)(v5 + 1992);
        if ( v14 == v5 + 1976 )
        {
          break;
        }
        ExReleaseFastMutex(v15);
        NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v14 - 24), 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      ExReleaseFastMutex(v15);
    }
    SetFlagInterlocked((unsigned int *)(v5 + 4), 0x200u);
    *(_DWORD *)(a1 + 392) = 10;
    NtfsCheckpointVolume((unsigned int *)a1, v5, 1, 1, 0, 0, *(_QWORD *)(v5 + 824));
    NtfsCommitCurrentTransaction(a1);
    TxfSeekFirstRM(v5, v20);
    while ( 1 )
    {
      v4 = v20[0];
      if ( !v20[0] )
      {
        break;
      }
      v16 = TxfFreezeRmForSnapshot((_DWORD *)a1, (__int64)v20[0], 1);
      v3 = v16;
      if ( v16 == -1072103419 )
      {
        v3 = 0;
      }
      else if ( v16 )
      {
        break;
      }
      TxfSeekNextRm(v20);
    }
    if ( v3 >= 0 )
    {
      *(_DWORD *)(a1 + 392) = 10;
      NtfsCheckpointVolume((unsigned int *)a1, v5, 1, 1, 0, 4, *(_QWORD *)(v5 + 824));
      NtfsCommitCurrentTransaction(a1);
    }
    ClearFlagInterlocked((unsigned int *)(v5 + 4), 512);
  }
  else
  {
    v3 = -1073741431;
    if ( (*v6 & 0x20) != 0 )
    {
      v10 = (*v6 & 2) != 0 ? -1073741202 : -1073741790;
    }
    else
    {
      v10 = -1073741431;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v10, 0x161030u);
      v9 = 1;
    }
    v11 = *v6;
    if ( (*v6 & 0x20) != 0 )
    {
      v3 = (v11 & 2) != 0 ? -1073741202 : -1073741790;
    }
    if ( v3 == -1073741790
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v12 = *(_QWORD *)(v5 + 248);
      v13 = *(unsigned __int16 *)(v12 + 6);
      if ( v13 > 0x40 || ((unsigned __int8)v13 & (unsigned __int8)v9) != 0 )
      {
        LOWORD(v13) = 0;
      }
      *(_QWORD *)&v21 = (unsigned __int16)v13;
      *((_QWORD *)&v21 + 1) = v12 + 32;
      v23 = v21;
      v18 = *(unsigned __int16 *)(v5 + 7872) >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v18,
        &logsup_c4148,
        KeGetCurrentThread(),
        v5,
        v18,
        *(_QWORD *)(v5 + 7880),
        (unsigned __int16)v13 >> 1,
        v12 + 32,
        v11);
    }
  }
  if ( NtfsStatusDebugFlags
    && v3
    && v3 != 294
    && (unsigned int)(v3 - 298) > 1
    && (unsigned int)v3 < 0xFFFFFFED
    && v3 != -1073741802
    && (unsigned int)(v3 + 2147483643) > 1
    && v3 != -1073741807
    && v3 != 259
    && v3 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v3, 0x1610E4u);
  }
  if ( v4 )
  {
    _InterlockedDecrement(v4 + 13);
    if ( _InterlockedExchangeAdd(v4 + 16, 0xFFFFFFFF) == 1 )
    {
      TxfDeleteTxfRmcb((char *)v4);
    }
  }
  NtfsReleaseCheckpointSynchronization(v8, v5, 19);
  if ( v3 < 0 )
  {
    if ( *a2 )
    {
      NtfsReleaseAllFiles(a1, v5, 62);
      *a2 = 0;
    }
    NtfsReleaseVcb(a1, v5);
  }
  else
  {
    NtfsReleaseAllFiles(a1, v5, 8);
  }
  if ( v25 )
  {
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
  }
  v17 = (_DWORD *)(a1 + 16);
  if ( (!a1 || (*v17 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000000LL) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer((__int64)v17, &logsup_c4397, v5);
    v17 = (_DWORD *)(a1 + 16);
  }
  if ( (!a1 || (*v17 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000000LL) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer((__int64)v17, &logsup_c4404, v5);
  }
  return (unsigned int)v3;
}
