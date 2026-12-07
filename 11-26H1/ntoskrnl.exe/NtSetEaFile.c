/*
 * XREFs of NtSetEaFile
 * Callers:
 *     DifNtSetEaFileWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAllocateMdl
 *     IoCheckEaBufferValidity
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopProbeAndLockPages_2
 *     IopReferenceFileObject
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     memmove
 *     ObfDereferenceObject
 *     ProbeForRead
 *     PsReferenceSiloContext
 *     RtlRaiseStatus
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtSetEaFile(HANDLE FileHandle, PIO_STATUS_BLOCK IoStatusBlock, PVOID Buffer, ULONG Length)
{
  SIZE_T v4; // rbx
  KPROCESSOR_MODE PreviousMode; // r13
  NTSTATUS result; // eax
  struct _KLOCK_ENTRIES *v10; // r9
  PFILE_OBJECT v11; // rsi
  ULONG Flags; // eax
  _KEVENT *Pool2; // rax
  LONG *p_LockNV; // r15
  char v15; // di
  IRP *v16; // rax
  void *v17; // r8
  IRP *Irp; // r14
  __int64 v19; // rdx
  PIO_STATUS_BLOCK v20; // rax
  struct _KEVENT *v21; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  ULONG v23; // eax
  ULONG v24; // ebx
  int ULongFromUser; // eax
  char v26; // bl
  struct _KTHREAD *v27; // rax
  AutoBoost *v28; // rax
  void *v29; // rdx
  char v30; // di
  NTSTATUS v31; // ebx
  struct _MDL *Mdl; // rcx
  _FILE_FULL_EA_INFORMATION *v33; // rdi
  int v34; // eax
  char v35; // [rsp+40h] [rbp-78h] BYREF
  char v36; // [rsp+41h] [rbp-77h]
  NTSTATUS v37; // [rsp+44h] [rbp-74h]
  ULONG ErrorOffset; // [rsp+48h] [rbp-70h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-68h]
  PFILE_OBJECT FileObject; // [rsp+60h] [rbp-58h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+68h] [rbp-50h]
  PVOID P; // [rsp+70h] [rbp-48h]
  PIRP v43; // [rsp+78h] [rbp-40h]
  __int128 v44; // [rsp+80h] [rbp-38h] BYREF

  v4 = Length;
  FileObject = 0LL;
  v44 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)IoStatusBlock);
    RtlWriteULongToUser(IoStatusBlock, ULongFromUser);
    ProbeForRead(Buffer, v4, 4u);
  }
  result = IopReferenceFileObject(FileHandle, 0x10u, PreviousMode, (PVOID *)&FileObject, 0LL);
  v37 = result;
  if ( result < 0 )
  {
    return result;
  }
  v11 = FileObject;
  Flags = FileObject->Flags;
  if ( (Flags & 2) != 0 )
  {
    v26 = (Flags & 4) != 0;
    v27 = KeGetCurrentThread();
    --v27->KernelApcDisable;
    v28 = (AutoBoost *)KeAbPreAcquire((__int64)&v11->Lock, 0LL, 0LL, v10);
    v30 = 0;
    v35 = 0;
    if ( _InterlockedExchange((volatile __int32 *)&v11->Busy, 1) )
    {
      LOBYTE(v29) = PreviousMode;
      v31 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v11->Type, v29, v26, v28, &v35);
      v30 = v35;
    }
    else
    {
      if ( v28 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v28, v29);
        }
        else
        {
          *((_BYTE *)v28 + 10) = 1;
        }
      }
      PsReferenceSiloContext(v11);
      v31 = 0;
    }
    if ( !v30 )
    {
      p_LockNV = 0LL;
      P = 0LL;
      v37 = v31;
      v15 = 1;
      v4 = Length;
      goto LABEL_7;
    }
LABEL_25:
    ObfDereferenceObject(v11);
    return v31;
  }
  Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
  p_LockNV = &Pool2->Header.LockNV;
  P = Pool2;
  if ( !Pool2 )
  {
    v31 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_25;
  }
  KeInitializeEvent(Pool2, SynchronizationEvent, 0);
  v15 = 0;
LABEL_7:
  v35 = v15;
  IopResetEvent((__int64)v11);
  DeviceObject = IoGetRelatedDeviceObject(v11);
  v16 = (IRP *)IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, 0);
  Irp = v16;
  v43 = v16;
  v19 = 0LL;
  if ( v16 )
  {
    v16->Tail.Overlay.OriginalFileObject = v11;
    v16->Tail.Overlay.Thread = CurrentThread;
    v16->RequestorMode = PreviousMode;
    if ( v15 )
    {
      v20 = IoStatusBlock;
      v21 = 0LL;
    }
    else
    {
      v16->Flags = 4;
      v20 = (PIO_STATUS_BLOCK)&v44;
      v21 = (struct _KEVENT *)p_LockNV;
    }
    Irp->UserEvent = v21;
    Irp->UserIosb = v20;
    Irp->Overlay.AllocationSize.QuadPart = 0LL;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentThread = (struct _KTHREAD *)CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 8;
    CurrentStackLocation[-1].FileObject = v11;
    v23 = DeviceObject->Flags;
    if ( (v23 & 4) != 0 )
    {
      ErrorOffset = 0;
      if ( (_DWORD)v4 )
      {
        v36 = 0;
        v33 = (_FILE_FULL_EA_INFORMATION *)ExAllocatePool2(
                                             POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                                             v4,
                                             'BSoI');
        Irp->AssociatedIrp.MasterIrp = (struct _IRP *)v33;
        memmove(v33, Buffer, v4);
        v24 = Length;
        v34 = IoCheckEaBufferValidity(v33, Length, &ErrorOffset);
        v37 = v34;
        if ( v34 < 0 )
        {
          v36 = 1;
          IoStatusBlock->Status = v34;
          IoStatusBlock->Information = ErrorOffset;
          RtlRaiseStatus(v34);
        }
        Irp->Flags |= 0x30u;
        v15 = v35;
        goto LABEL_14;
      }
      Irp->AssociatedIrp.MasterIrp = 0LL;
LABEL_13:
      v24 = Length;
LABEL_14:
      LODWORD(CurrentThread[-1].KcsanThread) = v24;
      result = IopSynchronousServiceTail(DeviceObject, Irp, v11, 0, PreviousMode, v15, 2u);
      if ( !v15 )
      {
        return IopSynchronousApiServiceTail(result, p_LockNV, Irp, PreviousMode, (unsigned int *)&v44, IoStatusBlock);
      }
      return result;
    }
    if ( (v23 & 0x10) == 0 )
    {
      Irp->UserBuffer = Buffer;
      goto LABEL_13;
    }
    if ( !(_DWORD)v4 )
    {
      goto LABEL_13;
    }
    Mdl = IoAllocateMdl(Buffer, v4, 0, 1u, Irp);
    if ( Mdl )
    {
      v31 = IopProbeAndLockPages_2(
              Mdl,
              PreviousMode,
              0,
              (struct _LIST_ENTRY *)DeviceObject,
              LOBYTE(CurrentThread[-1].Spare32));
      if ( v31 >= 0 )
      {
        goto LABEL_13;
      }
    }
    else
    {
      v31 = STATUS_INSUFFICIENT_RESOURCES;
    }
    IopExceptionCleanupEx((ULONG_PTR)v11, Irp, 0LL, p_LockNV, (v11->Flags & 2) != 0);
    return v31;
  }
  if ( (v11->Flags & 2) == 0 )
  {
    ExFreePoolWithTag(p_LockNV, 0);
  }
  if ( (v11->Flags & 2) != 0 )
  {
    IopReleaseFileObjectLock((ULONG_PTR)v11, v19, v17);
  }
  ObfDereferenceObject(v11);
  return STATUS_INSUFFICIENT_RESOURCES;
}
