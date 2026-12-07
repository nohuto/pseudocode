/*
 * XREFs of IoSetInformation
 * Callers:
 *     MiAttemptPageFileExtension
 *     MiAttemptPageFileReduction
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     IofCallDriver
 *     IofCompleteRequest
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopCancelAlertedRequest
 *     IopOpenLinkOrRenameTarget
 *     IopQueueThreadIrp
 *     IopReleaseFileObjectLock
 *     IopSetFileMemoryPartitionInformation
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

NTSTATUS __stdcall IoSetInformation(
        PFILE_OBJECT FileObject,
        FILE_INFORMATION_CLASS FileInformationClass,
        ULONG Length,
        PVOID FileInformation)
{
  char v7; // r12
  struct _KLOCK_ENTRIES *v8; // r9
  ULONG Flags; // eax
  bool v10; // zf
  struct _KTHREAD *CurrentThread; // rax
  char v12; // bl
  AutoBoost *v13; // rax
  void *v14; // rdx
  char v15; // r14
  char v16; // bl
  NTSTATUS v17; // ebx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  struct _DEVICE_OBJECT *v20; // r13
  _SLIST_ENTRY *Irp; // rax
  void *v22; // r8
  IRP *v23; // rbx
  _KEVENT *p_Event; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  ULONG v26; // eax
  ULONG v27; // edx
  ULONG v28; // eax
  ULONG v29; // edx
  unsigned int v30; // eax
  ULONG v31; // edx
  NTSTATUS FinalStatus; // esi
  __int64 v33; // rdx
  void *v34; // r8
  HANDLE v35; // r14
  NTSTATUS v36; // eax
  int v37; // eax
  char v38; // [rsp+30h] [rbp-40h]
  HANDLE v39; // [rsp+40h] [rbp-30h] BYREF
  __int128 v40; // [rsp+48h] [rbp-28h] BYREF
  _KEVENT Event; // [rsp+58h] [rbp-18h] BYREF
  __int64 v42; // [rsp+B0h] [rbp+40h] BYREF
  ULONG v43; // [rsp+C0h] [rbp+50h]

  v43 = Length;
  memset(&Event, 0, sizeof(Event));
  v40 = 0LL;
  v39 = 0LL;
  v7 = 0;
  PsReferenceSiloContext(FileObject);
  Flags = FileObject->Flags;
  if ( (Flags & 2) != 0 )
  {
    v10 = (Flags & 4) == 0;
    CurrentThread = KeGetCurrentThread();
    v12 = !v10;
    --CurrentThread->KernelApcDisable;
    v13 = (AutoBoost *)KeAbPreAcquire((__int64)&FileObject->Lock, 0LL, 0LL, v8);
    LOBYTE(v42) = 0;
    if ( _InterlockedExchange((volatile __int32 *)&FileObject->Busy, 1) )
    {
      v17 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&FileObject->Type, 0LL, v12, v13, &v42);
      if ( (_BYTE)v42 )
      {
        ObfDereferenceObject(FileObject);
        return v17;
      }
    }
    else
    {
      if ( v13 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v13, v14);
        }
        else
        {
          *((_BYTE *)v13 + 10) = 1;
        }
      }
      PsReferenceSiloContext(FileObject);
    }
    KeResetEvent(&FileObject->Event);
    v15 = 1;
    v16 = 0;
  }
  else
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v15 = 0;
    v16 = 1;
  }
  v38 = v15;
  LOBYTE(v42) = 0;
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  v20 = RelatedDeviceObject;
  if ( FileInformationClass == FileRenameInformationBypassAccessCheck )
  {
    FileInformationClass = FileRenameInformation;
  }
  else if ( FileInformationClass == FileRenameInformationExBypassAccessCheck )
  {
    FileInformationClass = FileRenameInformationEx;
  }
  else if ( FileInformationClass == FileLinkInformationBypassAccessCheck )
  {
    FileInformationClass = FileLinkInformation;
  }
  else
  {
    if ( FileInformationClass != FileLinkInformationExBypassAccessCheck )
    {
      if ( FileInformationClass == FileCaseSensitiveInformationForceAccessCheck )
      {
        FileInformationClass = FileCaseSensitiveInformation;
        LOBYTE(v42) = 1;
      }
      goto LABEL_23;
    }
    FileInformationClass = FileLinkInformationEx;
  }
  v7 = 1;
LABEL_23:
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v16);
  v23 = (IRP *)Irp;
  if ( !Irp )
  {
    IopAllocateIrpCleanup(FileObject, 0LL, v22);
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Irp[12].Next = (_SLIST_ENTRY *)FileObject;
  *((_QWORD *)&Irp[9].Next + 1) = KeGetCurrentThread();
  LOBYTE(Irp[4].Next) = 0;
  if ( v15 )
  {
    HIBYTE(Irp[4].Next) |= 2u;
    p_Event = 0LL;
  }
  else
  {
    LODWORD(Irp[1].Next) = 4;
    p_Event = &Event;
  }
  v23->UserEvent = p_Event;
  CurrentStackLocation = v23->Tail.Overlay.CurrentStackLocation;
  v23->UserIosb = (PIO_STATUS_BLOCK)&v40;
  v26 = v43;
  CurrentStackLocation[-1].MajorFunction = 6;
  CurrentStackLocation[-1].FileObject = FileObject;
  v23->Flags |= 0x10u;
  v23->AssociatedIrp.MasterIrp = (struct _IRP *)FileInformation;
  CurrentStackLocation[-1].Parameters.Read.Length = v26;
  CurrentStackLocation[-1].Parameters.Create.Options = FileInformationClass;
  if ( v7 )
  {
    CurrentStackLocation[-1].Flags |= 1u;
  }
  else if ( (_BYTE)v42 )
  {
    CurrentStackLocation[-1].Flags |= 1u;
  }
  IopQueueThreadIrp(v23);
  switch ( FileInformationClass )
  {
    case FileModeInformation:
      v27 = FileObject->Flags;
      if ( (v27 & 8) == 0 )
      {
        if ( (*(_DWORD *)FileInformation & 2) != 0 )
        {
          v27 |= 0x10u;
        }
        else
        {
          v27 &= ~0x10u;
        }
        FileObject->Flags = v27;
      }
      v28 = v27;
      v29 = v27 | 0x20;
      v30 = v28 & 0xFFFFFFDF;
      if ( (*(_BYTE *)FileInformation & 4) == 0 )
      {
        v29 = v30;
      }
      FileObject->Flags = v29;
      if ( (*(_DWORD *)FileInformation & 2) != 0 )
      {
        if ( (*(_DWORD *)FileInformation & 0x10) != 0 )
        {
          v31 = v29 | 4;
        }
        else
        {
          v31 = v29 & 0xFFFFFFFB;
        }
        FileObject->Flags = v31;
      }
      FinalStatus = 0;
      v23->IoStatus.Status = 0;
      goto LABEL_53;
    case FileRenameInformation:
      goto LABEL_57;
    case FileRenameInformationEx:
LABEL_56:
      v37 = *(_DWORD *)FileInformation & 1;
LABEL_58:
      CurrentStackLocation[-1].Parameters.SetFile.ReplaceIfExists = v37;
      goto LABEL_59;
    case FileLinkInformation:
LABEL_57:
      LOBYTE(v37) = *(_BYTE *)FileInformation;
      goto LABEL_58;
    case FileLinkInformationEx:
      goto LABEL_56;
    case FileMoveClusterInformation:
      CurrentStackLocation[-1].Parameters.Create.EaLength = *(_DWORD *)FileInformation;
LABEL_59:
      if ( *((_WORD *)FileInformation + 10) == 92 || *((_QWORD *)FileInformation + 1) )
      {
        FinalStatus = IopOpenLinkOrRenameTarget(&v39, (__int64)v23, (__int64)FileInformation, FileObject);
        if ( FinalStatus < 0 )
        {
          --v23->CurrentLocation;
          --v23->Tail.Overlay.CurrentStackLocation;
          IofCompleteRequest(v23, 2);
          v35 = v39;
          goto LABEL_65;
        }
        v36 = IofCallDriver(v20, v23);
        v35 = v39;
LABEL_64:
        FinalStatus = v36;
        goto LABEL_65;
      }
LABEL_54:
      v36 = IofCallDriver(v20, v23);
      v35 = 0LL;
      goto LABEL_64;
  }
  if ( FileInformationClass != FileMemoryPartitionInformation )
  {
    goto LABEL_54;
  }
  FinalStatus = IopSetFileMemoryPartitionInformation((__int64)FileObject, (__int64)FileInformation, v43);
  v23->IoStatus.Status = FinalStatus;
LABEL_53:
  --v23->CurrentLocation;
  --v23->Tail.Overlay.CurrentStackLocation;
  v23->IoStatus.Information = 0LL;
  IofCompleteRequest(v23, 0);
  v35 = 0LL;
LABEL_65:
  if ( v38 )
  {
    if ( FinalStatus == STATUS_PENDING )
    {
      if ( KeWaitForSingleObject(&FileObject->Event, Executive, 0, (FileObject->Flags & 4) != 0, 0LL) == STATUS_ALERTED )
      {
        IopCancelAlertedRequest(&FileObject->Event.Header.LockNV, v23);
      }
      FinalStatus = FileObject->FinalStatus;
    }
    IopReleaseFileObjectLock((ULONG_PTR)FileObject, v33, v34);
  }
  else if ( FinalStatus == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    FinalStatus = v40;
  }
  if ( v35 )
  {
    ObCloseHandle(v35, 0);
  }
  return FinalStatus;
}
