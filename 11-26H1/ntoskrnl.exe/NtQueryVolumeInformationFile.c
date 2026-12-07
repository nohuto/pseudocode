/*
 * XREFs of NtQueryVolumeInformationFile
 * Callers:
 *     DifNtQueryVolumeInformationFileWrapper
 *     PfpVolumeOpenAndVerify
 *     PfSnIsVolumeMounted
 *     PfSnQueryVolumeInfo
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopGetDriverPathInformation
 *     IopGetMountFlag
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
 *     ProbeForWrite
 *     PsReferenceSiloContext
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlRaiseStatus
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

NTSTATUS __stdcall NtQueryVolumeInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FsInformation,
        ULONG Length,
        FS_INFORMATION_CLASS FsInformationClass)
{
  SIZE_T v5; // r14
  HANDLE v7; // rax
  NTSTATUS v8; // edi
  KPROCESSOR_MODE PreviousMode; // r12
  FS_INFORMATION_CLASS v10; // r15d
  ULONG v11; // eax
  int ULongFromUser; // eax
  _KPROCESS *Process; // rax
  __int16 v14; // ax
  char v15; // al
  bool v16; // zf
  char v17; // al
  ULONG v18; // r8d
  NTSTATUS result; // eax
  struct _KLOCK_ENTRIES *v20; // r9
  struct _FILE_OBJECT *v21; // rsi
  int v22; // ecx
  char v23; // r14
  struct _KTHREAD *v24; // rax
  AutoBoost *v25; // rax
  void *v26; // rdx
  char v27; // bl
  NTSTATUS v28; // eax
  LONG *p_LockNV; // r14
  PDEVICE_OBJECT RelatedDeviceObject; // rbx
  _SLIST_ENTRY *Irp; // rax
  __int64 v32; // rdx
  void *v33; // r8
  IRP *v34; // rbx
  PIO_STATUS_BLOCK p_Source; // rax
  struct _KEVENT *v36; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IRP *v38; // rax
  _DWORD *v39; // rax
  char v40; // r15
  int MountFlag; // ecx
  __int64 v42; // rbx
  __int64 v43; // rax
  __int64 v44; // rcx
  int v45; // eax
  _KEVENT *v46; // rax
  unsigned int v47; // ebx
  _BYTE *Pool2; // r14
  NTSTATUS DriverPathInformation; // eax
  __int64 v50; // rdx
  void *v51; // r8
  NTSTATUS v52; // ebx
  char v53[8]; // [rsp+40h] [rbp-78h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+48h] [rbp-70h] BYREF
  PVOID SiloContext; // [rsp+50h] [rbp-68h] BYREF
  __int128 Source; // [rsp+60h] [rbp-58h] BYREF
  _BYTE *v57; // [rsp+70h] [rbp-48h]
  PDEVICE_OBJECT DeviceObject; // [rsp+78h] [rbp-40h]

  v5 = Length;
  v7 = FileHandle;
  v8 = 0;
  SiloContext = 0LL;
  Source = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    v10 = FsInformationClass;
    if ( (unsigned int)FsInformationClass >= 0x10 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v11 = *((unsigned __int8 *)IopQueryFsOperationLength + (int)FsInformationClass);
    if ( !(_BYTE)v11 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    if ( Length < v11 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    ULongFromUser = RtlReadULongFromUser((unsigned int *)IoStatusBlock);
    RtlWriteULongToUser(IoStatusBlock, ULongFromUser);
    Process = CurrentThread->ApcState.Process;
    if ( !Process[1].ReadyTime )
    {
      goto LABEL_9;
    }
    v14 = WORD2(Process[3].PerProcessorCycleTimes);
    if ( v14 == 332 || (v16 = v14 == 452, v15 = 0, v16) )
    {
      v15 = 1;
    }
    v16 = v15 == 0;
    v17 = 1;
    if ( v16 )
    {
LABEL_9:
      v17 = 0;
    }
    v18 = 4;
    if ( !v17 )
    {
      v18 = *((unsigned __int8 *)IopQuerySetFsAlignmentRequirement + (int)FsInformationClass);
    }
    ProbeForWrite(FsInformation, v5, v18);
    v7 = FileHandle;
  }
  else
  {
    v10 = FsInformationClass;
  }
  result = IopReferenceFileObject(v7, IopQueryFsOperationAccess[v10], PreviousMode, &SiloContext, 0LL);
  if ( result >= 0 )
  {
    v21 = (struct _FILE_OBJECT *)SiloContext;
    v22 = *((_DWORD *)SiloContext + 20);
    if ( (v22 & 0x800) != 0 )
    {
      if ( v10 != FileFsDeviceInformation )
      {
        v8 = STATUS_INVALID_DEVICE_REQUEST;
        goto LABEL_50;
      }
    }
    else if ( v10 != FileFsDeviceInformation )
    {
LABEL_18:
      if ( (v22 & 2) != 0 )
      {
        v23 = (v22 & 4) != 0;
        v24 = KeGetCurrentThread();
        --v24->KernelApcDisable;
        v25 = (AutoBoost *)KeAbPreAcquire((__int64)&v21->Lock, 0LL, 0LL, v20);
        v27 = 0;
        v53[0] = 0;
        if ( _InterlockedExchange((volatile __int32 *)&v21->Busy, 1) )
        {
          LOBYTE(v26) = PreviousMode;
          v28 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v21->Type, v26, v23, v25, v53);
          v27 = v53[0];
        }
        else
        {
          if ( v25 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v25, v26);
            }
            else
            {
              *((_BYTE *)v25 + 10) = 1;
            }
          }
          PsReferenceSiloContext(v21);
          v28 = 0;
        }
        if ( v27 )
        {
          v8 = v28;
          goto LABEL_50;
        }
        v53[0] = 1;
        LODWORD(v5) = Length;
      }
      else
      {
        v53[0] = 0;
      }
      if ( v10 == FileFsDriverPathInformation )
      {
        v57 = 0LL;
        v47 = v5;
        Pool2 = ExAllocatePool2(
                  POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                  (unsigned int)v5,
                  'BSoI');
        v57 = Pool2;
        memmove(Pool2, FsInformation, v47);
        DriverPathInformation = IopGetDriverPathInformation((__int64)v21, (__int64)Pool2, Length);
        v52 = DriverPathInformation;
        *(_DWORD *)&v53[4] = DriverPathInformation;
        if ( DriverPathInformation < 0 )
        {
          RtlRaiseStatus(DriverPathInformation);
        }
        *(_BYTE *)FsInformation = *Pool2;
        IoStatusBlock->Status = 0;
        IoStatusBlock->Information = 12LL;
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        if ( (v21->Flags & 2) != 0 )
        {
          IopReleaseFileObjectLock((ULONG_PTR)v21, v50, v51);
        }
        v8 = v52;
      }
      else
      {
        p_LockNV = 0LL;
        IopResetEvent((__int64)v21);
        RelatedDeviceObject = IoGetRelatedDeviceObject(v21);
        DeviceObject = RelatedDeviceObject;
        if ( (v21->Flags & 2) != 0 )
        {
          goto LABEL_28;
        }
        v46 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
        p_LockNV = &v46->Header.LockNV;
        if ( v46 )
        {
          KeInitializeEvent(v46, SynchronizationEvent, 0);
LABEL_28:
          Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
          v34 = (IRP *)Irp;
          if ( Irp )
          {
            Irp[12].Next = (_SLIST_ENTRY *)v21;
            *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
            LOBYTE(Irp[4].Next) = PreviousMode;
            if ( v53[0] )
            {
              p_Source = IoStatusBlock;
              v36 = 0LL;
            }
            else
            {
              LODWORD(Irp[1].Next) = 4;
              p_Source = (PIO_STATUS_BLOCK)&Source;
              v36 = (struct _KEVENT *)p_LockNV;
            }
            v34->UserEvent = v36;
            v34->UserIosb = p_Source;
            v34->Overlay.AllocationSize.QuadPart = 0LL;
            CurrentStackLocation = v34->Tail.Overlay.CurrentStackLocation;
            SiloContext = CurrentStackLocation;
            CurrentStackLocation[-1].MajorFunction = 10;
            CurrentStackLocation[-1].FileObject = v21;
            v34->UserBuffer = FsInformation;
            v34->AssociatedIrp.MasterIrp = 0LL;
            v34->MdlAddress = 0LL;
            v38 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Length, 'BSoI');
            v34->AssociatedIrp.MasterIrp = v38;
            if ( v38 )
            {
              v34->Flags |= 0x870u;
              v39 = SiloContext;
              *((_DWORD *)SiloContext - 16) = Length;
              *(v39 - 14) = v10;
              v40 = v53[0];
              result = IopSynchronousServiceTail(DeviceObject, v34, v21, 1, PreviousMode, v53[0], 2u);
              if ( !v40 )
              {
                return IopSynchronousApiServiceTail(
                         result,
                         p_LockNV,
                         v34,
                         PreviousMode,
                         (unsigned int *)&Source,
                         IoStatusBlock);
              }
              return result;
            }
            IopExceptionCleanupEx((ULONG_PTR)v21, v34, 0LL, p_LockNV, (v21->Flags & 2) != 0);
          }
          else
          {
            if ( (v21->Flags & 2) == 0 )
            {
              ExFreePoolWithTag(p_LockNV, 0);
            }
            if ( (v21->Flags & 2) != 0 )
            {
              IopReleaseFileObjectLock((ULONG_PTR)v21, v32, v33);
            }
            ObfDereferenceObject(v21);
          }
          return STATUS_INSUFFICIENT_RESOURCES;
        }
        v8 = STATUS_INSUFFICIENT_RESOURCES;
      }
LABEL_50:
      ObfDereferenceObject(v21);
      return v8;
    }
    if ( (*((_DWORD *)SiloContext + 20) & 0x800) != 0 || *(_DWORD *)(*((_QWORD *)SiloContext + 1) + 72LL) != 20 )
    {
      MountFlag = 0;
      v42 = *((_QWORD *)SiloContext + 1);
      v43 = *(_QWORD *)(v42 + 56);
      if ( v43 )
      {
        v44 = *((_QWORD *)SiloContext + 2);
        if ( v44 == v43 )
        {
          MountFlag = *(_WORD *)(v44 + 4) & 1;
        }
        else
        {
          MountFlag = IopGetMountFlag(*((_QWORD *)SiloContext + 1));
        }
      }
      if ( (unsigned int)v5 < 8 )
      {
        v8 = STATUS_INFO_LENGTH_MISMATCH;
      }
      else
      {
        v53[0] = PreviousMode;
        LODWORD(CurrentThread) = *(_DWORD *)(v42 + 72);
        v45 = *(_DWORD *)(v42 + 52);
        HIDWORD(CurrentThread) = v45;
        if ( MountFlag )
        {
          HIDWORD(CurrentThread) = v45 | 0x20;
        }
        LODWORD(Source) = 0;
        *((_QWORD *)&Source + 1) = 8LL;
        if ( PreviousMode )
        {
          RtlWriteULong64ToUser(FsInformation, (__int64)CurrentThread);
        }
        else
        {
          RtlCopyVolatileMemory(FsInformation, &CurrentThread, 8uLL);
        }
        if ( PreviousMode )
        {
          RtlCopyToUser(IoStatusBlock, &Source, 0x10uLL);
        }
        else
        {
          RtlCopyVolatileMemory(IoStatusBlock, &Source, 0x10uLL);
        }
        *(_DWORD *)&v53[4] = 0;
      }
      goto LABEL_50;
    }
    goto LABEL_18;
  }
  return result;
}
