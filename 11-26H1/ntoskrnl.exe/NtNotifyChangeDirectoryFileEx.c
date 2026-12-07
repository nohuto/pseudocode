/*
 * XREFs of NtNotifyChangeDirectoryFileEx
 * Callers:
 *     DifNtNotifyChangeDirectoryFileExWrapper
 *     NtNotifyChangeDirectoryFile
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     IoAllocateMdl
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopMarkApcRoutineIfAsynchronousIo32
 *     IopProbeAndLockPages_3
 *     IopReferenceFileObject
 *     IopResetEvent
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeResetEvent
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PsReferenceSiloContext
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtNotifyChangeDirectoryFileEx(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        ULONG CompletionFilter,
        BOOLEAN WatchTree,
        DIRECTORY_NOTIFY_INFORMATION_CLASS DirectoryNotifyInformationClass)
{
  PIO_APC_ROUTINE v10; // r15
  char v13; // r14
  KPROCESSOR_MODE PreviousMode; // r13
  int ULongFromUser; // eax
  ULONG v16; // r12d
  NTSTATUS result; // eax
  struct _KLOCK_ENTRIES *v18; // r9
  PFILE_OBJECT v19; // rbx
  _SLIST_ENTRY *v20; // rsi
  ULONG Flags; // eax
  char v22; // di
  struct _DEVICE_OBJECT *RelatedDeviceObject; // r14
  _SLIST_ENTRY *Irp; // rax
  void *v25; // r8
  IRP *v26; // rdi
  __int64 v27; // r15
  DIRECTORY_NOTIFY_INFORMATION_CLASS v28; // ecx
  ULONG v29; // eax
  NTSTATUS v30; // edi
  char v31; // di
  struct _KTHREAD *v32; // rax
  AutoBoost *v33; // rax
  void *v34; // rdx
  struct _MDL *Mdl; // rcx
  __int64 v36; // r8
  int v37; // r14d
  struct _IRP *Pool2; // rax
  char v39[8]; // [rsp+40h] [rbp-48h] BYREF
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-40h] BYREF
  PVOID Object; // [rsp+50h] [rbp-38h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+58h] [rbp-30h]
  PIO_APC_ROUTINE v43; // [rsp+A0h] [rbp+18h] BYREF
  _SLIST_ENTRY *v44; // [rsp+A8h] [rbp+20h]

  v44 = (_SLIST_ENTRY *)ApcContext;
  v43 = ApcRoutine;
  v10 = ApcRoutine;
  v13 = 0;
  FileObject = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)IoStatusBlock);
    RtlWriteULongToUser(IoStatusBlock, ULongFromUser);
    v16 = Length;
    if ( Length )
    {
      ProbeForWrite(Buffer, Length, 4u);
    }
    if ( (CompletionFilter & 0xFFFFF000) != 0 || !CompletionFilter )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    v16 = Length;
  }
  result = IopReferenceFileObject(FileHandle, 1u, PreviousMode, (PVOID *)&FileObject, 0LL);
  if ( result >= 0 )
  {
    v19 = FileObject;
    if ( FileObject->CompletionContext && ((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v30 = STATUS_INVALID_PARAMETER;
LABEL_46:
      ObfDereferenceObject(v19);
      return v30;
    }
    v20 = 0LL;
    Object = 0LL;
    if ( Event )
    {
      Object = 0LL;
      v30 = ObReferenceObjectByHandle(Event, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &Object, 0LL);
      if ( v30 < 0 )
      {
        goto LABEL_46;
      }
      v20 = (_SLIST_ENTRY *)Object;
      KeResetEvent((PRKEVENT)Object);
    }
    Flags = v19->Flags;
    if ( (Flags & 2) != 0 )
    {
      v31 = (Flags & 4) != 0;
      v32 = KeGetCurrentThread();
      --v32->KernelApcDisable;
      v33 = (AutoBoost *)KeAbPreAcquire((__int64)&v19->Lock, 0LL, 0LL, v18);
      v39[0] = 0;
      if ( _InterlockedExchange((volatile __int32 *)&v19->Busy, 1) )
      {
        LOBYTE(v34) = PreviousMode;
        v30 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v19->Type, v34, v31, v33, v39);
        v13 = v39[0];
      }
      else
      {
        if ( v33 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v33, v34);
          }
          else
          {
            *((_BYTE *)v33 + 10) = 1;
          }
        }
        PsReferenceSiloContext(v19);
        v30 = 0;
      }
      if ( v13 )
      {
        if ( v20 )
        {
          ObfDereferenceObject(v20);
        }
        goto LABEL_46;
      }
      v39[0] = 1;
      v22 = 0;
    }
    else
    {
      v39[0] = 0;
      if ( PreviousMode )
      {
        IopMarkApcRoutineIfAsynchronousIo32((unsigned int **)&IoStatusBlock, (__int64 *)&v43, 0);
        v22 = 1;
        v10 = v43;
      }
      else
      {
        v22 = 1;
      }
    }
    IopResetEvent((__int64)v19);
    RelatedDeviceObject = IoGetRelatedDeviceObject(v19);
    Object = RelatedDeviceObject;
    Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v22);
    v26 = (IRP *)Irp;
    if ( Irp )
    {
      Irp[12].Next = (_SLIST_ENTRY *)v19;
      *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
      LOBYTE(Irp[4].Next) = PreviousMode;
      Irp[5].Next = v20;
      *((_QWORD *)&Irp[4].Next + 1) = IoStatusBlock;
      *((_QWORD *)&Irp[5].Next + 1) = v10;
      Irp[6].Next = v44;
      v27 = *((_QWORD *)&Irp[11].Next + 1);
      *(_BYTE *)(v27 - 72) = 12;
      v28 = DirectoryNotifyInformationClass;
      *(_BYTE *)(v27 - 71) = (DirectoryNotifyInformationClass != DirectoryNotifyInformation) + 2;
      *(_QWORD *)(v27 - 24) = v19;
      if ( !v16 )
      {
LABEL_19:
        *(_DWORD *)(v27 - 64) = v16;
        *(_DWORD *)(v27 - 56) = CompletionFilter;
        if ( *(_BYTE *)(v27 - 71) == 3 )
        {
          *(_DWORD *)(v27 - 48) = v28;
        }
        *(_BYTE *)(v27 - 70) = 0;
        if ( WatchTree )
        {
          *(_BYTE *)(v27 - 70) = 1;
        }
        return IopSynchronousServiceTail(RelatedDeviceObject, v26, v19, 0, PreviousMode, v39[0], 2u);
      }
      v29 = RelatedDeviceObject->Flags;
      if ( (v29 & 4) == 0 )
      {
        if ( (v29 & 0x10) == 0 )
        {
          v26->UserBuffer = Buffer;
          goto LABEL_19;
        }
        Mdl = IoAllocateMdl(Buffer, v16, 0, 1u, v26);
        if ( Mdl )
        {
          v37 = IopProbeAndLockPages_3(
                  Mdl,
                  PreviousMode,
                  v36,
                  (struct _LIST_ENTRY *)RelatedDeviceObject,
                  *(unsigned __int8 *)(v27 - 72));
          if ( v37 >= 0 )
          {
            RelatedDeviceObject = (struct _DEVICE_OBJECT *)Object;
LABEL_42:
            v28 = DirectoryNotifyInformationClass;
            goto LABEL_19;
          }
        }
        else
        {
          v37 = -1073741670;
        }
        IopExceptionCleanupEx((ULONG_PTR)v19, v26, v20, 0LL, (v19->Flags & 2) != 0);
        return v37;
      }
      Pool2 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v16, 'BSoI');
      v26->AssociatedIrp.MasterIrp = Pool2;
      if ( Pool2 )
      {
        v26->UserBuffer = Buffer;
        v26->Flags = 112;
        goto LABEL_42;
      }
      IopExceptionCleanupEx((ULONG_PTR)v19, v26, v20, 0LL, (v19->Flags & 2) != 0);
    }
    else
    {
      IopAllocateIrpCleanup(v19, v20, v25);
    }
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  return result;
}
