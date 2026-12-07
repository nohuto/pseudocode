/*
 * XREFs of NtQueryQuotaInformationFile
 * Callers:
 *     DifNtQueryQuotaInformationFileWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAllocateMdl
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopReferenceFileObject
 *     IopResetEvent
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     memmove
 *     MmProbeAndLockPagesEx
 *     MmUpdateMdlTracker
 *     ObfDereferenceObject
 *     ProbeForRead
 *     ProbeForWrite
 *     PsReferenceSiloContext
 *     RtlLengthRequiredSid
 *     RtlLengthSid
 *     RtlReadUCharFromUser
 *     RtlReadULongFromUser
 *     RtlValidSid
 *     RtlWriteULongToUser
 */

NTSTATUS __stdcall NtQueryQuotaInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        BOOLEAN ReturnSingleEntry,
        PVOID SidList,
        ULONG SidListLength,
        PSID StartSid,
        BOOLEAN RestartScan)
{
  SIZE_T v9; // r14
  char *Pool2; // rdi
  ULONG v11; // r13d
  PSID v12; // rsi
  unsigned int *v13; // r12
  struct _KTHREAD *CurrentThread; // r15
  int ULongFromUser; // eax
  _KPROCESS *Process; // rax
  __int16 v17; // ax
  bool v18; // zf
  char v19; // al
  ULONG v20; // r8d
  PSID v21; // rcx
  ULONG v22; // r14d
  ULONG v23; // ecx
  NTSTATUS result; // eax
  unsigned int *v25; // rsi
  int v26; // r15d
  signed int v27; // ecx
  __int64 v28; // rax
  ULONG_PTR v29; // rax
  NTSTATUS v30; // esi
  char v31; // r13
  struct _KLOCK_ENTRIES *v32; // r9
  struct _FILE_OBJECT *v33; // r15
  int v34; // eax
  char v35; // si
  struct _KTHREAD *v36; // rax
  AutoBoost *v37; // rax
  void *v38; // rdx
  char v39; // r12
  _KEVENT *v40; // r12
  char v41; // r13
  _KEVENT *v42; // rax
  _SLIST_ENTRY *v43; // rax
  void *v44; // r8
  IRP *Irp; // rsi
  PIO_STATUS_BLOCK v46; // rax
  struct _KEVENT *v47; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r13
  struct _DEVICE_OBJECT *v49; // r14
  int v50; // eax
  struct _IRP *v51; // rax
  struct _MDL *Mdl; // rax
  int v53; // r14d
  char v54; // al
  char v55; // di
  KPROCESSOR_MODE v56; // r13
  char v57[8]; // [rsp+40h] [rbp-88h] BYREF
  PVOID SiloContext; // [rsp+48h] [rbp-80h] BYREF
  PVOID P; // [rsp+50h] [rbp-78h]
  PSID Sid; // [rsp+58h] [rbp-70h]
  unsigned int *v61; // [rsp+60h] [rbp-68h]
  void *v62; // [rsp+68h] [rbp-60h]
  __int128 v63; // [rsp+70h] [rbp-58h] BYREF
  char *v64; // [rsp+80h] [rbp-48h]
  PSID v65; // [rsp+88h] [rbp-40h]

  v9 = Length;
  SiloContext = 0LL;
  Pool2 = 0LL;
  P = 0LL;
  v11 = 0;
  v12 = 0LL;
  Sid = 0LL;
  v13 = 0LL;
  v61 = 0LL;
  v63 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v62 = CurrentThread;
  v57[1] = CurrentThread->PreviousMode;
  if ( v57[1] )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)IoStatusBlock);
    RtlWriteULongToUser(IoStatusBlock, ULongFromUser);
    Process = CurrentThread->ApcState.Process;
    if ( !Process[1].ReadyTime )
    {
      goto LABEL_7;
    }
    v17 = WORD2(Process[3].PerProcessorCycleTimes);
    if ( v17 == 332 || (v18 = v17 == 452, v19 = 0, v18) )
    {
      v19 = 1;
    }
    v20 = 4;
    if ( !v19 )
    {
LABEL_7:
      v20 = 8;
    }
    ProbeForWrite(Buffer, v9, v20);
    v21 = StartSid;
    if ( StartSid )
    {
      v57[0] = RtlReadUCharFromUser((__int64)StartSid + 1);
      v11 = RtlLengthRequiredSid((unsigned __int8)v57[0]);
      ProbeForRead(StartSid, v11, 4u);
      v21 = StartSid;
    }
    else
    {
      v57[0] = 0;
    }
    if ( SidList && (v22 = SidListLength) != 0 )
    {
      ProbeForRead(SidList, SidListLength, 4u);
      v23 = (SidListLength + 3) & 0xFFFFFFFC;
      if ( v23 > ~v11 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( v23 < SidListLength )
      {
        return STATUS_INVALID_PARAMETER;
      }
      Pool2 = (char *)ExAllocatePool2(
                        POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                        v23 + v11,
                        'sSoI');
      P = Pool2;
      v13 = (unsigned int *)Pool2;
      v61 = (unsigned int *)Pool2;
      v64 = Pool2;
      memmove(Pool2, SidList, SidListLength);
      v21 = StartSid;
    }
    else
    {
      v22 = 0;
      if ( v21 )
      {
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'sSoI');
        P = Pool2;
        v21 = StartSid;
      }
    }
    if ( v21 )
    {
      Sid = &Pool2[(v22 + 3) & 0xFFFFFFFC];
      v65 = Sid;
      memmove(Sid, v21, v11);
      *((_BYTE *)Sid + 1) = v57[0];
    }
  }
  else
  {
    v22 = SidListLength;
    if ( SidList )
    {
      if ( SidListLength )
      {
        v13 = (unsigned int *)SidList;
      }
      v61 = v13;
    }
    if ( StartSid )
    {
      v12 = StartSid;
    }
    Sid = v12;
  }
  if ( v13 )
  {
    v25 = v13;
    v26 = v22;
    while ( v26 >= 20 && RtlValidSid(v25 + 2) )
    {
      v27 = RtlLengthSid(v25 + 2) + 8;
      v28 = *v25;
      if ( !(_DWORD)v28 )
      {
        if ( v26 - v27 >= 0 )
        {
          v29 = 0LL;
          v30 = 0;
          goto LABEL_42;
        }
        break;
      }
      if ( v27 > (int)v28 )
      {
        break;
      }
      if ( (v28 & 3) != 0 )
      {
        break;
      }
      v26 -= v28;
      if ( v26 < 0 )
      {
        break;
      }
      v25 = (unsigned int *)((char *)v25 + v28);
    }
    v29 = (unsigned int)((_DWORD)v25 - (_DWORD)v13);
    v30 = STATUS_QUOTA_LIST_INCONSISTENT;
LABEL_42:
    if ( v30 < 0 )
    {
      IoStatusBlock->Information = v29;
      goto LABEL_44;
    }
  }
  if ( Sid && !RtlValidSid(Sid) )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    return STATUS_INVALID_SID;
  }
  v31 = v57[1];
  v30 = IopReferenceFileObject(FileHandle, 0, v57[1], &SiloContext, 0LL);
  if ( v30 < 0 )
  {
LABEL_44:
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    return v30;
  }
  v33 = (struct _FILE_OBJECT *)SiloContext;
  v34 = *((_DWORD *)SiloContext + 20);
  if ( (v34 & 2) != 0 )
  {
    v35 = (v34 & 4) != 0;
    v36 = KeGetCurrentThread();
    --v36->KernelApcDisable;
    v37 = (AutoBoost *)KeAbPreAcquire((__int64)&v33->Lock, 0LL, 0LL, v32);
    v39 = 0;
    v57[0] = 0;
    if ( _InterlockedExchange((volatile __int32 *)&v33->Busy, 1) )
    {
      LOBYTE(v38) = v31;
      v30 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v33->Type, v38, v35, v37, v57);
      v39 = v57[0];
    }
    else
    {
      if ( v37 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v37, v38);
        }
        else
        {
          *((_BYTE *)v37 + 10) = 1;
        }
      }
      PsReferenceSiloContext(v33);
      v30 = 0;
    }
    if ( v39 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
LABEL_69:
      ObfDereferenceObject(v33);
      return v30;
    }
    v40 = 0LL;
    v41 = 1;
  }
  else
  {
    v42 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
    v40 = v42;
    if ( !v42 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      v30 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_69;
    }
    KeInitializeEvent(v42, SynchronizationEvent, 0);
    v41 = 0;
  }
  v57[0] = v41;
  IopResetEvent((__int64)v33);
  SiloContext = IoGetRelatedDeviceObject(v33);
  v43 = IopAllocateIrpExReturn((__int64)SiloContext, *((_BYTE *)SiloContext + 76), 0);
  Irp = (IRP *)v43;
  if ( !v43 )
  {
    if ( (v33->Flags & 2) == 0 )
    {
      ExFreePoolWithTag(v40, 0);
    }
    IopAllocateIrpCleanup(v33, 0LL, v44);
    goto LABEL_82;
  }
  v43[12].Next = (_SLIST_ENTRY *)v33;
  *((_QWORD *)&v43[9].Next + 1) = v62;
  LOBYTE(v43[4].Next) = v57[1];
  if ( v41 )
  {
    v46 = IoStatusBlock;
    v47 = 0LL;
  }
  else
  {
    LODWORD(v43[1].Next) = 4;
    v46 = (PIO_STATUS_BLOCK)&v63;
    v47 = v40;
  }
  Irp->UserEvent = v47;
  Irp->UserIosb = v46;
  Irp->Overlay.AllocationSize.QuadPart = 0LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 25;
  CurrentStackLocation[-1].FileObject = v33;
  Irp->Tail.Overlay.AuxiliaryBuffer = Pool2;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (LONGLONG)v61;
  CurrentStackLocation[-1].Parameters.Create.EaLength = v22;
  v49 = (struct _DEVICE_OBJECT *)SiloContext;
  v50 = *((_DWORD *)SiloContext + 12);
  if ( (v50 & 4) != 0 )
  {
    if ( Length )
    {
      v51 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Length, 'BSoI');
      Irp->AssociatedIrp.MasterIrp = v51;
      if ( !v51 )
      {
        IopExceptionCleanupEx((ULONG_PTR)v33, Irp, 0LL, v40, (v33->Flags & 2) != 0);
LABEL_82:
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      Irp->Flags |= 0x70u;
    }
    else
    {
      Irp->AssociatedIrp.MasterIrp = 0LL;
    }
    goto LABEL_87;
  }
  if ( (v50 & 0x10) == 0 )
  {
LABEL_87:
    Irp->UserBuffer = Buffer;
LABEL_101:
    CurrentStackLocation[-1].Parameters.Read.Length = Length;
    CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = (PUNICODE_STRING)Sid;
    CurrentStackLocation[-1].Flags = 0;
    v54 = 0;
    if ( RestartScan )
    {
      CurrentStackLocation[-1].Flags = 1;
      v54 = 1;
    }
    if ( ReturnSingleEntry )
    {
      v54 |= 2u;
      CurrentStackLocation[-1].Flags = v54;
    }
    if ( StartSid )
    {
      CurrentStackLocation[-1].Flags = v54 | 4;
    }
    v55 = v57[0];
    v56 = v57[1];
    result = IopSynchronousServiceTail(v49, Irp, v33, 0, v57[1], v57[0], 2u);
    if ( !v55 )
    {
      return IopSynchronousApiServiceTail(result, v40, Irp, v56, (unsigned int *)&v63, IoStatusBlock);
    }
    return result;
  }
  if ( !Length )
  {
    goto LABEL_101;
  }
  Mdl = IoAllocateMdl(Buffer, Length, 0, 1u, Irp);
  v62 = Mdl;
  if ( Mdl )
  {
    v57[2] = CurrentStackLocation[-1].MajorFunction;
    v53 = MmProbeAndLockPagesEx(Mdl, (MM_PROBE_AND_LOCK_FLAGS)(v57[1] & 1 | 2LL));
    if ( v53 >= 0 )
    {
      if ( (MmTrackLockedPages & 1) != 0 )
      {
        MmUpdateMdlTracker(
          (unsigned __int64)v62,
          *(struct _LIST_ENTRY **)(*((_QWORD *)SiloContext + 1) + 8LL * (unsigned __int8)v57[2] + 112),
          (struct _LIST_ENTRY *)SiloContext);
      }
      v53 = 0;
    }
    if ( v53 >= 0 )
    {
      v49 = (struct _DEVICE_OBJECT *)SiloContext;
      goto LABEL_101;
    }
  }
  else
  {
    v53 = -1073741670;
  }
  IopExceptionCleanupEx((ULONG_PTR)v33, Irp, 0LL, v40, (v33->Flags & 2) != 0);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v53;
}
