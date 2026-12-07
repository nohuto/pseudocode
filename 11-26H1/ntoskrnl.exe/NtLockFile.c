/*
 * XREFs of NtLockFile
 * Callers:
 *     DifNtLockFileWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExRaiseDatatypeMisalignment
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopDecrementCompletionContextUsageCount
 *     IopExceptionCleanupEx
 *     IopIncrementCompletionContextUsageCountAndReadData
 *     IopMarkApcRoutineIfAsynchronousIo32
 *     IopReferenceFileObject
 *     IopResetEvent
 *     IopSetLockOperationProcess
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     IoSetIoCompletionEx2
 *     KeAbPreAcquire
 *     KeResetEvent
 *     KeSetEvent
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

NTSTATUS __stdcall NtLockFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER ByteOffset,
        PLARGE_INTEGER Length,
        ULONG Key,
        BOOLEAN FailImmediately,
        BOOLEAN ExclusiveLock)
{
  KPROCESSOR_MODE PreviousMode; // r15
  NTSTATUS result; // eax
  PFILE_OBJECT v13; // rsi
  _KEVENT *v14; // r14
  struct _KLOCK_ENTRIES *v15; // r9
  PDEVICE_OBJECT RelatedDeviceObject; // r13
  struct _DRIVER_OBJECT *DriverObject; // rbx
  PFAST_IO_DISPATCH FastIoDispatch; // rcx
  ULONG_PTR FastIoLock; // r12
  ULONG Flags; // eax
  char v21; // bl
  struct _KTHREAD *v22; // rax
  AutoBoost *v23; // rax
  void *v24; // rdx
  char v25; // r12
  NTSTATUS v26; // ebx
  unsigned int *v27; // rbx
  char v28; // al
  PIO_STATUS_BLOCK v29; // rbx
  int ULongFromUser; // eax
  NTSTATUS v31; // eax
  char v32; // r12
  char v33; // bl
  _SLIST_ENTRY *Irp; // rax
  void *v35; // r8
  IRP *v36; // rbx
  __int64 v37; // r14
  char v38; // al
  CHAR *Pool2; // rax
  __int64 v40; // r14
  int v41; // eax
  int v42; // ecx
  PVOID *Object; // [rsp+20h] [rbp-A8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-A0h]
  __int64 v45; // [rsp+50h] [rbp-78h] BYREF
  PVOID v46; // [rsp+58h] [rbp-70h] BYREF
  PFILE_OBJECT FileObject; // [rsp+60h] [rbp-68h] BYREF
  __int128 Source; // [rsp+68h] [rbp-60h] BYREF
  __int64 ULong64FromUser; // [rsp+78h] [rbp-50h] BYREF
  __int64 QuadPart; // [rsp+80h] [rbp-48h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+90h] [rbp-38h]
  PIO_APC_ROUTINE v52; // [rsp+E0h] [rbp+18h] BYREF
  _SLIST_ENTRY *v53; // [rsp+E8h] [rbp+20h]

  v53 = (_SLIST_ENTRY *)ApcContext;
  v52 = ApcRoutine;
  FileObject = 0LL;
  ULong64FromUser = 0LL;
  QuadPart = 0LL;
  v46 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  result = IopReferenceFileObject(FileHandle, 0, PreviousMode, (PVOID *)&FileObject, (POBJECT_HANDLE_INFORMATION)&v46);
  if ( result < 0 )
  {
    return result;
  }
  if ( PreviousMode )
  {
    if ( (BYTE4(v46) & 3) == 0 )
    {
      ObfDereferenceObject(FileObject);
      return STATUS_ACCESS_DENIED;
    }
    ULongFromUser = RtlReadULongFromUser((unsigned int *)IoStatusBlock);
    RtlWriteULongToUser(IoStatusBlock, ULongFromUser);
    v13 = FileObject;
    IopMarkApcRoutineIfAsynchronousIo32((unsigned int **)&IoStatusBlock, (__int64 *)&v52, FileObject->Flags & 2);
    if ( ((unsigned __int8)ByteOffset & 3) != 0
      || (ULong64FromUser = RtlReadULong64FromUser((__int64)ByteOffset), ((unsigned __int8)Length & 3) != 0) )
    {
      ExRaiseDatatypeMisalignment();
    }
    QuadPart = RtlReadULong64FromUser((__int64)Length);
    if ( v13->CompletionContext && ((unsigned __int64)v52 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v26 = STATUS_INVALID_PARAMETER;
LABEL_17:
      ObfDereferenceObject(v13);
      return v26;
    }
  }
  else
  {
    ULong64FromUser = ByteOffset->QuadPart;
    QuadPart = Length->QuadPart;
    v13 = FileObject;
  }
  v13->LockOperation = 1;
  result = IopSetLockOperationProcess((__int64)v13, (__int64)KeGetCurrentThread()->ApcState.Process, 0);
  if ( result < 0 )
  {
    return result;
  }
  v14 = 0LL;
  v46 = 0LL;
  if ( Event )
  {
    v46 = 0LL;
    v31 = ObReferenceObjectByHandle(Event, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &v46, 0LL);
    v14 = (_KEVENT *)v46;
    if ( v31 >= 0 )
    {
      KeResetEvent((PRKEVENT)v46);
    }
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(v13);
  DriverObject = RelatedDeviceObject->DriverObject;
  FastIoDispatch = DriverObject->FastIoDispatch;
  if ( !FastIoDispatch )
  {
    goto LABEL_8;
  }
  FastIoLock = (ULONG_PTR)FastIoDispatch->FastIoLock;
  if ( !FastIoLock )
  {
    goto LABEL_8;
  }
  BYTE1(v45) = PreviousMode;
  Source = 0LL;
  if ( (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(DriverObject) )
  {
    v27 = VfFastIoSnapState((__int64)DriverObject);
  }
  else
  {
    v27 = 0LL;
  }
  LOBYTE(HandleInformation) = FailImmediately;
  LODWORD(Object) = Key;
  v28 = guard_dispatch_icall_no_overrides(
          (__int64)v13,
          &ULong64FromUser,
          &QuadPart,
          CurrentThread->ApcState.Process,
          Object,
          HandleInformation,
          ExclusiveLock);
  LOBYTE(v45) = v28;
  if ( v27 )
  {
    VfFastIoCheckState(v27, FastIoLock);
    v28 = v45;
  }
  if ( !v28 )
  {
LABEL_8:
    Flags = v13->Flags;
    if ( (Flags & 2) != 0 )
    {
      v21 = (Flags & 4) != 0;
      v22 = KeGetCurrentThread();
      --v22->KernelApcDisable;
      v23 = (AutoBoost *)KeAbPreAcquire((__int64)&v13->Lock, 0LL, 0LL, v15);
      v25 = 0;
      LOBYTE(v45) = 0;
      if ( _InterlockedExchange((volatile __int32 *)&v13->Busy, 1) )
      {
        LOBYTE(v24) = PreviousMode;
        v26 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v13->Type, v24, v21, v23, &v45);
        v25 = v45;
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
        PsReferenceSiloContext(v13);
        v26 = 0;
      }
      if ( v25 )
      {
        if ( v14 )
        {
          ObfDereferenceObject(v14);
        }
        goto LABEL_17;
      }
      v32 = 1;
      v33 = 0;
    }
    else
    {
      v32 = 0;
      v33 = 1;
    }
    IopResetEvent((__int64)v13);
    Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v33);
    v36 = (IRP *)Irp;
    *(_QWORD *)&Source = Irp;
    if ( Irp )
    {
      Irp[12].Next = (_SLIST_ENTRY *)v13;
      *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
      LOBYTE(Irp[4].Next) = PreviousMode;
      Irp[5].Next = (_SLIST_ENTRY *)v14;
      *((_QWORD *)&Irp[4].Next + 1) = IoStatusBlock;
      *((_QWORD *)&Irp[5].Next + 1) = v52;
      Irp[6].Next = v53;
      v37 = *((_QWORD *)&Irp[11].Next + 1);
      *(_WORD *)(v37 - 72) = 273;
      *(_QWORD *)(v37 - 24) = v13;
      *(_BYTE *)(v37 - 70) = 0;
      v38 = 0;
      if ( FailImmediately )
      {
        *(_BYTE *)(v37 - 70) = 1;
        v38 = 1;
      }
      if ( ExclusiveLock )
      {
        *(_BYTE *)(v37 - 70) = v38 | 2;
      }
      *(_DWORD *)(v37 - 56) = Key;
      *(_QWORD *)(v37 - 48) = ULong64FromUser;
      Pool2 = (CHAR *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, 8uLL, 'eLoI');
      *(_QWORD *)Pool2 = QuadPart;
      v36->Tail.Overlay.AuxiliaryBuffer = Pool2;
      *(_QWORD *)(v37 - 64) = Pool2;
      return IopSynchronousServiceTail(RelatedDeviceObject, v36, v13, 0, PreviousMode, v32, 2u);
    }
    else
    {
      IopAllocateIrpCleanup(v13, v14, v35);
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  if ( ((unsigned __int8)v52 & 1) != 0 )
  {
    v29 = IoStatusBlock;
    RtlWriteULongToUser((_DWORD *)&IoStatusBlock->Pointer + 1, SDWORD2(Source));
    RtlWriteULongToUser(v29, Source);
  }
  else if ( PreviousMode )
  {
    RtlCopyToUser(IoStatusBlock, &Source, 0x10uLL);
  }
  else
  {
    RtlCopyVolatileMemory(IoStatusBlock, &Source, 0x10uLL);
  }
  if ( v14 )
  {
    if ( (v13->Flags & 0x8000000) == 0 )
    {
      KeSetEvent(v14, 0, 0);
    }
    ObfDereferenceObject(v14);
  }
  if ( v13->CompletionContext )
  {
    v40 = (__int64)v53;
    if ( v53 )
    {
      if ( (v13->Flags & 0x2000000) == 0 )
      {
        v46 = 0LL;
        FileObject = 0LL;
        LOBYTE(v45) = 0;
        IopIncrementCompletionContextUsageCountAndReadData((ULONG_PTR)v13, &v45, &v46, &FileObject);
        if ( v46 )
        {
          v41 = IoSetIoCompletionEx2(
                  (__int64)v46,
                  (__int64)FileObject,
                  v40,
                  Source,
                  *((__int64 *)&Source + 1),
                  1,
                  0LL,
                  (int)&Source);
          v42 = Source;
          if ( v41 < 0 )
          {
            v42 = -1073741670;
          }
          LODWORD(Source) = v42;
        }
        if ( (_BYTE)v45 )
        {
          IopDecrementCompletionContextUsageCount((ULONG_PTR)v13);
        }
      }
    }
  }
  ObfDereferenceObject(v13);
  return Source;
}
