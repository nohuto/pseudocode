/*
 * XREFs of NtUnlockFile
 * Callers:
 *     DifNtUnlockFileWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoGetAttachedDevice
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     MmIsDriverVerifying
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsReferenceSiloContext
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

NTSTATUS __stdcall NtUnlockFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER ByteOffset,
        PLARGE_INTEGER Length,
        ULONG Key)
{
  struct _KTHREAD *CurrentThread; // r14
  KPROCESSOR_MODE PreviousMode; // r12
  NTSTATUS result; // eax
  struct _FILE_OBJECT *v11; // rbx
  int ULongFromUser; // eax
  PDEVICE_OBJECT AttachedDevice; // rax
  struct _KLOCK_ENTRIES *v14; // r9
  struct _DEVICE_OBJECT *v15; // r13
  PFAST_IO_DISPATCH FastIoDispatch; // rcx
  ULONG_PTR FastIoUnlockSingle; // rsi
  unsigned int *v18; // rdi
  char v19; // r14
  ULONG Flags; // eax
  _KEVENT *Pool2; // rax
  _KEVENT *v22; // rsi
  NTSTATUS v23; // edi
  char v24; // di
  struct _KTHREAD *v25; // rax
  AutoBoost *v26; // rax
  void *v27; // rdx
  char v28; // si
  char v29; // r14
  IRP *v30; // rax
  __int64 v31; // rdx
  void *v32; // r8
  IRP *v33; // rdi
  PIO_STATUS_BLOCK p_Source; // rax
  struct _KEVENT *v35; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  CHAR *v37; // rax
  struct _DRIVER_OBJECT *DriverObject; // rdi
  PVOID *Object; // [rsp+20h] [rbp-98h]
  __int64 v40; // [rsp+40h] [rbp-78h] BYREF
  PVOID SiloContext; // [rsp+48h] [rbp-70h] BYREF
  _KEVENT *HandleInformation; // [rsp+50h] [rbp-68h] BYREF
  __int128 Source; // [rsp+58h] [rbp-60h] BYREF
  __int64 QuadPart; // [rsp+68h] [rbp-50h] BYREF
  __int64 ULong64FromUser; // [rsp+70h] [rbp-48h] BYREF
  struct _KTHREAD *v46; // [rsp+80h] [rbp-38h]
  PIRP Irp; // [rsp+88h] [rbp-30h]

  Source = 0LL;
  ULong64FromUser = 0LL;
  QuadPart = 0LL;
  HandleInformation = 0LL;
  CurrentThread = KeGetCurrentThread();
  v46 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  SiloContext = 0LL;
  result = ObReferenceObjectByHandle(
             FileHandle,
             0,
             (POBJECT_TYPE)IoFileObjectType,
             PreviousMode,
             &SiloContext,
             (POBJECT_HANDLE_INFORMATION)&HandleInformation);
  if ( result < 0 )
  {
    return result;
  }
  v11 = (struct _FILE_OBJECT *)SiloContext;
  if ( PreviousMode )
  {
    if ( (BYTE4(HandleInformation) & 3) == 0 )
    {
      ObfDereferenceObject(SiloContext);
      return STATUS_ACCESS_DENIED;
    }
    ULongFromUser = RtlReadULongFromUser((unsigned int *)IoStatusBlock);
    RtlWriteULongToUser(IoStatusBlock, ULongFromUser);
    if ( ((unsigned __int8)ByteOffset & 3) != 0
      || (ULong64FromUser = RtlReadULong64FromUser((__int64)ByteOffset), ((unsigned __int8)Length & 3) != 0) )
    {
      ExRaiseDatatypeMisalignment();
    }
    QuadPart = RtlReadULong64FromUser((__int64)Length);
  }
  else
  {
    ULong64FromUser = ByteOffset->QuadPart;
    QuadPart = Length->QuadPart;
  }
  if ( (v11->Flags & 0x800) != 0 )
  {
    AttachedDevice = IoGetAttachedDevice(v11->DeviceObject);
  }
  else
  {
    AttachedDevice = IoGetRelatedDeviceObject(v11);
  }
  v15 = AttachedDevice;
  FastIoDispatch = AttachedDevice->DriverObject->FastIoDispatch;
  if ( FastIoDispatch )
  {
    FastIoUnlockSingle = (ULONG_PTR)FastIoDispatch->FastIoUnlockSingle;
    if ( FastIoUnlockSingle )
    {
      LOBYTE(v40) = PreviousMode;
      Source = 0LL;
      if ( (MmVerifierData & 0x10) != 0
        && (DriverObject = AttachedDevice->DriverObject, MmIsDriverVerifying(DriverObject)) )
      {
        v18 = VfFastIoSnapState((__int64)DriverObject);
      }
      else
      {
        v18 = 0LL;
      }
      LODWORD(Object) = Key;
      v19 = guard_dispatch_icall_no_overrides(
              (__int64)v11,
              &ULong64FromUser,
              &QuadPart,
              CurrentThread->ApcState.Process,
              Object,
              &Source,
              v15);
      if ( v18 )
      {
        VfFastIoCheckState(v18, FastIoUnlockSingle);
      }
      if ( v19 )
      {
        if ( PreviousMode )
        {
          RtlCopyToUser(IoStatusBlock, &Source, 0x10uLL);
        }
        else
        {
          RtlCopyVolatileMemory(IoStatusBlock, &Source, 0x10uLL);
        }
        ObfDereferenceObject(v11);
        return Source;
      }
    }
  }
  Flags = v11->Flags;
  if ( (Flags & 2) != 0 )
  {
    v24 = (Flags & 4) != 0;
    v25 = KeGetCurrentThread();
    --v25->KernelApcDisable;
    v26 = (AutoBoost *)KeAbPreAcquire((__int64)&v11->Lock, 0LL, 0LL, v14);
    v28 = 0;
    LOBYTE(v40) = 0;
    v29 = 1;
    if ( _InterlockedExchange((volatile __int32 *)&v11->Busy, 1) )
    {
      LOBYTE(v27) = PreviousMode;
      v23 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v11->Type, v27, v24, v26, &v40);
      v28 = v40;
    }
    else
    {
      if ( v26 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v26, v27);
        }
        else
        {
          *((_BYTE *)v26 + 10) = 1;
        }
      }
      PsReferenceSiloContext(v11);
      v23 = 0;
    }
    if ( v28 )
    {
      goto LABEL_26;
    }
    v22 = 0LL;
    HandleInformation = 0LL;
  }
  else
  {
    Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
    v22 = Pool2;
    HandleInformation = Pool2;
    if ( !Pool2 )
    {
LABEL_25:
      v23 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_26:
      ObfDereferenceObject(v11);
      return v23;
    }
    KeInitializeEvent(Pool2, SynchronizationEvent, 0);
    v29 = 0;
  }
  IopResetEvent((__int64)v11);
  v30 = (IRP *)IopAllocateIrpExReturn((__int64)v15, v15->StackSize, 0);
  v33 = v30;
  Irp = v30;
  if ( !v30 )
  {
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
    }
    if ( (v11->Flags & 2) != 0 )
    {
      IopReleaseFileObjectLock((ULONG_PTR)v11, v31, v32);
    }
    goto LABEL_25;
  }
  v30->Tail.Overlay.OriginalFileObject = v11;
  v30->Tail.Overlay.Thread = v46;
  v30->RequestorMode = PreviousMode;
  Source = 0LL;
  if ( v29 )
  {
    p_Source = IoStatusBlock;
    v35 = 0LL;
  }
  else
  {
    v30->Flags = 4;
    p_Source = (PIO_STATUS_BLOCK)&Source;
    v35 = v22;
  }
  v33->UserEvent = v35;
  v33->UserIosb = p_Source;
  v33->Overlay.AllocationSize.QuadPart = 0LL;
  CurrentStackLocation = v33->Tail.Overlay.CurrentStackLocation;
  *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 529;
  CurrentStackLocation[-1].FileObject = v11;
  v37 = (CHAR *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, 8uLL, 'eLoI');
  *(_QWORD *)v37 = QuadPart;
  v33->Tail.Overlay.AuxiliaryBuffer = v37;
  CurrentStackLocation[-1].Parameters.WMI.ProviderId = (ULONG_PTR)v37;
  CurrentStackLocation[-1].Parameters.Create.Options = Key;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = ULong64FromUser;
  result = IopSynchronousServiceTail(v15, v33, v11, 0, PreviousMode, v29, 2u);
  if ( !v29 )
  {
    return IopSynchronousApiServiceTail(result, v22, v33, PreviousMode, (unsigned int *)&Source, IoStatusBlock);
  }
  return result;
}
