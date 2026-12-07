/*
 * XREFs of NtSetVolumeInformationFile
 * Callers:
 *     DifNtSetVolumeInformationFileWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetRelatedDeviceObject
 *     IoGetRelatedTargetDevice
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopReferenceFileObject
 *     IopResetEvent
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     IoReportTargetDeviceChange
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     ObfDereferenceObject
 *     ProbeForRead
 *     PsReferenceSiloContext
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS __stdcall NtSetVolumeInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FsInformation,
        ULONG Length,
        FS_INFORMATION_CLASS FsInformationClass)
{
  SIZE_T v5; // r13
  KPROCESSOR_MODE PreviousMode; // r14
  ULONG v8; // eax
  NTSTATUS result; // eax
  int ULongFromUser; // eax
  _KPROCESS *Process; // rax
  __int16 v12; // ax
  bool v14; // al
  ULONG v15; // r8d
  struct _FILE_OBJECT *v16; // rsi
  int RelatedTargetDevice; // eax
  struct _KLOCK_ENTRIES *v18; // r9
  struct _DEVICE_OBJECT *v19; // rdi
  ULONG Flags; // eax
  char v21; // r13
  struct _KTHREAD *v22; // rax
  AutoBoost *v23; // rax
  void *v24; // rdx
  char v25; // r15
  NTSTATUS v26; // r14d
  _KEVENT *v27; // r15
  char v28; // r13
  _KEVENT *Pool2; // rax
  void *v30; // r8
  IRP *Irp; // r14
  struct _IO_STATUS_BLOCK *v32; // rax
  struct _KEVENT *v33; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IRP *v35; // rcx
  NTSTATUS v36; // r13d
  KPROCESSOR_MODE v37; // cl
  unsigned int v38; // edx
  struct _KTHREAD *v39; // r8
  unsigned int v40; // r9d
  int v41; // eax
  char v42; // r13
  int v43; // esi
  KPROCESSOR_MODE v44; // [rsp+40h] [rbp-F8h]
  char Lengtha[15]; // [rsp+41h] [rbp-F7h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-E8h]
  struct _DEVICE_OBJECT *v47; // [rsp+58h] [rbp-E0h] BYREF
  int v48[2]; // [rsp+60h] [rbp-D8h]
  ULONG v49; // [rsp+70h] [rbp-C8h]
  FS_INFORMATION_CLASS v50; // [rsp+78h] [rbp-C0h]
  volatile void *Address; // [rsp+80h] [rbp-B8h]
  PVOID SiloContext; // [rsp+88h] [rbp-B0h] BYREF
  PIO_STATUS_BLOCK v53; // [rsp+90h] [rbp-A8h]
  IRP *v54; // [rsp+98h] [rbp-A0h]
  PIO_STATUS_BLOCK v55; // [rsp+A0h] [rbp-98h]
  struct _IO_STACK_LOCATION *v56; // [rsp+A8h] [rbp-90h]
  PDEVICE_OBJECT DeviceObject; // [rsp+B0h] [rbp-88h]
  __int128 v58; // [rsp+B8h] [rbp-80h] BYREF
  int NotificationStructure; // [rsp+C8h] [rbp-70h] BYREF
  GUID v60; // [rsp+CCh] [rbp-6Ch]
  int v61; // [rsp+DCh] [rbp-5Ch]
  __int64 v62; // [rsp+E0h] [rbp-58h]
  int v63; // [rsp+E8h] [rbp-50h]
  int v64; // [rsp+ECh] [rbp-4Ch]

  v5 = Length;
  *(_DWORD *)&Lengtha[3] = Length;
  Address = FsInformation;
  v53 = IoStatusBlock;
  *(_QWORD *)v48 = FileHandle;
  *(_DWORD *)&Lengtha[7] = FsInformationClass;
  v55 = IoStatusBlock;
  v49 = Length;
  v50 = FsInformationClass;
  SiloContext = 0LL;
  v58 = 0LL;
  v47 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v44 = PreviousMode;
  Lengtha[2] = PreviousMode;
  if ( PreviousMode )
  {
    if ( (unsigned int)FsInformationClass >= 0x10 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v8 = *((unsigned __int8 *)IopSetFsOperationLength + (int)FsInformationClass);
    if ( !(_BYTE)v8 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    if ( Length < v8 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    ULongFromUser = RtlReadULongFromUser((unsigned int *)IoStatusBlock);
    RtlWriteULongToUser(IoStatusBlock, ULongFromUser);
    Process = CurrentThread->ApcState.Process;
    v14 = 0;
    if ( Process[1].ReadyTime )
    {
      v12 = WORD2(Process[3].PerProcessorCycleTimes);
      if ( v12 == 332 || v12 == 452 )
      {
        v14 = 1;
      }
    }
    v15 = 4;
    if ( !v14 )
    {
      v15 = *((unsigned __int8 *)IopQuerySetFsAlignmentRequirement + (int)FsInformationClass);
    }
    ProbeForRead(Address, v5, v15);
  }
  result = IopReferenceFileObject(
             *(void **)v48,
             IopSetFsOperationAccess[FsInformationClass],
             PreviousMode,
             &SiloContext,
             0LL);
  if ( result >= 0 )
  {
    v16 = (struct _FILE_OBJECT *)SiloContext;
    RelatedTargetDevice = IoGetRelatedTargetDevice((struct _FILE_OBJECT *)SiloContext, &v47);
    v19 = v47;
    if ( RelatedTargetDevice < 0 )
    {
      v19 = 0LL;
    }
    v47 = v19;
    Flags = v16->Flags;
    if ( (Flags & 2) != 0 )
    {
      v21 = (Flags & 4) != 0;
      v22 = KeGetCurrentThread();
      --v22->KernelApcDisable;
      v23 = (AutoBoost *)KeAbPreAcquire((__int64)&v16->Lock, 0LL, 0LL, v18);
      v25 = 0;
      Lengtha[0] = 0;
      if ( _InterlockedExchange((volatile __int32 *)&v16->Busy, 1) )
      {
        LOBYTE(v24) = PreviousMode;
        v26 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v16->Type, v24, v21, v23, Lengtha);
        v25 = Lengtha[0];
      }
      else
      {
        if ( v23 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v23, v24);
          }
          else
          {
            *((_BYTE *)v23 + 10) = 1;
          }
        }
        PsReferenceSiloContext(v16);
        v26 = 0;
      }
      if ( v25 )
      {
        ObfDereferenceObject(v16);
        if ( v19 )
        {
          ObfDereferenceObject(v19);
        }
        return v26;
      }
      v27 = 0LL;
      *(_QWORD *)v48 = 0LL;
      v28 = 1;
    }
    else
    {
      Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
      v27 = Pool2;
      *(_QWORD *)v48 = Pool2;
      if ( !Pool2 )
      {
        ObfDereferenceObject(v16);
LABEL_41:
        if ( v19 )
        {
          ObfDereferenceObject(v19);
        }
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      KeInitializeEvent(Pool2, SynchronizationEvent, 0);
      v28 = 0;
    }
    Lengtha[0] = v28;
    IopResetEvent((__int64)v16);
    DeviceObject = IoGetRelatedDeviceObject(v16);
    Irp = (IRP *)IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, 0);
    v54 = Irp;
    if ( !Irp )
    {
      if ( (v16->Flags & 2) == 0 )
      {
        ExFreePoolWithTag(v27, 0);
      }
      IopAllocateIrpCleanup(v16, 0LL, v30);
      goto LABEL_41;
    }
    Lengtha[1] = v44;
    Irp->Tail.Overlay.OriginalFileObject = v16;
    Irp->Tail.Overlay.Thread = CurrentThread;
    Irp->RequestorMode = v44;
    v58 = 0LL;
    if ( v28 )
    {
      v32 = v53;
      v33 = 0LL;
    }
    else
    {
      Irp->Flags = 4;
      v32 = (struct _IO_STATUS_BLOCK *)&v58;
      v33 = v27;
    }
    Irp->UserEvent = v33;
    Irp->UserIosb = v32;
    Irp->Overlay.AllocationSize.QuadPart = 0LL;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentThread = (struct _KTHREAD *)CurrentStackLocation;
    v56 = CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 11;
    CurrentStackLocation[-1].FileObject = v16;
    Irp->MdlAddress = 0LL;
    v35 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, *(unsigned int *)&Lengtha[3], 'BSoI');
    Irp->AssociatedIrp.MasterIrp = v35;
    v36 = v35 == 0LL ? 0xC000009A : 0;
    if ( v35 )
    {
      if ( v44 )
      {
        RtlCopyFromUser(v35, Address, *(unsigned int *)&Lengtha[3]);
      }
      else
      {
        RtlCopyVolatileMemory(v35, Address, *(unsigned int *)&Lengtha[3]);
      }
      v37 = v44;
      v38 = *(_DWORD *)&Lengtha[7];
      v39 = CurrentThread;
      v40 = *(_DWORD *)&Lengtha[3];
    }
    else
    {
      v37 = v44;
      v38 = *(_DWORD *)&Lengtha[7];
      v39 = CurrentThread;
      v40 = *(_DWORD *)&Lengtha[3];
    }
    if ( v36 >= 0 )
    {
      if ( v37 && v38 == 2 && ((v41 = *(_DWORD *)Irp->AssociatedIrp.MasterIrp, v41 < 0) || v41 + 4 > v40) )
      {
        IopExceptionCleanupEx((ULONG_PTR)v16, Irp, 0LL, v27, (v16->Flags & 2) != 0);
        if ( v19 )
        {
          ObfDereferenceObject(v19);
        }
        return STATUS_INVALID_PARAMETER;
      }
      else
      {
        Irp->Flags |= 0x30u;
        LODWORD(v39[-1].KcsanThread) = v40;
        v39[-1].SchedulerAssistYieldCounter = v38;
        v42 = Lengtha[0];
        v43 = IopSynchronousServiceTail(DeviceObject, Irp, v16, 0, v37, Lengtha[0], 2u);
        if ( !v42 )
        {
          v43 = IopSynchronousApiServiceTail(v43, v27, Irp, v44, (unsigned int *)&v58, v53);
        }
        if ( v19 )
        {
          if ( v43 >= 0 )
          {
            v61 = 0;
            v64 = 0;
            NotificationStructure = 2359297;
            v62 = 0LL;
            v63 = -1;
            v60 = GUID_IO_VOLUME_CHANGE;
            IoReportTargetDeviceChange(v19, &NotificationStructure);
          }
          ObfDereferenceObject(v19);
        }
        return v43;
      }
    }
    else
    {
      IopExceptionCleanupEx((ULONG_PTR)v16, Irp, 0LL, v27, (v16->Flags & 2) != 0);
      if ( v19 )
      {
        ObfDereferenceObject(v19);
      }
      return v36;
    }
  }
  return result;
}
