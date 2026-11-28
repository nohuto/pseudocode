/*
 * XREFs of NtfsCommonDeviceControl @ 0x14021D4A0
 * Callers:
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdDeviceControl @ 0x14021D200 (NtfsFsdDeviceControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x140044780 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 *     McTemplateK0pqd_EtwWriteTransfer @ 0x140045370 (McTemplateK0pqd_EtwWriteTransfer.c)
 *     TxfSeekFirstRM @ 0x1401C1B20 (TxfSeekFirstRM.c)
 *     TxfSeekNextRm @ 0x1401C1D40 (TxfSeekNextRm.c)
 *     NtfsReleaseAllFiles @ 0x1402240FC (NtfsReleaseAllFiles.c)
 *     TxfFreezeRmForSnapshot @ 0x140255A68 (TxfFreezeRmForSnapshot.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402596F4 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall NtfsCommonDeviceControl(__int64 a1, __int64 a2)
{
  _IRP *v2; // rbx
  int v4; // edi
  _QWORD *v5; // r8
  volatile signed __int32 *v6; // r13
  char *StartContext; // r15
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // r14
  int v13; // ecx
  int v14; // ecx
  int v16; // eax
  struct _FAST_MUTEX *v17; // rcx
  __int64 v18; // rcx
  int ActivityIdIrp; // eax
  __int64 v20; // r9
  _OWORD *ActivityIdThread; // rcx
  NTSTATUS v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r9
  int v26; // eax
  int v27; // r11d
  int v28; // r10d
  __int64 v29; // r9
  unsigned int v30; // eax
  unsigned __int16 v31; // cx
  unsigned int v32; // r8d
  __int64 v33; // rax
  __int64 v34; // rax
  PVOID v35; // rbx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-128h]
  char v37; // [rsp+50h] [rbp-F8h]
  char v38; // [rsp+51h] [rbp-F7h]
  char v39; // [rsp+52h] [rbp-F6h]
  PVOID P; // [rsp+58h] [rbp-F0h] BYREF
  NTSTATUS v41; // [rsp+60h] [rbp-E8h]
  int v42; // [rsp+64h] [rbp-E4h]
  int v43; // [rsp+68h] [rbp-E0h]
  _QWORD *v44; // [rsp+70h] [rbp-D8h]
  __int64 v45; // [rsp+78h] [rbp-D0h]
  char *v46; // [rsp+80h] [rbp-C8h]
  __int128 v47; // [rsp+90h] [rbp-B8h]
  HANDLE ThreadHandle; // [rsp+A0h] [rbp-A8h] BYREF
  unsigned __int64 v49; // [rsp+A8h] [rbp-A0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-98h] BYREF
  _QWORD v51[4]; // [rsp+E0h] [rbp-68h] BYREF
  __int128 v52; // [rsp+100h] [rbp-48h]
  NTSTATUS v53; // [rsp+160h] [rbp+18h] BYREF
  _IRP *v54; // [rsp+168h] [rbp+20h]

  v2 = (_IRP *)a2;
  v54 = (_IRP *)a2;
  v4 = 0;
  v53 = 0;
  memset(v51, 0, sizeof(v51));
  v5 = 0LL;
  v44 = 0LL;
  v42 = 0;
  v6 = 0LL;
  P = 0LL;
  memset(&ObjectAttributes, 0, 44);
  StartContext = 0LL;
  v46 = 0LL;
  ThreadHandle = 0LL;
  v38 = 0;
  v37 = 0;
  v39 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(_QWORD *)(v8 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  v49 = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v9 + 32);
    v12 = *(_QWORD *)(v10 + 192);
    v45 = v12;
    v13 = *(_DWORD *)(v12 + 4);
    if ( (v13 & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( !v11 )
      goto LABEL_11;
    v14 = *(unsigned __int8 *)(v11 + 88);
  }
  else
  {
    v12 = 0LL;
    v45 = 0LL;
    v14 = 1;
  }
  if ( v14 != 4 )
  {
LABEL_11:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xB0171u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)v54, -1073741811, v54 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB0172u);
    return 3221225485LL;
  }
  v16 = *(_DWORD *)(v8 + 24);
  v43 = v16;
  v42 = v16;
  if ( v16 != 508004 )
  {
    if ( v16 != 5488640 )
      goto LABEL_58;
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x4000000u;
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 721304LL);
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v12 + 6520));
    while ( 1 )
    {
      v17 = (struct _FAST_MUTEX *)(v12 + 6520);
      if ( !*(_BYTE *)(v12 + 6576) )
        break;
      ExReleaseFastMutexUnsafe(v17);
      KeWaitForSingleObject((PVOID)(v12 + 6584), Executive, 0, 0, 0LL);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v12 + 6520));
    }
    *(_BYTE *)(v12 + 6576) = 1;
    ExReleaseFastMutexUnsafe(v17);
    v39 = 1;
    StartContext = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x3066744Eu);
    v46 = StartContext;
    *(_OWORD *)StartContext = 0LL;
    *((_OWORD *)StartContext + 1) = 0LL;
    *((_OWORD *)StartContext + 2) = 0LL;
    *((_QWORD *)StartContext + 6) = 0LL;
    *(_QWORD *)StartContext = v12;
    KeInitializeEvent((PRKEVENT)(StartContext + 32), NotificationEvent, 0);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 512;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( v2 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(v54, StartContext + 16);
      ActivityIdThread = 0LL;
      if ( ActivityIdIrp >= 0 )
        ActivityIdThread = StartContext + 16;
      *((_QWORD *)StartContext + 1) = ActivityIdThread;
      v2 = v54;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v18);
      if ( ActivityIdThread )
      {
        *((_OWORD *)StartContext + 1) = *ActivityIdThread;
        *((_QWORD *)StartContext + 1) = StartContext + 16;
      }
      else
      {
        *((_QWORD *)StartContext + 1) = 0LL;
      }
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(Timeout) = 12;
      McTemplateK0pq_EtwWriteTransfer(
        (__int64)ActivityIdThread,
        (__int64)&WORKITEM_QUEUE,
        *((_QWORD *)StartContext + 1),
        v20,
        (__int64)Timeout);
    }
    v22 = PsCreateSystemThread(
            &ThreadHandle,
            0x1FFFFFu,
            &ObjectAttributes,
            0LL,
            0LL,
            (PKSTART_ROUTINE)TxfThawRmsWorker,
            StartContext);
    v4 = v22;
    v41 = v22;
    if ( v22 < 0 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000000) != 0 )
        McTemplateK0pqd_EtwWriteTransfer(v24, v23, *((const GUID **)StartContext + 1), v25, 12, v22);
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      ZwClose(ThreadHandle);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      v38 = 1;
      TxfSeekFirstRM(v12, (volatile signed __int32 **)&P);
      while ( 1 )
      {
        v6 = (volatile signed __int32 *)P;
        if ( !P )
          break;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)P + 3) + 912LL), 1u);
        _InterlockedIncrement(v6 + 16);
        _InterlockedIncrement(v6 + 11);
        v37 = 1;
        v26 = TxfFreezeRmForSnapshot(a1);
        v4 = v26;
        v41 = v26;
        if ( v26 == -1072103419 )
        {
          v4 = 0;
          v41 = 0;
        }
        else if ( v26 )
        {
          break;
        }
        TxfSeekNextRm((volatile signed __int32 **)&P);
      }
      if ( v4 >= 0 )
      {
        v4 = NtfsCheckpointForVolumeSnapshot(a1);
        v41 = v4;
      }
    }
    KeInitializeEvent((PRKEVENT)&v51[1], NotificationEvent, 0);
    v51[0] = a1;
    v5 = v51;
    v44 = v51;
    *(_DWORD *)(a1 + 12) |= 1u;
    goto LABEL_57;
  }
  v27 = *(_DWORD *)(v12 + 4);
  if ( (v27 & 2) == 0 )
  {
    v28 = *(unsigned __int8 *)(v8 + 2);
    if ( (v28 & 0x10) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v29 = *(_QWORD *)(v12 + 248);
        v30 = *(unsigned __int16 *)(v29 + 6);
        if ( v30 > 0x40 || (v30 & 1) != 0 )
        {
          v31 = 0;
          LODWORD(v54) = 0;
        }
        else
        {
          v31 = *(_WORD *)(v29 + 6);
          LODWORD(v54) = v31;
        }
        *(_QWORD *)&v47 = v31;
        *((_QWORD *)&v47 + 1) = v29 + 32;
        v52 = v47;
        McTemplateU0ppwwdd_EtwWriteTransfer(
          v31 >> 1,
          &devctrl_c557,
          KeGetCurrentThread(),
          v12,
          *(unsigned __int16 *)(v12 + 7872) >> 1,
          *(_QWORD *)(v12 + 7880),
          v31 >> 1,
          v29 + 32,
          v27,
          v28);
      }
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xB0239u);
      v41 = -1073741790;
      v5 = v44;
LABEL_57:
      v10 = v49;
    }
  }
LABEL_58:
  if ( v4 >= 0 )
  {
    v33 = *((_QWORD *)v2 + 23);
    *(_OWORD *)(v33 - 72) = *(_OWORD *)v33;
    *(_OWORD *)(v33 - 56) = *(_OWORD *)(v33 + 16);
    *(_OWORD *)(v33 - 40) = *(_OWORD *)(v33 + 32);
    *(_QWORD *)(v33 - 24) = *(_QWORD *)(v33 + 48);
    *(_BYTE *)(v33 - 69) = 0;
    v34 = *((_QWORD *)v2 + 23);
    *(_QWORD *)(v34 - 16) = DeviceControlCompletionRoutine;
    *(_QWORD *)(v34 - 8) = v5;
    *(_BYTE *)(v34 - 69) = 0;
    *(_BYTE *)(v34 - 69) = 64;
    *(_BYTE *)(v34 - 69) = -64;
    *(_BYTE *)(v34 - 69) = -32;
    v4 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(v12 + 224), v2, v12, v10, 0LL, &v53);
    v41 = v4;
    if ( v4 >= 0 )
    {
      *(_QWORD *)(a1 + 112) = 0LL;
      v4 = v53;
      v41 = v53;
      if ( v53 == 259 && v44 )
        KeWaitForSingleObject(v44 + 1, Executive, 0, 0, 0LL);
      goto LABEL_81;
    }
    if ( NtfsStatusDebugFlags
      && (unsigned int)v4 < 0xFFFFFFED
      && v4 != -1073741802
      && v4 != -1073741807
      && (unsigned int)(v4 + 2147483643) > 1
      && v4 != -1073741608 )
    {
      v32 = 721531;
      goto LABEL_66;
    }
  }
  else if ( NtfsStatusDebugFlags
         && (unsigned int)v4 < 0xFFFFFFED
         && v4 != -1073741802
         && v4 != -1073741807
         && (unsigned int)(v4 + 2147483643) > 1
         && v4 != -1073741608 )
  {
    v32 = 721484;
LABEL_66:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v32);
  }
  NtfsExtendedCompleteRequestInternal(0LL, (__int64)v2, v4, v2 != 0LL, 0);
  if ( a1 && *(_IRP **)(a1 + 112) == v2 )
    *(_QWORD *)(a1 + 112) = 0LL;
LABEL_81:
  if ( v43 == 5488640 )
  {
    if ( v6 )
    {
      _InterlockedDecrement(v6 + 13);
      if ( _InterlockedExchangeAdd(v6 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb((PVOID)v6);
      P = 0LL;
    }
    if ( v37 )
    {
      TxfSeekFirstRM(v12, (volatile signed __int32 **)&P);
      while ( 1 )
      {
        v35 = P;
        if ( !P )
          break;
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)P + 3) + 912LL)) )
        {
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v35 + 3) + 912LL));
          _InterlockedDecrement((volatile signed __int32 *)v35 + 11);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v35 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(v35);
        }
        TxfSeekNextRm((volatile signed __int32 **)&P);
      }
    }
    if ( v38 )
    {
      KeSetEvent((PRKEVENT)(StartContext + 32), 0, 0);
    }
    else if ( v39 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v12 + 6520));
      *(_BYTE *)(v12 + 6576) = 0;
      KeSetEvent((PRKEVENT)(v12 + 6584), 0, 0);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v12 + 6520));
    }
    if ( StartContext && !v38 )
      ExFreePoolWithTag(StartContext, 0);
  }
  NtfsCleanupIrpContext(a1, 1);
  return (unsigned int)v4;
}
