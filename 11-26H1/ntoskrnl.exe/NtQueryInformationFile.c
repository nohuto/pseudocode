/*
 * XREFs of NtQueryInformationFile
 * Callers:
 *     DifNtQueryInformationFileWrapper
 *     PfpFileCheckAttributesForPrefetch
 *     PfSnGetPrefetchInstructions
 *     RtlIsPartialPlaceholderFileHandle
 *     SdbpGetFileTimestamp
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     IoGetAttachedDevice
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopCallDriverReference
 *     IopCancelAlertedRequest
 *     IopCompleteRequest
 *     IopExceptionCleanupEx
 *     IopGetFileVolumeNameInformation
 *     IopGetModeInformation
 *     IopGetNumaNodeInformation
 *     IopQueryProcessIdsUsingFile
 *     IopQueueThreadIrp
 *     IopReferenceFileObject
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopValidateQueryInformationParameters
 *     IopWaitAndAcquireFileObjectLock
 *     IopWaitForSynchronousIo
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeSetKernelStackSwapEnable
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmIsDriverVerifying
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteUCharToUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

NTSTATUS __stdcall NtQueryInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass)
{
  unsigned __int8 PreviousMode; // si
  FILE_INFORMATION_CLASS v8; // ebx
  NTSTATUS result; // eax
  char v10; // r13
  NTSTATUS v11; // r12d
  PFILE_OBJECT v12; // rdi
  ULONG *p_Flags; // r15
  PDEVICE_OBJECT AttachedDevice; // rax
  __int64 v15; // r14
  ULONG v16; // ecx
  char v17; // r12
  struct _KTHREAD *v18; // rax
  AutoBoost *v19; // rax
  void *v20; // rdx
  __int64 v21; // rdx
  void *v22; // r8
  ULONG_PTR v23; // rax
  ULONG_PTR v24; // rcx
  PIO_STATUS_BLOCK *v25; // rax
  _DWORD *v26; // rax
  char v27; // al
  char v28; // r12
  _SLIST_ENTRY *Irp; // rax
  __int64 v30; // rdx
  void *v31; // r8
  _SLIST_ENTRY *v32; // r14
  PIO_STATUS_BLOCK v33; // rax
  _KEVENT *p_Event; // rcx
  struct _KTHREAD *v35; // rax
  PVOID Pool2; // rax
  struct _KTHREAD *v37; // rax
  int v38; // edx
  struct _KTHREAD *v39; // rcx
  NTSTATUS NumaNodeInformation; // r13d
  char v41; // r11
  int ModeInformation; // eax
  __int64 v43; // r9
  struct _DEVICE_OBJECT *v44; // r10
  __int64 v45; // rdx
  void *v46; // r8
  NTSTATUS v47; // eax
  unsigned __int8 CurrentIrql; // bl
  NTSTATUS FileVolumeNameInformation; // ebx
  char v50; // al
  _DWORD *v51; // rcx
  _DWORD *FileObjectExtension; // rax
  struct _KTHREAD *v53; // rcx
  int v54; // eax
  int *v55; // rcx
  int v56; // eax
  char v57; // [rsp+42h] [rbp-E6h]
  BOOLEAN v58; // [rsp+43h] [rbp-E5h] BYREF
  char v59; // [rsp+44h] [rbp-E4h]
  char v60; // [rsp+45h] [rbp-E3h]
  char v61; // [rsp+46h] [rbp-E2h]
  char v62; // [rsp+47h] [rbp-E1h]
  unsigned __int8 v63; // [rsp+48h] [rbp-E0h]
  char v64; // [rsp+49h] [rbp-DFh]
  NTSTATUS v65; // [rsp+4Ch] [rbp-DCh]
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-D8h]
  PVOID Entry; // [rsp+58h] [rbp-D0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v69; // [rsp+68h] [rbp-C0h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp-B0h]
  PIO_STATUS_BLOCK *v71; // [rsp+90h] [rbp-98h]
  _QWORD *p_Next; // [rsp+98h] [rbp-90h]
  ULONG *v73; // [rsp+A0h] [rbp-88h]
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-80h]
  struct _OBJECT_HANDLE_INFORMATION v75; // [rsp+B0h] [rbp-78h] BYREF
  __int128 Source; // [rsp+C0h] [rbp-68h] BYREF
  _DWORD *v77; // [rsp+D0h] [rbp-58h]
  _KEVENT Event; // [rsp+D8h] [rbp-50h] BYREF

  FileObject = 0LL;
  memset(&Event, 0, sizeof(Event));
  v69 = 0LL;
  v75 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v63 = PreviousMode;
  v8 = FileInformationClass;
  result = IopValidateQueryInformationParameters(
             PreviousMode,
             (__int64)CurrentThread,
             (unsigned int *)IoStatusBlock,
             (unsigned __int64)FileInformation,
             Length,
             0,
             FileInformationClass);
  if ( result >= 0 )
  {
    v10 = 0;
    if ( !PreviousMode && FileInformationClass == FileCaseSensitiveInformationForceAccessCheck )
    {
      v8 = FileCaseSensitiveInformation;
      v10 = 1;
    }
    result = IopReferenceFileObject(FileHandle, IopQueryOperationAccess[v8], PreviousMode, (PVOID *)&FileObject, &v75);
    v11 = result;
    v65 = result;
    if ( result >= 0 )
    {
      if ( v8 == FileAccessInformation )
      {
        v53 = KeGetCurrentThread();
        ++v53->OtherOperationCount;
        __incgsdword(0x2F64u);
        if ( Length >= 4 )
        {
          v59 = 1;
          if ( PreviousMode )
          {
            RtlWriteULongToUser(FileInformation, v75.GrantedAccess);
          }
          else
          {
            RtlCopyVolatileMemory(FileInformation, &v75.GrantedAccess, 4uLL);
          }
          v59 = 0;
          if ( PreviousMode )
          {
            RtlWriteULongToUser(IoStatusBlock, 0);
          }
          else
          {
            IoStatusBlock->Status = 0;
          }
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser(&IoStatusBlock->Information, 4LL);
          }
          else
          {
            IoStatusBlock->Information = 4LL;
          }
        }
        else
        {
          v11 = STATUS_INFO_LENGTH_MISMATCH;
        }
        ObfDereferenceObject(FileObject);
        return v11;
      }
      else
      {
        v12 = FileObject;
        p_Flags = &FileObject->Flags;
        v73 = &FileObject->Flags;
        if ( (FileObject->Flags & 0x800) != 0 )
        {
          AttachedDevice = IoGetAttachedDevice(FileObject->DeviceObject);
        }
        else
        {
          AttachedDevice = IoGetRelatedDeviceObject(FileObject);
        }
        v15 = (__int64)AttachedDevice;
        DeviceObject = AttachedDevice;
        if ( v8 == FileIsRemoteDeviceInformation )
        {
          if ( Length )
          {
            v60 = 1;
            v50 = (v12->DeviceObject->Characteristics & 0x10) != 0;
            LODWORD(v69) = 0;
            *((_QWORD *)&v69 + 1) = 1LL;
            if ( PreviousMode )
            {
              RtlWriteUCharToUser(FileInformation, v50);
            }
            else
            {
              *(_BYTE *)FileInformation = v50;
            }
            v60 = 0;
            if ( PreviousMode )
            {
              RtlCopyToUser(IoStatusBlock, &v69, 0x10uLL);
            }
            else
            {
              RtlCopyVolatileMemory(IoStatusBlock, &v69, 0x10uLL);
            }
            goto LABEL_34;
          }
          ObfDereferenceObject(v12);
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        else
        {
          if ( v8 == FileVolumeNameInformation )
          {
            FileVolumeNameInformation = IopGetFileVolumeNameInformation(
                                          v12->DeviceObject,
                                          IoStatusBlock,
                                          FileInformation,
                                          Length,
                                          PreviousMode);
            ObfDereferenceObject(v12);
            return FileVolumeNameInformation;
          }
          v16 = *p_Flags;
          if ( (*p_Flags & 2) != 0 )
          {
            BugCheckParameter2 = (ULONG_PTR)AttachedDevice->DriverObject->FastIoDispatch;
            v17 = (v16 & 4) != 0;
            v18 = KeGetCurrentThread();
            --v18->KernelApcDisable;
            v19 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&v12->Lock, 0LL);
            v58 = 0;
            if ( _InterlockedExchange((volatile __int32 *)&v12->Busy, 1) )
            {
              v11 = IopWaitAndAcquireFileObjectLock(
                      (volatile signed __int32 *)&v12->Type,
                      (void *)PreviousMode,
                      v17,
                      v19,
                      &v58);
            }
            else
            {
              if ( v19 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v19, v20);
                }
                else
                {
                  *((_BYTE *)v19 + 10) = 1;
                }
              }
              PsReferenceSiloContext(v12);
              v11 = 0;
            }
            if ( v58 )
            {
              goto LABEL_34;
            }
            v65 = v11;
            if ( v8 == FilePositionInformation )
            {
              if ( Length < 8 )
              {
                v11 = STATUS_INFO_LENGTH_MISMATCH;
              }
              else
              {
                v61 = 1;
                LODWORD(v69) = 0;
                *((_QWORD *)&v69 + 1) = 8LL;
                if ( PreviousMode )
                {
                  RtlWriteULong64ToUser(FileInformation, v12->CurrentByteOffset.QuadPart);
                }
                else
                {
                  *(_QWORD *)FileInformation = v12->CurrentByteOffset.QuadPart;
                }
                v61 = 0;
                if ( PreviousMode )
                {
                  RtlCopyToUser(IoStatusBlock, &v69, 0x10uLL);
                }
                else
                {
                  RtlCopyVolatileMemory(IoStatusBlock, &v69, 0x10uLL);
                }
              }
LABEL_33:
              IopReleaseFileObjectLock((ULONG_PTR)v12, v21, v22);
LABEL_34:
              ObfDereferenceObject(v12);
              return v11;
            }
            v23 = BugCheckParameter2;
            if ( BugCheckParameter2 )
            {
              if ( (v24 = *(_QWORD *)(BugCheckParameter2 + 32),
                    BugCheckParameter2 = v24,
                    p_Next = (_QWORD *)v24,
                    v25 = *(PIO_STATUS_BLOCK **)(v23 + 40),
                    v71 = v25,
                    v8 == FileBasicInformation)
                && v24
                || v8 == FileStandardInformation && v25 )
              {
                Source = 0LL;
                v62 = 0;
                if ( (MmVerifierData & 0x10) != 0
                  && (Entry = *(PVOID *)(v15 + 8), MmIsDriverVerifying((struct _DRIVER_OBJECT *)Entry)) )
                {
                  v26 = VfFastIoSnapState((__int64)Entry);
                }
                else
                {
                  v26 = 0LL;
                }
                Entry = v26;
                v77 = v26;
                LOBYTE(v21) = 1;
                v27 = guard_dispatch_icall_no_overrides((__int64)v12, v21, FileInformation, &Source, v15);
                v57 = v27;
                if ( Entry )
                {
                  VfFastIoCheckState((unsigned int *)Entry, BugCheckParameter2);
                  v27 = v57;
                }
                if ( v27 )
                {
                  v11 = Source;
                  v65 = Source;
                  v62 = 1;
                  if ( PreviousMode )
                  {
                    RtlCopyToUser(IoStatusBlock, &Source, 0x10uLL);
                  }
                  else
                  {
                    RtlCopyVolatileMemory(IoStatusBlock, &Source, 0x10uLL);
                  }
                  v27 = v57;
                }
                if ( v27 )
                {
                  goto LABEL_33;
                }
              }
            }
            v28 = 1;
          }
          else
          {
            KeInitializeEvent(&Event, SynchronizationEvent, 0);
            v28 = 0;
          }
          IopResetEvent((__int64)v12);
          Irp = IopAllocateIrpExReturn(v15, *(_BYTE *)(v15 + 76), 0);
          v32 = Irp;
          v73 = (ULONG *)Irp;
          if ( Irp )
          {
            v58 = 0;
            Irp[12].Next = (_SLIST_ENTRY *)v12;
            *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
            LOBYTE(Irp[4].Next) = PreviousMode;
            if ( v28 )
            {
              HIBYTE(Irp[4].Next) |= 2u;
              v33 = IoStatusBlock;
              p_Event = 0LL;
            }
            else
            {
              if ( PreviousMode == 1 )
              {
                v58 = KeSetKernelStackSwapEnable(0);
              }
              LODWORD(v32[1].Next) = 4;
              v33 = (PIO_STATUS_BLOCK)&v69;
              p_Event = &Event;
            }
            p_Next = &v32[5].Next;
            v32[5].Next = (_SLIST_ENTRY *)p_Event;
            v71 = (PIO_STATUS_BLOCK *)(&v32[4].Next + 1);
            *((_QWORD *)&v32[4].Next + 1) = v33;
            *((_QWORD *)&v32[5].Next + 1) = 0LL;
            v35 = (struct _KTHREAD *)*((_QWORD *)&v32[11].Next + 1);
            CurrentThread = v35;
            LOBYTE(v35[-1].Spare32) = 5;
            v35[-1].Padding[2] = (unsigned __int64)v12;
            v32[7].Next = (_SLIST_ENTRY *)FileInformation;
            *((_QWORD *)&v32[1].Next + 1) = 0LL;
            *((_QWORD *)&v32->Next + 1) = 0LL;
            Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Length, 'BSoI');
            *((_QWORD *)&v32[1].Next + 1) = Pool2;
            if ( Pool2 )
            {
              LODWORD(v32[1].Next) |= 0x870u;
              v37 = CurrentThread;
              LODWORD(CurrentThread[-1].KcsanThread) = Length;
              v37[-1].SchedulerAssistYieldCounter = v8;
              if ( v10 )
              {
                BYTE2(v37[-1].UserAbEntries) |= 1u;
              }
              IopQueueThreadIrp(v32);
              v39 = KeGetCurrentThread();
              ++v39->OtherOperationCount;
              __incgsdword(0x2F64u);
              NumaNodeInformation = 0;
              switch ( v8 )
              {
                case FileModeInformation:
                  **((_DWORD **)&v32[1].Next + 1) = IopGetModeInformation((__int64)v12);
                  *((_QWORD *)&v32[3].Next + 1) = 4LL;
                  break;
                case FileAlignmentInformation:
                  **((_DWORD **)&v32[1].Next + 1) = DeviceObject->AlignmentRequirement;
                  *((_QWORD *)&v32[3].Next + 1) = 4LL;
                  break;
                case FileIoCompletionNotificationInformation:
                  v55 = (int *)*((_QWORD *)&v32[1].Next + 1);
                  *v55 = 0;
                  v56 = 0;
                  if ( (*p_Flags & 0x4000000) != 0 )
                  {
                    v56 = 2;
                    *v55 = 2;
                  }
                  if ( (*p_Flags & 0x8000000) != 0 )
                  {
                    v56 |= 4u;
                    *v55 = v56;
                  }
                  if ( (*p_Flags & 0x2000000) != 0 )
                  {
                    *v55 = v56 | 1;
                  }
                  *((_QWORD *)&v32[3].Next + 1) = 4LL;
                  break;
                default:
                  switch ( v8 )
                  {
                    case FileIoPriorityHintInformation:
                      v51 = (_DWORD *)*((_QWORD *)&v32[1].Next + 1);
                      FileObjectExtension = v12->FileObjectExtension;
                      if ( FileObjectExtension && (v54 = FileObjectExtension[22]) != 0 )
                      {
                        *v51 = v54 - 1;
                        *((_QWORD *)&v32[3].Next + 1) = 4LL;
                        LODWORD(v32[3].Next) = 0;
                      }
                      else
                      {
                        *v51 = 2;
                        *((_QWORD *)&v32[3].Next + 1) = 4LL;
                        LODWORD(v32[3].Next) = 0;
                      }
LABEL_52:
                      if ( NumaNodeInformation == STATUS_PENDING )
                      {
                        if ( !v28 )
                        {
                          v47 = KeWaitForSingleObject(&Event, Executive, PreviousMode, 0, 0LL);
                          if ( v47 == STATUS_ALERTED || v47 == STATUS_USER_APC )
                          {
                            IopCancelAlertedRequest(&Event, (PIRP)v32);
                          }
                          NumaNodeInformation = v69;
                          if ( PreviousMode )
                          {
                            RtlCopyToUser(IoStatusBlock, &v69, 0x10uLL);
                          }
                          else
                          {
                            RtlCopyVolatileMemory(IoStatusBlock, &v69, 0x10uLL);
                          }
                          goto LABEL_56;
                        }
                        NumaNodeInformation = IopWaitForSynchronousIo((PIRP)v32, (unsigned int *)v12, PreviousMode);
                      }
                      else
                      {
                        if ( !v28 )
                        {
                          *p_Next = 0LL;
                        }
                        *v71 = IoStatusBlock;
                        CurrentIrql = KeGetCurrentIrql();
                        if ( CurrentIrql != 1 )
                        {
                          __writecr8(1uLL);
                        }
                        if ( KiIrqlFlags )
                        {
                          LOBYTE(v38) = 1;
                          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v38);
                        }
                        IopCompleteRequest((__int64)(&v32[7].Next + 1), 0LL, 0LL, (ULONG_PTR *)&FileObject, 0LL);
                        if ( KiIrqlFlags )
                        {
                          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
                        }
                        __writecr8(CurrentIrql);
                        if ( !v28 )
                        {
                          goto LABEL_56;
                        }
                      }
                      IopReleaseFileObjectLock((ULONG_PTR)v12, v45, v46);
LABEL_56:
                      if ( v58 )
                      {
                        KeSetKernelStackSwapEnable(1u);
                      }
                      return NumaNodeInformation;
                    case FileProcessIdsUsingFileInformation:
                      LODWORD(Entry) = 0;
                      NumaNodeInformation = IopQueryProcessIdsUsingFile(
                                              (__int64)v12,
                                              *((_DWORD **)&v32[1].Next + 1),
                                              Length,
                                              &Entry);
                      v41 = 1;
                      v64 = 1;
                      if ( NumaNodeInformation == STATUS_INFO_LENGTH_MISMATCH )
                      {
                        IoStatusBlock->Information = (unsigned int)Entry;
                        v44 = DeviceObject;
LABEL_50:
                        if ( !v41 )
                        {
                          NumaNodeInformation = IopCallDriverReference(v44, (PIRP)v32, v28, v12, 2);
                          goto LABEL_52;
                        }
                        goto LABEL_98;
                      }
                      *((_QWORD *)&v32[3].Next + 1) = (unsigned int)Entry;
                      break;
                    case FileNumaNodeInformation:
                      NumaNodeInformation = IopGetNumaNodeInformation((__int64)v12, *((USHORT **)&v32[1].Next + 1));
                      v41 = 1;
                      if ( NumaNodeInformation >= 0 )
                      {
                        *((_QWORD *)&v32[3].Next + 1) = 2LL;
                      }
                      break;
                    default:
                      v41 = 0;
                      if ( v8 == FileAllInformation )
                      {
                        *(_DWORD *)(*((_QWORD *)&v32[1].Next + 1) + 76LL) = v75.GrantedAccess;
                        ModeInformation = IopGetModeInformation((__int64)v12);
                        *(_DWORD *)(v43 + 88) = ModeInformation;
                        v44 = DeviceObject;
                        *(_DWORD *)(v43 + 92) = DeviceObject->AlignmentRequirement;
                        *((_QWORD *)&v32[3].Next + 1) = 12LL;
                        goto LABEL_50;
                      }
                      break;
                  }
                  v44 = DeviceObject;
                  goto LABEL_50;
              }
LABEL_98:
              LODWORD(v32[3].Next) = NumaNodeInformation;
              goto LABEL_52;
            }
            IopExceptionCleanupEx((ULONG_PTR)v12, (PIRP)v32, 0LL, 0LL, (v12->Flags & 2) != 0);
            if ( v58 )
            {
              KeSetKernelStackSwapEnable(1u);
            }
            return STATUS_INSUFFICIENT_RESOURCES;
          }
          else
          {
            if ( (v12->Flags & 2) != 0 )
            {
              IopReleaseFileObjectLock((ULONG_PTR)v12, v30, v31);
            }
            ObfDereferenceObject(v12);
            return STATUS_INSUFFICIENT_RESOURCES;
          }
        }
      }
    }
  }
  return result;
}
