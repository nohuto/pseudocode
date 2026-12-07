/*
 * XREFs of NtSetInformationFile
 * Callers:
 *     DifNtSetInformationFileWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetAttachedDevice
 *     IoGetRelatedDeviceObject
 *     IopAllocateFileObjectExtension
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopCallDriverReference
 *     IopCancelAlertedRequest
 *     IopCompleteRequest
 *     IopExceptionCleanupEx
 *     IopOpenLinkOrRenameTarget
 *     IopQueueThreadIrp
 *     IopReferenceFileObject
 *     IopReleaseFileObjectLock
 *     IopReplaceCompletionPort
 *     IopResetEvent
 *     IopSetFileMemoryPartitionInformation
 *     IopSetFileObjectIosbRange
 *     IopTrackLink
 *     IopWaitAndAcquireFileObjectLock
 *     IopWaitForSynchronousIo
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetKernelStackSwapEnable
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     PsReferenceSiloContext
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlIsSandboxedToken
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeCaptureSubjectContextEx
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheck
 */

NTSTATUS __stdcall NtSetInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass)
{
  SIZE_T v5; // r12
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int8 PreviousMode; // di
  FILE_INFORMATION_CLASS v9; // r15d
  ULONG v10; // eax
  int ULongFromUser; // eax
  _KPROCESS *Process; // rax
  ULONG v13; // r8d
  __int16 v14; // cx
  ACCESS_MASK v15; // r14d
  NTSTATUS result; // eax
  unsigned __int8 v17; // r13
  PFILE_OBJECT v18; // rbx
  volatile signed __int32 *p_Flags; // r14
  struct _DEVICE_OBJECT *AttachedDevice; // rax
  struct _KLOCK_ENTRIES *v21; // r9
  struct _KTHREAD *v22; // rax
  AutoBoost *v23; // rax
  __int64 v24; // rdx
  void *SectorSize; // r8
  __int64 ULong64FromUser; // rax
  NTSTATUS v27; // r14d
  struct _KTHREAD *v28; // rcx
  __int64 v29; // rdx
  void *v30; // r8
  _SLIST_ENTRY *Irp; // rax
  void *v32; // r8
  IRP *v33; // r13
  struct _KTHREAD *v34; // rax
  NTSTATUS v35; // ecx
  PIO_STATUS_BLOCK p_Source; // rax
  struct _KEVENT *v37; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PVOID Pool2; // rax
  _DWORD *v40; // rdx
  _DWORD *v41; // rdx
  struct _KTHREAD *v42; // rcx
  unsigned __int64 v43; // rax
  __int64 v44; // rcx
  char v45; // r14
  int FileObjectExtension; // r15d
  unsigned __int8 CurrentIrql; // di
  __int64 v48; // rdx
  void *v49; // r8
  NTSTATUS v50; // edi
  char v51; // al
  struct _KTHREAD *v52; // rcx
  __int64 v53; // rdx
  void *v54; // r8
  NTSTATUS v55; // r15d
  PVOID v56; // r12
  struct _IO_COMPLETION_CONTEXT *v57; // r15
  KIRQL v58; // al
  KSPIN_LOCK *p_IrpListLock; // rcx
  void **v60; // rcx
  _DWORD *v61; // rax
  int v62; // ecx
  NTSTATUS v63; // eax
  __int64 v64; // r8
  unsigned int v65; // ecx
  int v66; // eax
  int v67; // eax
  BOOLEAN IsSandboxedToken; // bl
  _KEVENT *p_Event; // rax
  int v70; // eax
  NTSTATUS v71; // edi
  unsigned int v72; // r14d
  __int64 v73; // r12
  PVOID v74; // r14
  void *v75; // rcx
  volatile signed __int32 v76; // r8d
  unsigned int v77; // ecx
  unsigned int v78; // ecx
  int v79; // eax
  char v80; // [rsp+30h] [rbp-118h]
  char v81; // [rsp+30h] [rbp-118h]
  char v82; // [rsp+31h] [rbp-117h] BYREF
  int v83; // [rsp+34h] [rbp-114h]
  unsigned __int8 v84; // [rsp+38h] [rbp-110h]
  char v85; // [rsp+39h] [rbp-10Fh]
  NTSTATUS v86; // [rsp+3Ch] [rbp-10Ch]
  char v87; // [rsp+40h] [rbp-108h]
  PVOID Object; // [rsp+48h] [rbp-100h] BYREF
  unsigned __int8 v89; // [rsp+50h] [rbp-F8h]
  __int64 *p_AssociatedIrp; // [rsp+58h] [rbp-F0h]
  PDEVICE_OBJECT DeviceObject; // [rsp+60h] [rbp-E8h]
  PFILE_OBJECT FileObject; // [rsp+68h] [rbp-E0h] BYREF
  __int128 Source; // [rsp+70h] [rbp-D8h] BYREF
  __int128 v94; // [rsp+80h] [rbp-C8h] BYREF
  char *v95; // [rsp+90h] [rbp-B8h]
  __int64 v96; // [rsp+B0h] [rbp-98h]
  HANDLE Handle[4]; // [rsp+B8h] [rbp-90h] BYREF
  PKEVENT *p_UserEvent; // [rsp+D8h] [rbp-70h]
  PIO_STATUS_BLOCK *p_UserIosb; // [rsp+E0h] [rbp-68h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E8h] [rbp-60h] BYREF

  v5 = Length;
  FileObject = 0LL;
  v94 = 0LL;
  v95 = 0LL;
  Source = 0LL;
  Handle[0] = 0LL;
  v85 = 0;
  v87 = 0;
  CurrentThread = KeGetCurrentThread();
  Object = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v89 = PreviousMode;
  if ( PreviousMode )
  {
    v9 = FileInformationClass;
    if ( (unsigned int)FileInformationClass >= (FileStatInformation|FileModeInformation) )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v10 = *((unsigned __int8 *)IopSetOperationLength + (int)FileInformationClass);
    if ( !(_BYTE)v10 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    if ( Length < v10 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    ULongFromUser = RtlReadULongFromUser((unsigned int *)IoStatusBlock);
    RtlWriteULongToUser(IoStatusBlock, ULongFromUser);
    Process = CurrentThread->ApcState.Process;
    if ( Process[1].ReadyTime && ((v14 = WORD2(Process[3].PerProcessorCycleTimes), v14 == 332) || v14 == 452) )
    {
      v13 = 1;
      if ( (_DWORD)v5 != 1 )
      {
        v13 = 4;
      }
    }
    else
    {
      v13 = *((unsigned __int8 *)IopQuerySetAlignmentRequirement + (int)FileInformationClass);
    }
    ProbeForRead(FileInformation, v5, v13);
    v15 = IopSetOperationAccess[FileInformationClass];
    if ( FileInformationClass == FileLinkInformation || FileInformationClass == FileLinkInformationEx )
    {
      memset(&SubjectContext, 0, sizeof(SubjectContext));
      SeCaptureSubjectContextEx(CurrentThread, CurrentThread->Process, &SubjectContext);
      IsSandboxedToken = RtlIsSandboxedToken(&SubjectContext, PreviousMode);
      SeReleaseSubjectContext(&SubjectContext);
      if ( IsSandboxedToken )
      {
        v15 |= 0x100u;
      }
    }
  }
  else
  {
    v9 = FileInformationClass;
    switch ( FileInformationClass )
    {
      case FileRenameInformationBypassAccessCheck:
        v9 = FileRenameInformation;
        v85 = 1;
        break;
      case FileRenameInformationExBypassAccessCheck:
        v9 = FileRenameInformationEx;
        v85 = 1;
        break;
      case FileLinkInformationBypassAccessCheck:
        v9 = FileLinkInformation;
        v85 = 1;
        break;
      case FileLinkInformationExBypassAccessCheck:
        v9 = FileLinkInformationEx;
        v85 = 1;
        break;
      case FileCaseSensitiveInformationForceAccessCheck:
        v9 = FileCaseSensitiveInformation;
        v87 = 1;
        break;
    }
    v15 = IopSetOperationAccess[v9];
  }
  result = IopReferenceFileObject(FileHandle, v15, PreviousMode, (PVOID *)&FileObject, 0LL);
  if ( result < 0 )
  {
    return result;
  }
  v17 = PreviousMode;
  v84 = PreviousMode;
  v18 = FileObject;
  p_Flags = (volatile signed __int32 *)&FileObject->Flags;
  Handle[2] = &FileObject->Flags;
  if ( (FileObject->Flags & 0x800) != 0 )
  {
    AttachedDevice = IoGetAttachedDevice(FileObject->DeviceObject);
  }
  else
  {
    AttachedDevice = IoGetRelatedDeviceObject(FileObject);
  }
  DeviceObject = AttachedDevice;
  if ( (*p_Flags & 2) != 0 )
  {
    v80 = (*p_Flags & 4) != 0;
    v22 = KeGetCurrentThread();
    --v22->KernelApcDisable;
    v23 = (AutoBoost *)KeAbPreAcquire((__int64)&v18->Lock, 0LL, 0LL, v21);
    v82 = 0;
    if ( _InterlockedExchange((volatile __int32 *)&v18->Busy, 1) )
    {
      v86 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v18->Type, (void *)PreviousMode, v80, v23, &v82);
    }
    else
    {
      if ( v23 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          *((_BYTE *)v23 + 33) |= 2u;
        }
        else
        {
          *((_BYTE *)v23 + 10) = 1;
        }
      }
      PsReferenceSiloContext(v18);
      v86 = 0;
    }
    if ( v82 )
    {
      ObfDereferenceObjectWithTag(v18, 'tlfD');
      return v86;
    }
    if ( v9 == FilePositionInformation )
    {
      if ( (unsigned int)v5 >= 8 )
      {
        if ( PreviousMode )
        {
          ULong64FromUser = RtlReadULong64FromUser((__int64)FileInformation);
        }
        else
        {
          ULong64FromUser = *(_QWORD *)FileInformation;
        }
        if ( (*p_Flags & 8) != 0
          && (SectorSize = (void *)DeviceObject->SectorSize, (_WORD)SectorSize)
          && (((_DWORD)SectorSize - 1) & (unsigned int)ULong64FromUser) != 0
          || ULong64FromUser < 0 )
        {
          v27 = STATUS_INVALID_PARAMETER;
        }
        else
        {
          v27 = v86;
          v18->CurrentByteOffset.QuadPart = ULong64FromUser;
          LODWORD(Source) = 0;
          *((_QWORD *)&Source + 1) = 0LL;
          if ( PreviousMode )
          {
            RtlCopyToUser(IoStatusBlock, &Source, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(IoStatusBlock, &Source, 0x10uLL);
          }
        }
        v28 = KeGetCurrentThread();
        v28->OtherTransferCount += (unsigned int)v5;
        __addgsqword(0x2F78u, (unsigned int)v5);
        IopReleaseFileObjectLock((ULONG_PTR)v18, (unsigned int)v5, SectorSize);
        ObfDereferenceObjectWithTag(v18, 'tlfD');
        return v27;
      }
      IopReleaseFileObjectLock((ULONG_PTR)v18, v24, SectorSize);
      ObfDereferenceObjectWithTag(v18, 'tlfD');
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v81 = 1;
    v82 = 0;
  }
  else
  {
    LOWORD(v94) = 1;
    BYTE2(v94) = 6;
    DWORD1(v94) = 0;
    v95 = (char *)&v94 + 8;
    *((_QWORD *)&v94 + 1) = (char *)&v94 + 8;
    v81 = 0;
    v82 = 1;
  }
  IopResetEvent((__int64)v18);
  if ( v9 != FileTrackingInformation )
  {
    Irp = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, v82);
    v33 = (IRP *)Irp;
    Handle[1] = Irp;
    if ( !Irp )
    {
      IopAllocateIrpCleanup(v18, 0LL, v32);
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    LOBYTE(Irp) = 0;
    v86 = (int)Irp;
    v82 = 0;
    v33->Tail.Overlay.OriginalFileObject = v18;
    v33->Tail.Overlay.Thread = (PETHREAD)Object;
    v33->RequestorMode = PreviousMode;
    if ( v81 )
    {
      v33->AllocationFlags |= 2u;
      p_Source = IoStatusBlock;
      v37 = 0LL;
    }
    else
    {
      if ( PreviousMode == 1 )
      {
        v34 = KeGetCurrentThread();
        v35 = *((_DWORD *)&v34->0 + 1) >> 6;
        LOBYTE(v35) = (*((_DWORD *)&v34->0 + 1) & 0x40) != 0;
        v86 = v35;
        if ( (_BYTE)v35 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)&v34->116 + 1, 6u);
        }
        v82 = v35;
      }
      v33->Flags = 4;
      p_Source = (PIO_STATUS_BLOCK)&Source;
      v37 = (struct _KEVENT *)&v94;
    }
    p_UserEvent = &v33->UserEvent;
    v33->UserEvent = v37;
    p_UserIosb = &v33->UserIosb;
    v33->UserIosb = p_Source;
    v33->Overlay.AllocationSize.QuadPart = 0LL;
    CurrentStackLocation = v33->Tail.Overlay.CurrentStackLocation;
    Object = CurrentStackLocation;
    Handle[3] = CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 6;
    CurrentStackLocation[-1].FileObject = v18;
    v83 = 0;
    p_AssociatedIrp = (__int64 *)&v33->AssociatedIrp;
    v33->AssociatedIrp.MasterIrp = 0LL;
    v33->MdlAddress = 0LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v5, 'BSoI');
    v96 = (__int64)Pool2;
    *p_AssociatedIrp = (__int64)Pool2;
    if ( !Pool2 )
    {
      v55 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_104:
      IopExceptionCleanupEx((ULONG_PTR)v18, v33, 0LL, 0LL, (v18->Flags & 2) != 0);
      if ( (_BYTE)v86 )
      {
        KeSetKernelStackSwapEnable(1u);
      }
      return v55;
    }
    if ( v84 )
    {
      RtlCopyFromUser(Pool2, FileInformation, v5);
    }
    else
    {
      RtlCopyVolatileMemory(Pool2, FileInformation, v5);
    }
    v40 = Object;
    if ( v83 < 0 )
    {
      v55 = v83;
      goto LABEL_104;
    }
    if ( ((unsigned int)(v9 - 19) <= 1 || v9 == FilePositionInformation) && *(int *)(v96 + 4) < 0 )
    {
      v55 = STATUS_INVALID_PARAMETER;
      goto LABEL_104;
    }
    v33->Flags |= 0x830u;
    *(v40 - 16) = v5;
    *(v40 - 14) = v9;
    if ( v87 || v85 )
    {
      *((_BYTE *)v40 - 70) |= 1u;
    }
    IopQueueThreadIrp(v33);
    v42 = KeGetCurrentThread();
    ++v42->OtherOperationCount;
    __incgsdword(0x2F64u);
    if ( v9 != FileModeInformation )
    {
      v43 = (unsigned int)(v9 - 10);
      if ( (unsigned int)v43 <= 0x3E && (v44 = 0x4080000000200003LL, _bittest64(&v44, v43)) )
      {
        v64 = *p_AssociatedIrp;
        v65 = *(_DWORD *)(*p_AssociatedIrp + 16);
        if ( v65 && (v65 & 1) == 0 && (int)v5 - 20 >= v65 )
        {
          if ( v9 == FileMoveClusterInformation )
          {
            *((_DWORD *)Object - 10) = *(_DWORD *)v64;
          }
          else
          {
            if ( v9 == FileRenameInformationEx || v9 == FileLinkInformationEx )
            {
              v66 = *(_DWORD *)v64 & 1;
            }
            else
            {
              LOBYTE(v66) = *(_BYTE *)v64;
            }
            *((char *)Object - 40) = v66;
          }
          if ( *(_WORD *)(v64 + 20) != 92 && !*(_QWORD *)(v64 + 8) )
          {
            goto LABEL_70;
          }
          v67 = IopOpenLinkOrRenameTarget(Handle, (__int64)v33, v64, v18);
          FileObjectExtension = v67;
          v83 = v67;
          v45 = v81;
          if ( v67 >= 0 )
          {
            goto LABEL_71;
          }
          v33->IoStatus.Status = v67;
          goto LABEL_72;
        }
      }
      else
      {
        if ( v9 != FileShortNameInformation )
        {
          switch ( v9 )
          {
            case FileDispositionInformation:
            case FileDispositionInformationEx:
              v61 = (_DWORD *)*p_AssociatedIrp;
              if ( v9 == FileDispositionInformationEx )
              {
                if ( (*v61 & 1) != 0 )
                {
                  *((_QWORD *)Object - 5) = FileHandle;
                }
              }
              else if ( *(_BYTE *)v61 )
              {
                *((_QWORD *)Object - 5) = FileHandle;
              }
              goto LABEL_70;
            case FileCompletionInformation:
              if ( !v18->CompletionContext && (*p_Flags & 2) == 0 )
              {
                v96 = *p_AssociatedIrp;
                Object = 0LL;
                FileObjectExtension = ObReferenceObjectByHandle(
                                        *(HANDLE *)v96,
                                        2u,
                                        IoCompletionObjectType,
                                        PreviousMode,
                                        &Object,
                                        0LL);
                v83 = FileObjectExtension;
                if ( FileObjectExtension < 0 )
                {
LABEL_115:
                  v33->IoStatus.Status = FileObjectExtension;
                  v33->IoStatus.Information = 0LL;
                  v45 = v81;
                  goto LABEL_72;
                }
                v56 = Object;
                v57 = (struct _IO_COMPLETION_CONTEXT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'cCoI');
                if ( v57 )
                {
                  v58 = KeAcquireSpinLockRaiseToDpc(&v18->IrpListLock);
                  p_IrpListLock = &v18->IrpListLock;
                  if ( !v18->CompletionContext )
                  {
                    _InterlockedAnd(p_Flags, 0xFFFFFBFF);
                    v57->Port = v56;
                    v57->Key = *(PVOID *)(v96 + 8);
                    v18->CompletionContext = v57;
                    FileObjectExtension = 0;
                    v83 = 0;
                    KeReleaseSpinLock(p_IrpListLock, v58);
                    v33->IoStatus.Status = 0;
                    v33->IoStatus.Information = 0LL;
                    v45 = v81;
                    goto LABEL_72;
                  }
                  KeReleaseSpinLock(p_IrpListLock, v58);
                  ExFreePoolWithTag(v57, 0);
                  ObfDereferenceObjectWithTag(v56, 'tlfD');
                  FileObjectExtension = -1073741752;
                }
                else
                {
                  ObfDereferenceObjectWithTag(v56, 'tlfD');
                  FileObjectExtension = -1073741670;
                }
LABEL_114:
                v83 = FileObjectExtension;
                goto LABEL_115;
              }
              break;
            case FileReplaceCompletionInformation:
              if ( v18->CompletionContext )
              {
                v73 = *p_AssociatedIrp;
                v74 = 0LL;
                v75 = *(void **)*p_AssociatedIrp;
                if ( v75 )
                {
                  Object = 0LL;
                  FileObjectExtension = ObReferenceObjectByHandle(
                                          v75,
                                          2u,
                                          IoCompletionObjectType,
                                          PreviousMode,
                                          &Object,
                                          0LL);
                  v83 = FileObjectExtension;
                  v74 = Object;
                }
                else
                {
                  FileObjectExtension = v83;
                }
                if ( FileObjectExtension >= 0 )
                {
                  FileObjectExtension = IopReplaceCompletionPort((__int64)v18, v74, *(_QWORD *)(v73 + 8));
                  v83 = FileObjectExtension;
                  if ( v74 )
                  {
                    ObfDereferenceObjectWithTag(v74, 'tlfD');
                  }
                }
                goto LABEL_115;
              }
              FileObjectExtension = -1073741811;
              goto LABEL_114;
            case FileIoCompletionNotificationInformation:
              if ( (*p_Flags & 2) == 0 )
              {
                v60 = (void **)*p_AssociatedIrp;
                FileObjectExtension = 0;
                v83 = 0;
                if ( (*(_DWORD *)v60 & 1) != 0 )
                {
                  _InterlockedOr(p_Flags, 0x2000000u);
                }
                if ( (*(_DWORD *)v60 & 2) != 0 )
                {
                  _InterlockedOr(p_Flags, 0x4000000u);
                }
                if ( (*(_DWORD *)v60 & 4) != 0 )
                {
                  _InterlockedOr(p_Flags, 0x8000000u);
                }
                goto LABEL_115;
              }
              FileObjectExtension = -1073741811;
              goto LABEL_114;
            case FileIoStatusBlockRangeInformation:
              if ( !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, PreviousMode) )
              {
                FileObjectExtension = -1073741727;
                goto LABEL_114;
              }
              if ( (*p_Flags & 2) == 0 )
              {
                v79 = IopSetFileObjectIosbRange((__int64)v18, (__int64)v33);
                goto LABEL_226;
              }
              break;
            case FileIoPriorityHintInformation:
              v72 = *(_DWORD *)*p_AssociatedIrp;
              if ( v72 <= 2 )
              {
                Object = 0LL;
                FileObjectExtension = IopAllocateFileObjectExtension((__int64)v18, (__int64 **)&Object, 0);
                v83 = FileObjectExtension;
                if ( FileObjectExtension < 0 )
                {
                  goto LABEL_115;
                }
                *((_DWORD *)Object + 22) = v72 + 1;
                v33->IoStatus.Status = FileObjectExtension;
                v33->IoStatus.Information = 0LL;
                v45 = v81;
LABEL_72:
                if ( FileObjectExtension == 259 )
                {
                  if ( !v45 )
                  {
                    v63 = KeWaitForSingleObject(&v94, Executive, PreviousMode, 0, 0LL);
                    if ( v63 == STATUS_ALERTED || v63 == STATUS_USER_APC )
                    {
                      IopCancelAlertedRequest(&v94, v33);
                    }
                    v50 = Source;
                    if ( v84 )
                    {
                      RtlCopyToUser(IoStatusBlock, &Source, 0x10uLL);
                    }
                    else
                    {
                      RtlCopyVolatileMemory(IoStatusBlock, &Source, 0x10uLL);
                    }
                    v51 = v86;
                    goto LABEL_85;
                  }
                  v50 = IopWaitForSynchronousIo(v33, (unsigned int *)v18, PreviousMode);
                  IopReleaseFileObjectLock((ULONG_PTR)v18, v53, v54);
                }
                else
                {
                  if ( !v45 )
                  {
                    *p_UserEvent = 0LL;
                  }
                  *p_UserIosb = IoStatusBlock;
                  CurrentIrql = KeGetCurrentIrql();
                  if ( CurrentIrql != 1 )
                  {
                    __writecr8(1uLL);
                  }
                  if ( KiIrqlFlags )
                  {
                    LOBYTE(v41) = 1;
                    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v41);
                  }
                  IopCompleteRequest((__int64)&v33->Tail, 0LL, 0LL, (ULONG_PTR *)&FileObject, 0LL);
                  if ( KiIrqlFlags )
                  {
                    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
                  }
                  __writecr8(CurrentIrql);
                  if ( v45 )
                  {
                    IopReleaseFileObjectLock((ULONG_PTR)v18, v48, v49);
                  }
                  v50 = v83;
                }
                v51 = v86;
LABEL_85:
                if ( v51 )
                {
                  v52 = KeGetCurrentThread();
                  if ( (*((_DWORD *)&v52->0 + 1) & 0x40) == 0 )
                  {
                    _interlockedbittestandset((volatile signed __int32 *)&v52->116 + 1, 6u);
                  }
                }
                if ( Handle[0] )
                {
                  ObCloseHandle(Handle[0], 0);
                }
                return v50;
              }
              break;
            case FileMemoryPartitionInformation:
              if ( PreviousMode )
              {
                FileObjectExtension = -1073741790;
                goto LABEL_114;
              }
              v79 = IopSetFileMemoryPartitionInformation((__int64)v18, *p_AssociatedIrp, v5);
LABEL_226:
              FileObjectExtension = v79;
              goto LABEL_114;
            default:
LABEL_70:
              v45 = v81;
LABEL_71:
              FileObjectExtension = IopCallDriverReference(DeviceObject, v33, v45, v18, 2);
              v83 = FileObjectExtension;
              goto LABEL_72;
          }
LABEL_133:
          FileObjectExtension = -1073741811;
          goto LABEL_114;
        }
        if ( (unsigned int)(v5 - 4) >= *(_DWORD *)*p_AssociatedIrp && *(_WORD *)(*p_AssociatedIrp + 4) != 92 )
        {
          goto LABEL_70;
        }
      }
      FileObjectExtension = -1073741811;
      v83 = -1073741811;
      v33->IoStatus.Status = STATUS_INVALID_PARAMETER;
      v45 = v81;
      goto LABEL_72;
    }
    v41 = (_DWORD *)*p_AssociatedIrp;
    v62 = *(_DWORD *)*p_AssociatedIrp;
    if ( (v62 & 0xFFFFFFC9) == 0
      && ((v62 & 0x30) == 0 || (*p_Flags & 2) != 0)
      && ((v62 & 0x30) != 0 || (*p_Flags & 2) == 0)
      && (*(_DWORD *)*p_AssociatedIrp & 0x30) != 0x30 )
    {
      v76 = *p_Flags;
      if ( (*p_Flags & 8) == 0 )
      {
        if ( (v62 & 2) != 0 )
        {
          v76 |= 0x10u;
        }
        else
        {
          v76 &= ~0x10u;
        }
        *p_Flags = v76;
      }
      if ( (*v41 & 4) != 0 )
      {
        v77 = v76 | 0x20;
      }
      else
      {
        v77 = v76 & 0xFFFFFFDF;
      }
      *p_Flags = v77;
      if ( (v76 & 2) != 0 )
      {
        if ( (*v41 & 0x10) != 0 )
        {
          v78 = v77 | 4;
        }
        else
        {
          v78 = v77 & 0xFFFFFFFB;
        }
        *p_Flags = v78;
      }
      FileObjectExtension = 0;
      goto LABEL_114;
    }
    goto LABEL_133;
  }
  if ( (unsigned int)v5 < 0x10 )
  {
    v71 = STATUS_INFO_LENGTH_MISMATCH;
  }
  else
  {
    if ( v81 )
    {
      p_Event = &v18->Event;
    }
    else
    {
      p_Event = (_KEVENT *)&v94;
    }
    v70 = IopTrackLink(v18, (__int64)&Source, FileInformation, v5, p_Event, PreviousMode);
    v71 = v70;
    v86 = v70;
    if ( v70 >= 0 )
    {
      *((_QWORD *)&Source + 1) = 0LL;
      LODWORD(Source) = v70;
      if ( v17 )
      {
        RtlCopyToUser(IoStatusBlock, &Source, 0x10uLL);
      }
      else
      {
        RtlCopyVolatileMemory(IoStatusBlock, &Source, 0x10uLL);
      }
    }
  }
  if ( v81 )
  {
    IopReleaseFileObjectLock((ULONG_PTR)v18, v29, v30);
  }
  ObfDereferenceObjectWithTag(v18, 'tlfD');
  return v71;
}
