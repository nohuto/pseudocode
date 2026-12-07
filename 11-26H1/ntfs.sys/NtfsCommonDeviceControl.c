/*
 * XREFs of NtfsCommonDeviceControl
 * Callers:
 *     NtfsFsdDeviceControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateU0ppwwdd_EtwWriteTransfer
 *     NtfsCallStorageDriver
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCleanupIrpContext
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllFiles
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDeleteTxfRmcb
 *     TxfFreezeRmForSnapshot
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 */

__int64 __fastcall NtfsCommonDeviceControl(__int64 a1, _IRP *a2)
{
  PIRP v2; // rbx
  int v4; // edi
  _QWORD *v5; // r8
  volatile signed __int32 *v6; // r13
  char *StartContext; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PFILE_OBJECT FileObject; // rax
  unsigned __int64 FsContext; // r9
  _BYTE *FsContext2; // rax
  __int64 v12; // r14
  int v13; // ecx
  int v14; // ecx
  ULONG LowPart; // eax
  _FAST_MUTEX *v17; // rcx
  NTSTATUS ActivityIdIrp; // eax
  __int64 v19; // r9
  LPCGUID ActivityIdThread; // rcx
  NTSTATUS v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r9
  int v25; // eax
  int v26; // r11d
  int Flags; // r10d
  __int64 v28; // r9
  unsigned int v29; // eax
  unsigned __int16 v30; // cx
  unsigned int v31; // r8d
  _IO_STACK_LOCATION *v32; // rax
  _IO_STACK_LOCATION *v33; // rax
  __int64 v34; // rdx
  PVOID v35; // rbx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-128h]
  char v37; // [rsp+50h] [rbp-F8h]
  char v38; // [rsp+51h] [rbp-F7h]
  char v39; // [rsp+52h] [rbp-F6h]
  PVOID P; // [rsp+58h] [rbp-F0h] BYREF
  NTSTATUS v41; // [rsp+60h] [rbp-E8h]
  ULONG v42; // [rsp+64h] [rbp-E4h]
  ULONG v43; // [rsp+68h] [rbp-E0h]
  _QWORD *v44; // [rsp+70h] [rbp-D8h]
  __int64 v45; // [rsp+78h] [rbp-D0h]
  char *v46; // [rsp+80h] [rbp-C8h]
  __int128 v47; // [rsp+90h] [rbp-B8h]
  HANDLE ThreadHandle; // [rsp+A0h] [rbp-A8h] BYREF
  unsigned __int64 v49; // [rsp+A8h] [rbp-A0h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-98h] BYREF
  _QWORD v51[4]; // [rsp+E0h] [rbp-68h] BYREF
  __int128 v52; // [rsp+100h] [rbp-48h]
  int v53; // [rsp+158h] [rbp+10h] BYREF
  NTSTATUS v54; // [rsp+160h] [rbp+18h] BYREF
  PIRP Irp; // [rsp+168h] [rbp+20h]

  v2 = a2;
  Irp = a2;
  v4 = 0;
  v54 = 0;
  memset(v51, 0, sizeof(v51));
  v5 = 0LL;
  v44 = 0LL;
  v53 = 0;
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
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (unsigned __int64)FileObject->FsContext;
  v49 = FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v12 = *(_QWORD *)(FsContext + 192);
    v45 = v12;
    v13 = *(_DWORD *)(v12 + 4);
    if ( (v13 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v13 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( !FsContext2 )
    {
      goto LABEL_11;
    }
    v14 = (unsigned __int8)FsContext2[88];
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
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xB0171u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB0172u);
    }
    return 3221225485LL;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v43 = LowPart;
  v42 = LowPart;
  if ( LowPart != 508004 )
  {
    if ( LowPart != 5488640 )
    {
      goto LABEL_58;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x4000000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 721304LL);
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v12 + 6520));
    while ( 1 )
    {
      v17 = (_FAST_MUTEX *)(v12 + 6520);
      if ( !*(_BYTE *)(v12 + 6576) )
      {
        break;
      }
      ExReleaseFastMutexUnsafe(v17);
      KeWaitForSingleObject((PVOID)(v12 + 6584), Executive, 0, 0, 0LL);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v12 + 6520));
    }
    *(_BYTE *)(v12 + 6576) = 1;
    ExReleaseFastMutexUnsafe(v17);
    v39 = 1;
    StartContext = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, '0ftN');
    v46 = StartContext;
    *(_OWORD *)StartContext = 0LL;
    *((_OWORD *)StartContext + 1) = 0LL;
    *((_OWORD *)StartContext + 2) = 0LL;
    *((_QWORD *)StartContext + 6) = 0LL;
    *(_QWORD *)StartContext = v12;
    KeInitializeEvent((PRKEVENT)(StartContext + 32), NotificationEvent, 0);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( v2 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(Irp, (LPGUID)StartContext + 1);
      ActivityIdThread = 0LL;
      if ( ActivityIdIrp >= 0 )
      {
        ActivityIdThread = (LPCGUID)(StartContext + 16);
      }
      *((_QWORD *)StartContext + 1) = ActivityIdThread;
      v2 = Irp;
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        *((GUID *)StartContext + 1) = *ActivityIdThread;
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
        &WORKITEM_QUEUE,
        *((const GUID **)StartContext + 1),
        v19,
        (__int64)Timeout);
    }
    v21 = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, &ObjectAttributes, 0LL, 0LL, TxfThawRmsWorker, StartContext);
    v4 = v21;
    v41 = v21;
    if ( v21 < 0 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000000) != 0 )
      {
        McTemplateK0pqd_EtwWriteTransfer(v23, v22, *((const GUID **)StartContext + 1), v24, 12, v21);
      }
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
        {
          break;
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)P + 3) + 912LL), 1u);
        _InterlockedIncrement(v6 + 16);
        _InterlockedIncrement(v6 + 11);
        v37 = 1;
        v25 = TxfFreezeRmForSnapshot((_DWORD *)a1, (__int64)v6, 0);
        v4 = v25;
        v41 = v25;
        if ( v25 == -1072103419 )
        {
          v4 = 0;
          v41 = 0;
        }
        else if ( v25 )
        {
          break;
        }
        TxfSeekNextRm((volatile signed __int32 **)&P);
      }
      if ( v4 >= 0 )
      {
        v4 = NtfsCheckpointForVolumeSnapshot(a1, &v53);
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
  v26 = *(_DWORD *)(v12 + 4);
  if ( (v26 & 2) == 0 )
  {
    Flags = CurrentStackLocation->Flags;
    if ( (Flags & 0x10) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v28 = *(_QWORD *)(v12 + 248);
        v29 = *(unsigned __int16 *)(v28 + 6);
        if ( v29 > 0x40 || (v29 & 1) != 0 )
        {
          v30 = 0;
          LODWORD(Irp) = 0;
        }
        else
        {
          v30 = *(_WORD *)(v28 + 6);
          LODWORD(Irp) = v30;
        }
        *(_QWORD *)&v47 = v30;
        *((_QWORD *)&v47 + 1) = v28 + 32;
        v52 = v47;
        McTemplateU0ppwwdd_EtwWriteTransfer(
          v30 >> 1,
          &devctrl_c557,
          KeGetCurrentThread(),
          v12,
          *(unsigned __int16 *)(v12 + 7872) >> 1,
          *(_QWORD *)(v12 + 7880),
          v30 >> 1,
          v28 + 32,
          v26,
          Flags);
      }
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xB0239u);
      }
      v41 = STATUS_ACCESS_DENIED;
      v5 = v44;
LABEL_57:
      FsContext = v49;
    }
  }
LABEL_58:
  if ( v4 >= 0 )
  {
    v32 = v2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v32[-1].MajorFunction = *(_OWORD *)&v32->MajorFunction;
    *(_OWORD *)&v32[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v32->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v32[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v32->Parameters.SetQuota + 6);
    v32[-1].FileObject = v32->FileObject;
    v32[-1].Control = 0;
    v33 = v2->Tail.Overlay.CurrentStackLocation;
    v33[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)DeviceControlCompletionRoutine;
    v33[-1].Context = v5;
    v33[-1].Control = 0;
    v33[-1].Control = 64;
    v33[-1].Control = -64;
    v33[-1].Control = -32;
    v4 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(v12 + 224), v2, v12, FsContext, 0LL, &v54);
    v41 = v4;
    if ( v4 >= 0 )
    {
      *(_QWORD *)(a1 + 112) = 0LL;
      v4 = v54;
      v41 = v54;
      if ( v54 == STATUS_PENDING && v44 )
      {
        KeWaitForSingleObject(v44 + 1, Executive, 0, 0, 0LL);
      }
      goto LABEL_81;
    }
    if ( NtfsStatusDebugFlags
      && (unsigned int)v4 < 0xFFFFFFED
      && v4 != -1073741802
      && v4 != -1073741807
      && (unsigned int)(v4 + 2147483643) > 1
      && v4 != -1073741608 )
    {
      v31 = 721531;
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
    v31 = 721484;
LABEL_66:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v31);
  }
  NtfsExtendedCompleteRequestInternal(0LL, (__int64)v2, v4, v2 != 0LL, 0);
  if ( a1 && *(PIRP *)(a1 + 112) == v2 )
  {
    *(_QWORD *)(a1 + 112) = 0LL;
  }
LABEL_81:
  if ( v53 )
  {
    v34 = *(_QWORD *)(a1 + 104);
    if ( (*(_DWORD *)(v34 + 4) & 0x2000000) == 0 )
    {
      NtfsReleaseAllFiles(a1, v34, 54);
      NtfsReleaseVcb(a1, v12);
    }
  }
  if ( v43 == 5488640 )
  {
    if ( v6 )
    {
      _InterlockedDecrement(v6 + 13);
      if ( _InterlockedExchangeAdd(v6 + 16, 0xFFFFFFFF) == 1 )
      {
        TxfDeleteTxfRmcb((char *)v6);
      }
      P = 0LL;
    }
    if ( v37 )
    {
      TxfSeekFirstRM(v12, (volatile signed __int32 **)&P);
      while ( 1 )
      {
        v35 = P;
        if ( !P )
        {
          break;
        }
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)P + 3) + 912LL)) )
        {
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v35 + 3) + 912LL));
          _InterlockedDecrement((volatile signed __int32 *)v35 + 11);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v35 + 16, 0xFFFFFFFF) == 1 )
          {
            TxfDeleteTxfRmcb((char *)v35);
          }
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
    {
      ExFreePoolWithTag(StartContext, 0);
    }
  }
  NtfsCleanupIrpContext(a1, 1);
  return (unsigned int)v4;
}
