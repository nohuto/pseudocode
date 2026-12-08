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
  struct _KLOCK_ENTRIES *v15; // r9
  __int64 v16; // r14
  ULONG v17; // ecx
  char v18; // r12
  struct _KTHREAD *v19; // rax
  AutoBoost *v20; // rax
  void *v21; // rdx
  __int64 v22; // rdx
  void *v23; // r8
  ULONG_PTR v24; // rax
  ULONG_PTR v25; // rcx
  PIO_STATUS_BLOCK *v26; // rax
  _DWORD *v27; // rax
  char v28; // al
  char v29; // r12
  _SLIST_ENTRY *Irp; // rax
  __int64 v31; // rdx
  void *v32; // r8
  _SLIST_ENTRY *v33; // r14
  PIO_STATUS_BLOCK v34; // rax
  _KEVENT *p_Event; // rcx
  struct _KTHREAD *v36; // rax
  PVOID Pool2; // rax
  struct _KTHREAD *v38; // rax
  int v39; // edx
  struct _KTHREAD *v40; // rcx
  NTSTATUS NumaNodeInformation; // r13d
  char v42; // r11
  int ModeInformation; // eax
  __int64 v44; // r9
  struct _DEVICE_OBJECT *v45; // r10
  __int64 v46; // rdx
  void *v47; // r8
  NTSTATUS v48; // eax
  unsigned __int8 CurrentIrql; // bl
  NTSTATUS FileVolumeNameInformation; // ebx
  char v51; // al
  _DWORD *v52; // rcx
  _DWORD *FileObjectExtension; // rax
  struct _KTHREAD *v54; // rcx
  int v55; // eax
  int *v56; // rcx
  int v57; // eax
  char v58; // [rsp+42h] [rbp-E6h]
  BOOLEAN v59; // [rsp+43h] [rbp-E5h] BYREF
  char v60; // [rsp+44h] [rbp-E4h]
  char v61; // [rsp+45h] [rbp-E3h]
  char v62; // [rsp+46h] [rbp-E2h]
  char v63; // [rsp+47h] [rbp-E1h]
  unsigned __int8 v64; // [rsp+48h] [rbp-E0h]
  char v65; // [rsp+49h] [rbp-DFh]
  NTSTATUS v66; // [rsp+4Ch] [rbp-DCh]
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-D8h]
  PVOID Entry; // [rsp+58h] [rbp-D0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v70; // [rsp+68h] [rbp-C0h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp-B0h]
  PIO_STATUS_BLOCK *v72; // [rsp+90h] [rbp-98h]
  _QWORD *p_Next; // [rsp+98h] [rbp-90h]
  ULONG *v74; // [rsp+A0h] [rbp-88h]
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-80h]
  struct _OBJECT_HANDLE_INFORMATION v76; // [rsp+B0h] [rbp-78h] BYREF
  __int128 Source; // [rsp+C0h] [rbp-68h] BYREF
  _DWORD *v78; // [rsp+D0h] [rbp-58h]
  _KEVENT Event; // [rsp+D8h] [rbp-50h] BYREF

  FileObject = 0LL;
  memset(&Event, 0, sizeof(Event));
  v70 = 0LL;
  v76 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v64 = PreviousMode;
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
    result = IopReferenceFileObject(FileHandle, IopQueryOperationAccess[v8], PreviousMode, (PVOID *)&FileObject, &v76);
    v11 = result;
    v66 = result;
    if ( result >= 0 )
    {
      if ( v8 == FileAccessInformation )
      {
        v54 = KeGetCurrentThread();
        ++v54->OtherOperationCount;
        __incgsdword(0x2F64u);
        if ( Length >= 4 )
        {
          v60 = 1;
          if ( PreviousMode )
          {
            RtlWriteULongToUser(FileInformation, v76.GrantedAccess);
          }
          else
          {
            RtlCopyVolatileMemory(FileInformation, &v76.GrantedAccess, 4uLL);
          }
          v60 = 0;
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
        v74 = &FileObject->Flags;
        if ( (FileObject->Flags & 0x800) != 0 )
        {
          AttachedDevice = IoGetAttachedDevice(FileObject->DeviceObject);
        }
        else
        {
          AttachedDevice = IoGetRelatedDeviceObject(FileObject);
        }
        v16 = (__int64)AttachedDevice;
        DeviceObject = AttachedDevice;
        if ( v8 == FileIsRemoteDeviceInformation )
        {
          if ( Length )
          {
            v61 = 1;
            v51 = (v12->DeviceObject->Characteristics & 0x10) != 0;
            LODWORD(v70) = 0;
            *((_QWORD *)&v70 + 1) = 1LL;
            if ( PreviousMode )
            {
              RtlWriteUCharToUser(FileInformation, v51);
            }
            else
            {
              *(_BYTE *)FileInformation = v51;
            }
            v61 = 0;
            if ( PreviousMode )
            {
              RtlCopyToUser(IoStatusBlock, &v70, 0x10uLL);
            }
            else
            {
              RtlCopyVolatileMemory(IoStatusBlock, &v70, 0x10uLL);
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
          v17 = *p_Flags;
          if ( (*p_Flags & 2) != 0 )
          {
            BugCheckParameter2 = (ULONG_PTR)AttachedDevice->DriverObject->FastIoDispatch;
            v18 = (v17 & 4) != 0;
            v19 = KeGetCurrentThread();
            --v19->KernelApcDisable;
            v20 = (AutoBoost *)KeAbPreAcquire((__int64)&v12->Lock, 0LL, 0LL, v15);
            v59 = 0;
            if ( _InterlockedExchange((volatile __int32 *)&v12->Busy, 1) )
            {
              v11 = IopWaitAndAcquireFileObjectLock(
                      (volatile signed __int32 *)&v12->Type,
                      (void *)PreviousMode,
                      v18,
                      v20,
                      &v59);
            }
            else
            {
              if ( v20 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v20, v21);
                }
                else
                {
                  *((_BYTE *)v20 + 10) = 1;
                }
              }
              PsReferenceSiloContext(v12);
              v11 = 0;
            }
            if ( v59 )
            {
              goto LABEL_34;
            }
            v66 = v11;
            if ( v8 == FilePositionInformation )
            {
              if ( Length < 8 )
              {
                v11 = STATUS_INFO_LENGTH_MISMATCH;
              }
              else
              {
                v62 = 1;
                LODWORD(v70) = 0;
                *((_QWORD *)&v70 + 1) = 8LL;
                if ( PreviousMode )
                {
                  RtlWriteULong64ToUser(FileInformation, v12->CurrentByteOffset.QuadPart);
                }
                else
                {
                  *(_QWORD *)FileInformation = v12->CurrentByteOffset.QuadPart;
                }
                v62 = 0;
                if ( PreviousMode )
                {
                  RtlCopyToUser(IoStatusBlock, &v70, 0x10uLL);
                }
                else
                {
                  RtlCopyVolatileMemory(IoStatusBlock, &v70, 0x10uLL);
                }
              }
LABEL_33:
              IopReleaseFileObjectLock((ULONG_PTR)v12, v22, v23);
LABEL_34:
              ObfDereferenceObject(v12);
              return v11;
            }
            v24 = BugCheckParameter2;
            if ( BugCheckParameter2 )
            {
              if ( (v25 = *(_QWORD *)(BugCheckParameter2 + 32),
                    BugCheckParameter2 = v25,
                    p_Next = (_QWORD *)v25,
                    v26 = *(PIO_STATUS_BLOCK **)(v24 + 40),
                    v72 = v26,
                    v8 == FileBasicInformation)
                && v25
                || v8 == FileStandardInformation && v26 )
              {
                Source = 0LL;
                v63 = 0;
                if ( (MmVerifierData & 0x10) != 0
                  && (Entry = *(PVOID *)(v16 + 8), MmIsDriverVerifying((struct _DRIVER_OBJECT *)Entry)) )
                {
                  v27 = VfFastIoSnapState((struct _DRIVER_OBJECT *)Entry);
                }
                else
                {
                  v27 = 0LL;
                }
                Entry = v27;
                v78 = v27;
                LOBYTE(v22) = 1;
                v28 = guard_dispatch_icall_no_overrides((__int64)v12, v22, FileInformation, &Source, v16);
                v58 = v28;
                if ( Entry )
                {
                  VfFastIoCheckState((unsigned int *)Entry, BugCheckParameter2);
                  v28 = v58;
                }
                if ( v28 )
                {
                  v11 = Source;
                  v66 = Source;
                  v63 = 1;
                  if ( PreviousMode )
                  {
                    RtlCopyToUser(IoStatusBlock, &Source, 0x10uLL);
                  }
                  else
                  {
                    RtlCopyVolatileMemory(IoStatusBlock, &Source, 0x10uLL);
                  }
                  v28 = v58;
                }
                if ( v28 )
                {
                  goto LABEL_33;
                }
              }
            }
            v29 = 1;
          }
          else
          {
            KeInitializeEvent(&Event, SynchronizationEvent, 0);
            v29 = 0;
          }
          IopResetEvent(v12);
          Irp = IopAllocateIrpExReturn(v16, *(_BYTE *)(v16 + 76), 0);
          v33 = Irp;
          v74 = (ULONG *)Irp;
          if ( Irp )
          {
            v59 = 0;
            Irp[12].Next = (_SLIST_ENTRY *)v12;
            *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
            LOBYTE(Irp[4].Next) = PreviousMode;
            if ( v29 )
            {
              HIBYTE(Irp[4].Next) |= 2u;
              v34 = IoStatusBlock;
              p_Event = 0LL;
            }
            else
            {
              if ( PreviousMode == 1 )
              {
                v59 = KeSetKernelStackSwapEnable(0);
              }
              LODWORD(v33[1].Next) = 4;
              v34 = (PIO_STATUS_BLOCK)&v70;
              p_Event = &Event;
            }
            p_Next = &v33[5].Next;
            v33[5].Next = (_SLIST_ENTRY *)p_Event;
            v72 = (PIO_STATUS_BLOCK *)(&v33[4].Next + 1);
            *((_QWORD *)&v33[4].Next + 1) = v34;
            *((_QWORD *)&v33[5].Next + 1) = 0LL;
            v36 = (struct _KTHREAD *)*((_QWORD *)&v33[11].Next + 1);
            CurrentThread = v36;
            LOBYTE(v36[-1].Spare32) = 5;
            v36[-1].Padding[2] = (unsigned __int64)v12;
            v33[7].Next = (_SLIST_ENTRY *)FileInformation;
            *((_QWORD *)&v33[1].Next + 1) = 0LL;
            *((_QWORD *)&v33->Next + 1) = 0LL;
            Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Length, 'BSoI');
            *((_QWORD *)&v33[1].Next + 1) = Pool2;
            if ( Pool2 )
            {
              LODWORD(v33[1].Next) |= 0x870u;
              v38 = CurrentThread;
              LODWORD(CurrentThread[-1].KcsanThread) = Length;
              v38[-1].SchedulerAssistYieldCounter = v8;
              if ( v10 )
              {
                BYTE2(v38[-1].UserAbEntries) |= 1u;
              }
              IopQueueThreadIrp(v33);
              v40 = KeGetCurrentThread();
              ++v40->OtherOperationCount;
              __incgsdword(0x2F64u);
              NumaNodeInformation = 0;
              switch ( v8 )
              {
                case FileModeInformation:
                  **((_DWORD **)&v33[1].Next + 1) = IopGetModeInformation(v12);
                  *((_QWORD *)&v33[3].Next + 1) = 4LL;
                  break;
                case FileAlignmentInformation:
                  **((_DWORD **)&v33[1].Next + 1) = DeviceObject->AlignmentRequirement;
                  *((_QWORD *)&v33[3].Next + 1) = 4LL;
                  break;
                case FileIoCompletionNotificationInformation:
                  v56 = (int *)*((_QWORD *)&v33[1].Next + 1);
                  *v56 = 0;
                  v57 = 0;
                  if ( (*p_Flags & 0x4000000) != 0 )
                  {
                    v57 = 2;
                    *v56 = 2;
                  }
                  if ( (*p_Flags & 0x8000000) != 0 )
                  {
                    v57 |= 4u;
                    *v56 = v57;
                  }
                  if ( (*p_Flags & 0x2000000) != 0 )
                  {
                    *v56 = v57 | 1;
                  }
                  *((_QWORD *)&v33[3].Next + 1) = 4LL;
                  break;
                default:
                  switch ( v8 )
                  {
                    case FileIoPriorityHintInformation:
                      v52 = (_DWORD *)*((_QWORD *)&v33[1].Next + 1);
                      FileObjectExtension = v12->FileObjectExtension;
                      if ( FileObjectExtension && (v55 = FileObjectExtension[22]) != 0 )
                      {
                        *v52 = v55 - 1;
                        *((_QWORD *)&v33[3].Next + 1) = 4LL;
                        LODWORD(v33[3].Next) = 0;
                      }
                      else
                      {
                        *v52 = 2;
                        *((_QWORD *)&v33[3].Next + 1) = 4LL;
                        LODWORD(v33[3].Next) = 0;
                      }
LABEL_52:
                      if ( NumaNodeInformation == STATUS_PENDING )
                      {
                        if ( !v29 )
                        {
                          v48 = KeWaitForSingleObject(&Event, Executive, PreviousMode, 0, 0LL);
                          if ( v48 == STATUS_ALERTED || v48 == STATUS_USER_APC )
                          {
                            IopCancelAlertedRequest(&Event, (PIRP)v33);
                          }
                          NumaNodeInformation = v70;
                          if ( PreviousMode )
                          {
                            RtlCopyToUser(IoStatusBlock, &v70, 0x10uLL);
                          }
                          else
                          {
                            RtlCopyVolatileMemory(IoStatusBlock, &v70, 0x10uLL);
                          }
                          goto LABEL_56;
                        }
                        NumaNodeInformation = IopWaitForSynchronousIo((PIRP)v33, v12, PreviousMode);
                      }
                      else
                      {
                        if ( !v29 )
                        {
                          *p_Next = 0LL;
                        }
                        *v72 = IoStatusBlock;
                        CurrentIrql = KeGetCurrentIrql();
                        if ( CurrentIrql != 1 )
                        {
                          __writecr8(1uLL);
                        }
                        if ( KiIrqlFlags )
                        {
                          LOBYTE(v39) = 1;
                          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v39);
                        }
                        IopCompleteRequest((__int64)(&v33[7].Next + 1), 0LL, 0LL, (ULONG_PTR *)&FileObject, 0LL);
                        if ( KiIrqlFlags )
                        {
                          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
                        }
                        __writecr8(CurrentIrql);
                        if ( !v29 )
                        {
                          goto LABEL_56;
                        }
                      }
                      IopReleaseFileObjectLock((ULONG_PTR)v12, v46, v47);
LABEL_56:
                      if ( v59 )
                      {
                        KeSetKernelStackSwapEnable(1u);
                      }
                      return NumaNodeInformation;
                    case FileProcessIdsUsingFileInformation:
                      LODWORD(Entry) = 0;
                      NumaNodeInformation = IopQueryProcessIdsUsingFile(
                                              v12,
                                              *((_DWORD **)&v33[1].Next + 1),
                                              Length,
                                              &Entry);
                      v42 = 1;
                      v65 = 1;
                      if ( NumaNodeInformation == STATUS_INFO_LENGTH_MISMATCH )
                      {
                        IoStatusBlock->Information = (unsigned int)Entry;
                        v45 = DeviceObject;
LABEL_50:
                        if ( !v42 )
                        {
                          NumaNodeInformation = IopCallDriverReference(v45, (PIRP)v33, v29, v12, 2);
                          goto LABEL_52;
                        }
                        goto LABEL_98;
                      }
                      *((_QWORD *)&v33[3].Next + 1) = (unsigned int)Entry;
                      break;
                    case FileNumaNodeInformation:
                      NumaNodeInformation = IopGetNumaNodeInformation(v12, *((USHORT **)&v33[1].Next + 1));
                      v42 = 1;
                      if ( NumaNodeInformation >= 0 )
                      {
                        *((_QWORD *)&v33[3].Next + 1) = 2LL;
                      }
                      break;
                    default:
                      v42 = 0;
                      if ( v8 == FileAllInformation )
                      {
                        *(_DWORD *)(*((_QWORD *)&v33[1].Next + 1) + 76LL) = v76.GrantedAccess;
                        ModeInformation = IopGetModeInformation(v12);
                        *(_DWORD *)(v44 + 88) = ModeInformation;
                        v45 = DeviceObject;
                        *(_DWORD *)(v44 + 92) = DeviceObject->AlignmentRequirement;
                        *((_QWORD *)&v33[3].Next + 1) = 12LL;
                        goto LABEL_50;
                      }
                      break;
                  }
                  v45 = DeviceObject;
                  goto LABEL_50;
              }
LABEL_98:
              LODWORD(v33[3].Next) = NumaNodeInformation;
              goto LABEL_52;
            }
            IopExceptionCleanupEx((ULONG_PTR)v12, (PIRP)v33, 0LL, 0LL, (v12->Flags & 2) != 0);
            if ( v59 )
            {
              KeSetKernelStackSwapEnable(1u);
            }
            return STATUS_INSUFFICIENT_RESOURCES;
          }
          else
          {
            if ( (v12->Flags & 2) != 0 )
            {
              IopReleaseFileObjectLock((ULONG_PTR)v12, v31, v32);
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
