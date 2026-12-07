/*
 * XREFs of IopSynchronousServiceTail
 * Callers:
 *     IopFlushBuffersFile
 *     IopQueueCopyWrite
 *     IopReadFile
 *     IopReadFileScatter
 *     IopSetEaOrQuotaInformationFile
 *     IopWriteFile
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryDirectoryFile
 *     NtQueryDirectoryFileEx
 *     NtQueryEaFile
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtSetEaFile
 *     NtSetVolumeInformationFile
 *     NtUnlockFile
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_2573435193__private_IsEnabledDeviceUsageNoInline
 *     IofCompleteRequest
 *     IoGetBaseFileSystemDeviceObject
 *     IoGetIoPriorityHint
 *     IopCallDriverReference
 *     IopCompleteRequest
 *     IopFileObjectRevoked
 *     IopIoRingCompleteIrp
 *     IopIrpHasExtensionType
 *     IopIsIosbInLockedRange
 *     IopQueueIrpForServiceTail
 *     IopQueueIrpToFileObject
 *     IopQueuePairedCopyWriteIrp
 *     IopQueueThreadIrp
 *     IopReleaseFileObjectLock
 *     IopSetIrpPriorityHintFromFileObject
 *     IopWaitForSynchronousIo
 *     IoSetDiskIoAttributionFromThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall IopSynchronousServiceTail(
        PDEVICE_OBJECT DeviceObject,
        PIRP Irp,
        struct _FILE_OBJECT *BugCheckParameter2,
        char a4,
        KPROCESSOR_MODE a5,
        char a6,
        unsigned int a7)
{
  PIO_APC_ROUTINE UserApcRoutine; // rax
  KPRIORITY v11; // r14d
  ULONG v12; // r13d
  int IsEnabledDeviceUsageNoInline; // eax
  char v14; // r12
  char v15; // r8
  char IsIosbInLockedRange; // al
  __int64 v17; // rdx
  void *v18; // r8
  unsigned int v19; // ecx
  int v20; // esi
  struct _KTHREAD *v21; // rcx
  unsigned int v22; // eax
  struct _KTHREAD *CurrentThread; // rcx
  _BYTE *FsContext; // rax
  __int64 v25; // r8
  PDEVICE_OBJECT BaseFileSystemDeviceObject; // r10
  PFAST_IO_DISPATCH FastIoDispatch; // rdx
  unsigned int v28; // eax
  ULONG DeviceType; // eax
  unsigned __int8 CurrentIrql; // si
  PIO_COMPLETION_CONTEXT CompletionContext; // [rsp+30h] [rbp-10h]
  unsigned int v33; // [rsp+88h] [rbp+48h] BYREF
  struct _FILE_OBJECT *v34; // [rsp+90h] [rbp+50h] BYREF
  char v35; // [rsp+98h] [rbp+58h]

  v35 = a4;
  v34 = BugCheckParameter2;
  UserApcRoutine = Irp->Overlay.AsynchronousParameters.UserApcRoutine;
  v33 = 0;
  v11 = 1;
  if ( ((unsigned __int8)UserApcRoutine & 1) != 0 )
  {
    Irp->AllocationFlags |= 0x10u;
    Irp->Overlay.AllocationSize.QuadPart = (unsigned __int64)UserApcRoutine & 0xFFFFFFFFFFFFFFFEuLL;
  }
  v12 = Irp->Flags & 0x200000;
  CompletionContext = BugCheckParameter2->CompletionContext;
  IsEnabledDeviceUsageNoInline = Feature_2573435193__private_IsEnabledDeviceUsageNoInline();
  v14 = a6;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( (a6 || Irp->Overlay.AllocationSize.QuadPart) && !v12 )
    {
      if ( (BugCheckParameter2->Flags & 2) != 0 )
      {
        Irp->AllocationFlags |= 2u;
      }
      goto LABEL_27;
    }
    if ( v12 )
    {
      v15 = 0;
    }
    else
    {
      if ( !Irp->Overlay.AsynchronousParameters.UserApcContext
        || Irp->UserEvent
        || !BugCheckParameter2->CompletionContext )
      {
        if ( (Irp->Flags & 0x10) != 0
          || BugCheckParameter2->CompletionContext
          || !BugCheckParameter2->FileObjectExtension )
        {
          goto LABEL_27;
        }
        IsIosbInLockedRange = IopIsIosbInLockedRange((__int64)BugCheckParameter2, (__int64)Irp);
LABEL_23:
        if ( IsIosbInLockedRange )
        {
          goto LABEL_28;
        }
LABEL_27:
        IopQueueThreadIrp(Irp);
        goto LABEL_28;
      }
      v15 = 1;
    }
    IsIosbInLockedRange = IopQueueIrpToFileObject((__int64)Irp, (__int64)BugCheckParameter2, v15);
    goto LABEL_23;
  }
  if ( (Irp->Flags & 0x200) == 0 || !IopIrpHasExtensionType((__int64)Irp, 9u) )
  {
    IopQueueIrpForServiceTail((__int64)Irp, (__int64)BugCheckParameter2, v14);
    if ( (Irp->Flags & 0x100) != 0 && IopIrpHasExtensionType((__int64)Irp, 9u) )
    {
      IopQueuePairedCopyWriteIrp((__int64)Irp);
    }
  }
LABEL_28:
  if ( !IopFileObjectRevoked((__int64)BugCheckParameter2) )
  {
    v20 = a7;
    if ( a7 <= 1 )
    {
      if ( DeviceObject->DeviceType == 7
        || DeviceObject->DeviceType == 8
        || DeviceObject->DeviceType == 9
        || DeviceObject->DeviceType == 36 )
      {
        IoSetDiskIoAttributionFromThread((__int64)Irp, KeGetCurrentThread());
      }
      CurrentThread = KeGetCurrentThread();
      if ( v20 )
      {
        ++CurrentThread->WriteOperationCount;
        v22 = 12128;
      }
      else
      {
        ++CurrentThread->ReadOperationCount;
        v22 = 12124;
      }
    }
    else
    {
      v21 = KeGetCurrentThread();
      ++v21->OtherOperationCount;
      v22 = 12132;
    }
    __incgsdword(v22);
    if ( (BugCheckParameter2->Flags & 0x800000) == 0
      || v20
      || (BugCheckParameter2->Vpb->Flags & 0x40) != 0
      || (FsContext = BugCheckParameter2->FsContext) == 0LL
      || (FsContext[6] & 0x20) != 0
      || (IopSetIrpPriorityHintFromFileObject((__int64)BugCheckParameter2, (__int64)Irp),
          IoGetIoPriorityHint(Irp) < IoPriorityNormal)
      || (BYTE12(xmmword_140FC1C10) & 4) != 0 )
    {
      v28 = IopCallDriverReference(DeviceObject, Irp, v14, BugCheckParameter2, v20);
    }
    else
    {
      BaseFileSystemDeviceObject = IoGetBaseFileSystemDeviceObject(BugCheckParameter2);
      FastIoDispatch = BaseFileSystemDeviceObject->DriverObject->FastIoDispatch;
      if ( FastIoDispatch->SizeOfFastIoDispatch >= 0xF0 )
      {
        if ( *(_QWORD *)&FastIoDispatch[1].SizeOfFastIoDispatch )
        {
          LOBYTE(v25) = v14;
          if ( (unsigned __int8)guard_dispatch_icall_no_overrides(
                                  (__int64)BaseFileSystemDeviceObject,
                                  Irp,
                                  v25,
                                  BugCheckParameter2,
                                  &v33) )
          {
            goto LABEL_30;
          }
        }
      }
      v28 = IopCallDriverReference(DeviceObject, Irp, v14, BugCheckParameter2, 0);
    }
    v19 = v28;
    v33 = v28;
    goto LABEL_54;
  }
  v33 = -1073739504;
  Irp->IoStatus.Status = STATUS_FILE_HANDLE_REVOKED;
  IofCompleteRequest(Irp, 0);
LABEL_30:
  v19 = v33;
LABEL_54:
  if ( v35 && v19 != 259 )
  {
    if ( v12 )
    {
      DeviceType = DeviceObject->DeviceType;
      if ( DeviceType != 8 && DeviceType != 20 )
      {
        v11 = 0;
      }
      IopIoRingCompleteIrp(Irp, (ULONG_PTR)BugCheckParameter2, v11);
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 1 )
      {
        __writecr8(1uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v17) = 1;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v17);
      }
      IopCompleteRequest((__int64)&Irp->Tail, 0LL, 0LL, (ULONG_PTR *)&v34, 0LL);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    v19 = v33;
  }
  if ( v14 )
  {
    if ( v19 == 259 )
    {
      v33 = IopWaitForSynchronousIo(Irp, (unsigned int *)BugCheckParameter2, a5);
    }
    IopReleaseFileObjectLock((ULONG_PTR)BugCheckParameter2, v17, v18);
    return v33;
  }
  else if ( v12 || CompletionContext && v19 >> 30 == 2 )
  {
    return 259;
  }
  return v19;
}
