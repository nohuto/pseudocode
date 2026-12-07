/*
 * XREFs of IopXxxControlFile
 * Callers:
 *     NtCopyFileChunk
 *     NtDeviceIoControlFile
 *     NtFsControlFile
 *     PfpPrefetchDirectoryStream
 *     PfpPrefetchEntireDirectory
 *     PfpVolumePrefetchMetadata
 *     PfSnGetSectionObject
 *     PfSnPrefetchFileMetadata
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     AstLogIoctl
 *     EtwTimLogProhibitFsctlSystemCalls
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseAccessViolation
 *     FsRtlGetSupportedFeatures
 *     IoAllocateMdl
 *     IoGetAttachedDevice
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopDecrementCompletionContextUsageCount
 *     IopExceptionCleanupEx
 *     IopIncrementCompletionContextUsageCountAndReadData
 *     IopIsStandardFsctlIoControlCode
 *     IopReferenceFileObject
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSetFileObjectExtensionFlag
 *     IopSynchronousServiceTail
 *     IopValidateJunctionTarget
 *     IopWaitAndAcquireFileObjectLock
 *     IoSetIoCompletionEx2
 *     IoThreadToProcess
 *     KeAbPreAcquire
 *     KeResetEvent
 *     KeSetEvent
 *     memset_0
 *     MmIsDriverVerifying
 *     MmIsKernelAddress
 *     MmProbeAndLockPagesEx
 *     MmUpdateMdlTracker
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     PsReferenceSiloContext
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlIsSandboxedToken
 *     RtlReadUCharFromUser
 *     RtlReadULongFromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULongToUser
 *     SeCaptureSubjectContextEx
 *     SeReleaseSubjectContext
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

__int64 __fastcall IopXxxControlFile(
        void *a1,
        void *a2,
        _QWORD *a3,
        __int64 a4,
        _DWORD *a5,
        unsigned int a6,
        unsigned int *Address,
        SIZE_T NumberOfBytes,
        char *VirtualAddress,
        SIZE_T Length,
        char a11)
{
  KPROCESSOR_MODE PreviousMode; // r12
  unsigned int v13; // r13d
  int ULongFromUser; // eax
  ULONG v15; // ebx
  __int64 v16; // rbx
  unsigned __int64 v17; // rdi
  char UCharFromUser; // al
  char *v19; // rcx
  __int64 result; // rax
  struct _KLOCK_ENTRIES *v21; // r9
  int SupportedFeatures; // edi
  PFILE_OBJECT v23; // r14
  _KEVENT *v24; // r15
  PVOID v25; // r12
  unsigned __int8 v26; // cl
  ULONG Flags; // eax
  struct _DEVICE_OBJECT *RelatedDeviceObject; // rax
  PDEVICE_OBJECT v29; // rdi
  __int64 v30; // rdx
  PFAST_IO_DISPATCH FastIoDispatch; // rcx
  ULONG_PTR FastIoDeviceControl; // r12
  unsigned int *v33; // rbx
  char v34; // di
  _SLIST_ENTRY *Irp; // rax
  void *v36; // r8
  IRP *v37; // rbx
  char *v38; // rdi
  struct _MDL *v39; // r12
  char v40; // r8
  ULONG v41; // r10d
  SIZE_T v42; // r9
  struct _MDL **v43; // r15
  PVOID *v44; // rax
  int v45; // edx
  ULONG v46; // r12d
  SIZE_T v47; // rdx
  POOL_FLAGS v48; // rcx
  PVOID Pool2; // rsi
  int v50; // r15d
  char v51; // di
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v53; // rax
  void *v54; // rdx
  char v55; // bl
  unsigned int v56; // edi
  _KPROCESS *Process; // rdx
  __int16 v58; // ax
  unsigned __int64 v59; // rdi
  int v60; // eax
  PDEVICE_OBJECT v61; // rbx
  _DWORD *v62; // rdi
  __int64 v63; // rdx
  void *v64; // r8
  _DWORD *v65; // rcx
  char *v66; // rdi
  __int64 v67; // rbx
  unsigned __int64 v68; // rdi
  char v69; // al
  struct _DEVICE_OBJECT *AttachedDevice; // rax
  bool v71; // sf
  char v72; // cl
  __int64 v73; // rdx
  __int64 v74; // rdx
  int v75; // eax
  char v76; // bl
  POOL_FLAGS v77; // rcx
  struct _KTHREAD *v78; // rax
  int v79; // ecx
  struct _MDL *Mdl; // rcx
  __int64 Next_low; // r15
  __int64 v82; // rax
  int v83; // eax
  unsigned int v84; // ecx
  struct _KPROCESS *v85; // rax
  unsigned int *v86; // rcx
  int v87; // eax
  _DWORD *v88; // rax
  struct _DRIVER_OBJECT *DriverObject; // rbx
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-110h]
  unsigned __int8 v91; // [rsp+50h] [rbp-E8h]
  char v92; // [rsp+51h] [rbp-E7h] BYREF
  BOOLEAN IsSandboxedToken; // [rsp+52h] [rbp-E6h]
  NTSTATUS v94; // [rsp+54h] [rbp-E4h]
  KPROCESSOR_MODE v95; // [rsp+58h] [rbp-E0h]
  char v96; // [rsp+59h] [rbp-DFh]
  ULONG v97; // [rsp+5Ch] [rbp-DCh]
  char v98; // [rsp+60h] [rbp-D8h]
  int v99; // [rsp+64h] [rbp-D4h]
  PVOID v100; // [rsp+68h] [rbp-D0h] BYREF
  unsigned __int64 p_AssociatedIrp; // [rsp+70h] [rbp-C8h]
  volatile void *Destination; // [rsp+78h] [rbp-C0h]
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-B8h] BYREF
  PVOID Object; // [rsp+88h] [rbp-B0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-A8h] BYREF
  PVOID P; // [rsp+98h] [rbp-A0h] BYREF
  __int128 Source; // [rsp+A0h] [rbp-98h] BYREF
  int v108; // [rsp+B0h] [rbp-88h]
  PETHREAD Thread; // [rsp+B8h] [rbp-80h]
  struct _OBJECT_HANDLE_INFORMATION v110; // [rsp+C0h] [rbp-78h] BYREF
  struct _MDL *v111; // [rsp+D0h] [rbp-68h]
  _SLIST_ENTRY **v112; // [rsp+D8h] [rbp-60h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E0h] [rbp-58h] BYREF

  p_AssociatedIrp = (unsigned __int64)a3;
  FileObject = 0LL;
  v110 = 0LL;
  Source = 0LL;
  Thread = KeGetCurrentThread();
  PreviousMode = Thread->PreviousMode;
  v91 = PreviousMode;
  v13 = a6;
  if ( PreviousMode )
  {
    if ( !a11 && !IopIsStandardFsctlIoControlCode(a6) )
    {
      v74 = *(_QWORD *)(v73 + 184);
      v75 = *(_DWORD *)(v74 + 2008);
      v76 = v75 & 2;
      if ( (v75 & 2) != 0 || (v75 & 4) != 0 )
      {
        EtwTimLogProhibitFsctlSystemCalls(((v75 & 2) != 0) + 1, v74);
        if ( v76 )
        {
          return 3221225506LL;
        }
      }
    }
  }
  v99 = v13 & 3;
  if ( !PreviousMode )
  {
    v15 = Length;
    v97 = Length;
    Destination = a5;
    goto LABEL_19;
  }
  Destination = a5;
  ULongFromUser = RtlReadULongFromUser(a5);
  RtlWriteULongToUser(a5, ULongFromUser);
  if ( (v13 & 3) != 0 )
  {
    v15 = Length;
  }
  else
  {
    if ( VirtualAddress )
    {
      v15 = Length;
      v97 = Length;
      if ( (_DWORD)Length )
      {
        v19 = &VirtualAddress[(unsigned int)Length];
        if ( v19 <= VirtualAddress || (unsigned __int64)v19 > 0x7FFFFFFF0000LL )
        {
          ExRaiseAccessViolation();
        }
        v16 = (__int64)VirtualAddress;
        v17 = ((unsigned __int64)(v19 - 1) & 0xFFFFFFFFFFFFF000uLL) + 4096;
        do
        {
          UCharFromUser = RtlReadUCharFromUser(v16);
          RtlWriteUCharToUser((_BYTE *)v16, UCharFromUser);
          v16 = (v16 & 0xFFFFFFFFFFFFF000uLL) + 4096;
        }
        while ( v16 != v17 );
        v15 = v97;
      }
      goto LABEL_7;
    }
    v15 = 0;
    LODWORD(Length) = 0;
  }
  v97 = v15;
LABEL_7:
  if ( (v13 & 3) != 3 && !Address )
  {
    LODWORD(NumberOfBytes) = 0;
  }
LABEL_19:
  v95 = PreviousMode;
  result = IopReferenceFileObject(a1, 0, PreviousMode, (PVOID *)&FileObject, &v110);
  SupportedFeatures = result;
  v94 = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  v23 = FileObject;
  if ( FileObject->CompletionContext && (p_AssociatedIrp & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    ObfDereferenceObject(FileObject);
    return 3221225485LL;
  }
  if ( PreviousMode
    && (v13 & 0xC000) != 0
    && (v110.GrantedAccess & (unsigned __int8)(v13 >> 14) & 3) != (unsigned __int16)v13 >> 14 )
  {
    ObfDereferenceObject(FileObject);
    return 3221225506LL;
  }
  if ( v13 == 606820 || v13 == 623208 )
  {
    LODWORD(v100) = 0;
    if ( (FileObject->Flags & 0x800) != 0 )
    {
      AttachedDevice = IoGetAttachedDevice(FileObject->DeviceObject);
    }
    else
    {
      AttachedDevice = IoGetRelatedDeviceObject(FileObject);
    }
    SupportedFeatures = FsRtlGetSupportedFeatures(AttachedDevice, (PULONG)&v100);
    v94 = SupportedFeatures;
    if ( SupportedFeatures < 0 )
    {
      goto LABEL_123;
    }
    if ( v13 == 606820 )
    {
      if ( ((unsigned __int8)v100 & 1) != 0 )
      {
LABEL_123:
        v71 = SupportedFeatures < 0;
        goto LABEL_124;
      }
      SupportedFeatures = -1073700191;
    }
    else if ( ((unsigned __int8)v100 & 2) == 0 )
    {
      SupportedFeatures = -1073700190;
    }
    v94 = SupportedFeatures;
    goto LABEL_123;
  }
  if ( v13 != 590892 )
  {
    goto LABEL_26;
  }
  SupportedFeatures = IopSetFileObjectExtensionFlag((__int64)FileObject, 0x10u);
  v94 = SupportedFeatures;
  v71 = SupportedFeatures < 0;
LABEL_124:
  if ( v71 )
  {
    goto LABEL_212;
  }
LABEL_26:
  v24 = 0LL;
  v100 = 0LL;
  if ( a2 )
  {
    Object = 0LL;
    SupportedFeatures = ObReferenceObjectByHandle(a2, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &Object, 0LL);
    v94 = SupportedFeatures;
    if ( SupportedFeatures < 0 )
    {
      goto LABEL_212;
    }
    v24 = (_KEVENT *)Object;
    v100 = Object;
    KeResetEvent((PRKEVENT)Object);
  }
  v25 = 0LL;
  P = 0LL;
  IsSandboxedToken = 0;
  v98 = 0;
  v26 = v91;
  if ( v91
    && (v13 == 589988 && (unsigned int)NumberOfBytes >= 4 || v13 == 590860 && (unsigned int)NumberOfBytes >= 0x24) )
  {
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    v85 = IoThreadToProcess(Thread);
    SeCaptureSubjectContextEx(Thread, v85, &SubjectContext);
    IsSandboxedToken = RtlIsSandboxedToken(&SubjectContext, v91);
    SeReleaseSubjectContext(&SubjectContext);
    if ( !IsSandboxedToken )
    {
      goto LABEL_206;
    }
    v108 = 0;
    v86 = Address;
    if ( v13 == 590860 )
    {
      v86 = Address + 8;
    }
    v87 = RtlReadULongFromUser(v86);
    v108 = v87;
    if ( SupportedFeatures >= 0 )
    {
      if ( v87 == -1610612733 )
      {
        v98 = 1;
        SupportedFeatures = IopValidateJunctionTarget(v13, Address, NumberOfBytes, v15, &P, &NumberOfBytes);
        v94 = SupportedFeatures;
        v25 = P;
      }
      if ( SupportedFeatures >= 0 )
      {
LABEL_206:
        v26 = v91;
        goto LABEL_32;
      }
    }
    if ( v24 )
    {
      ObfDereferenceObject(v24);
    }
LABEL_212:
    ObfDereferenceObject(v23);
    return (unsigned int)SupportedFeatures;
  }
LABEL_32:
  Object = &v23->Flags;
  Flags = v23->Flags;
  if ( (Flags & 2) != 0 )
  {
    v51 = (Flags & 4) != 0;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v53 = (AutoBoost *)KeAbPreAcquire((__int64)&v23->Lock, 0LL, 0LL, v21);
    v55 = 0;
    v92 = 0;
    if ( _InterlockedExchange((volatile __int32 *)&v23->Busy, 1) )
    {
      v56 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v23->Type, (void *)v91, v51, v53, &v92);
      v94 = v56;
      v55 = v92;
    }
    else
    {
      if ( v53 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v53, v54);
        }
        else
        {
          *((_BYTE *)v53 + 10) = 1;
        }
      }
      PsReferenceSiloContext(v23);
      v56 = 0;
      v94 = 0;
    }
    if ( v55 )
    {
      if ( v24 )
      {
        ObfDereferenceObject(v24);
      }
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 0);
      }
      ObfDereferenceObject(v23);
      return v56;
    }
    v96 = 1;
    v92 = 0;
    v15 = v97;
  }
  else
  {
    v96 = 0;
    if ( v26 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process[1].ReadyTime )
      {
        v58 = WORD2(Process[3].PerProcessorCycleTimes);
        if ( v58 == 332 || v58 == 452 )
        {
          p_AssociatedIrp |= 1uLL;
          v59 = (unsigned int)RtlReadULongFromUser((unsigned int *)Destination);
          Destination = (volatile void *)v59;
          v60 = RtlReadULongFromUser((unsigned int *)v59);
          RtlWriteULongToUser((_DWORD *)(unsigned int)v59, v60);
        }
      }
      v92 = 1;
    }
    else
    {
      v92 = 1;
    }
  }
  if ( (*(_DWORD *)Object & 0x800) != 0 )
  {
    RelatedDeviceObject = IoGetAttachedDevice(v23->DeviceObject);
  }
  else
  {
    RelatedDeviceObject = IoGetRelatedDeviceObject(v23);
  }
  v29 = RelatedDeviceObject;
  DeviceObject = RelatedDeviceObject;
  if ( !a11 )
  {
    goto LABEL_50;
  }
  AstLogIoctl((unsigned __int64)RelatedDeviceObject, v13);
  if ( IsSandboxedToken )
  {
    goto LABEL_50;
  }
  FastIoDispatch = v29->DriverObject->FastIoDispatch;
  if ( !FastIoDispatch )
  {
    goto LABEL_50;
  }
  FastIoDeviceControl = (ULONG_PTR)FastIoDispatch->FastIoDeviceControl;
  if ( !FastIoDeviceControl )
  {
    goto LABEL_50;
  }
  if ( v91 && VirtualAddress )
  {
    if ( v99 == 1 )
    {
      ProbeForRead(VirtualAddress, v15, 1u);
    }
    else if ( v99 == 2 && v15 )
    {
      v66 = &VirtualAddress[v15];
      if ( v66 <= VirtualAddress || (unsigned __int64)v66 > 0x7FFFFFFF0000LL )
      {
        ExRaiseAccessViolation();
      }
      v67 = (__int64)VirtualAddress;
      v68 = ((unsigned __int64)(v66 - 1) & 0xFFFFFFFFFFFFF000uLL) + 4096;
      do
      {
        v69 = RtlReadUCharFromUser(v67);
        RtlWriteUCharToUser((_BYTE *)v67, v69);
        v67 = (v67 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      }
      while ( v67 != v68 );
      v29 = DeviceObject;
    }
  }
  if ( v13 == 589856 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(MmWriteableSharedUserData + 732));
  }
  Source = 0LL;
  if ( (MmVerifierData & 0x10) != 0 && (DriverObject = v29->DriverObject, MmIsDriverVerifying(DriverObject)) )
  {
    v33 = VfFastIoSnapState((__int64)DriverObject);
  }
  else
  {
    v33 = 0LL;
  }
  LODWORD(HandleInformation) = v97;
  LOBYTE(v30) = 1;
  v34 = guard_dispatch_icall_no_overrides(
          (__int64)v23,
          v30,
          Address,
          (unsigned int)NumberOfBytes,
          VirtualAddress,
          HandleInformation,
          v13);
  if ( v33 )
  {
    VfFastIoCheckState(v33, FastIoDeviceControl);
  }
  if ( v34 )
  {
    v61 = 0LL;
    DeviceObject = 0LL;
    v110 = 0LL;
    LOBYTE(a6) = 0;
    if ( (p_AssociatedIrp & 1) != 0 )
    {
      v62 = Destination;
      RtlWriteULongToUser((_DWORD *)Destination + 1, SDWORD2(Source));
      RtlWriteULongToUser(v62, Source);
    }
    else if ( v91 )
    {
      RtlCopyToUser(Destination, &Source, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, &Source, 0x10uLL);
    }
    v65 = Object;
    if ( v23->CompletionContext
      && ((*(_DWORD *)Object & 0x2000000) == 0 || (unsigned int)Source >> 30 == 2)
      && (unsigned int)Source >> 30 != 3 )
    {
      IopIncrementCompletionContextUsageCountAndReadData((ULONG_PTR)v23, &a6, &DeviceObject, &v110);
      v61 = DeviceObject;
      v65 = Object;
    }
    if ( a2 )
    {
      if ( (*v65 & 0x8000000) == 0 || v61 && (unsigned int)Source >> 30 == 2 )
      {
        KeSetEvent(v24, 0, 0);
      }
      ObfDereferenceObject(v24);
    }
    if ( v96 )
    {
      IopReleaseFileObjectLock((ULONG_PTR)v23, v63, v64);
    }
    if ( v61 && a4 )
    {
      v83 = IoSetIoCompletionEx2(
              (__int64)v61,
              *(_QWORD *)&v110,
              a4,
              Source,
              *((__int64 *)&Source + 1),
              1,
              0LL,
              (int)&Source);
      v84 = Source;
      if ( v83 < 0 )
      {
        v84 = -1073741670;
      }
      if ( v84 >> 30 == 2 )
      {
        v84 = 259;
      }
      LODWORD(Source) = v84;
    }
    if ( (_BYTE)a6 )
    {
      IopDecrementCompletionContextUsageCount((ULONG_PTR)v23);
    }
    ObfDereferenceObject(v23);
    return (unsigned int)Source;
  }
  else
  {
LABEL_50:
    IopResetEvent((__int64)v23);
    Irp = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, v92);
    v37 = (IRP *)Irp;
    Object = Irp;
    if ( Irp )
    {
      Irp[12].Next = (_SLIST_ENTRY *)v23;
      *((_QWORD *)&Irp[9].Next + 1) = Thread;
      Irp[10].Next = 0LL;
      LOBYTE(Irp[4].Next) = v91;
      BYTE1(Irp[4].Next) = 0;
      BYTE4(Irp[4].Next) = 0;
      *((_QWORD *)&Irp[6].Next + 1) = 0LL;
      Irp[5].Next = (_SLIST_ENTRY *)v24;
      *((_QWORD *)&Irp[4].Next + 1) = Destination;
      *((_QWORD *)&Irp[5].Next + 1) = p_AssociatedIrp;
      Irp[6].Next = (_SLIST_ENTRY *)a4;
      v38 = (char *)*((_QWORD *)&Irp[11].Next + 1);
      Destination = v38;
      v39 = (struct _MDL *)(v38 - 72);
      v111 = v39;
      v40 = a11;
      LODWORD(v39->Next) = (a11 != 0) + 13;
      *((_QWORD *)v38 - 3) = v23;
      v41 = v97;
      *((_DWORD *)v38 - 16) = v97;
      v42 = (unsigned int)NumberOfBytes;
      *((_DWORD *)v38 - 14) = NumberOfBytes;
      *((_DWORD *)v38 - 12) = v13;
      v43 = (struct _MDL **)(&Irp->Next + 1);
      v112 = &Irp->Next + 1;
      *((_QWORD *)&Irp->Next + 1) = 0LL;
      v44 = (PVOID *)(&Irp[1].Next + 1);
      p_AssociatedIrp = (unsigned __int64)&v37->AssociatedIrp;
      v37->AssociatedIrp.MasterIrp = 0LL;
      if ( (DeviceObject->Flags & 0x80000) != 0 && !IsSandboxedToken )
      {
        v45 = 3;
        v99 = 3;
      }
      else
      {
        v45 = v99;
        if ( !v99 )
        {
          *((_QWORD *)v38 - 5) = 0LL;
          v46 = v97;
          if ( !(_DWORD)v42 && !v97 )
          {
            v37->Flags = 0;
            v37->UserBuffer = 0LL;
LABEL_132:
            if ( (unsigned int)v42 < v46 )
            {
              memset_0((char *)*v44 + (unsigned int)v42, 0, v46 - (unsigned int)v42);
            }
            goto LABEL_134;
          }
          if ( P )
          {
            *v44 = P;
          }
          else
          {
            v47 = v97;
            if ( (unsigned int)v42 > v97 )
            {
              v47 = (unsigned int)v42;
            }
            v48 = POOL_FLAG_USE_QUOTA|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED;
            if ( !v40 )
            {
              v48 = POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED;
            }
            Pool2 = ExAllocatePool2(v48, v47, 'BSoI');
            v44 = (PVOID *)p_AssociatedIrp;
            *(_QWORD *)p_AssociatedIrp = Pool2;
            if ( !Pool2 )
            {
              v50 = -1073741670;
LABEL_80:
              IopExceptionCleanupEx((ULONG_PTR)v23, v37, v100, 0LL, (v23->Flags & 2) != 0);
              return (unsigned int)v50;
            }
            v50 = v94;
            if ( v94 < 0 )
            {
              goto LABEL_80;
            }
            if ( Address )
            {
              if ( MmIsKernelAddress(Address) )
              {
                RtlCopyVolatileMemory(Pool2, Address, (unsigned int)NumberOfBytes);
              }
              else
              {
                RtlCopyFromUser(Pool2, Address, (unsigned int)NumberOfBytes);
              }
              v44 = (PVOID *)p_AssociatedIrp;
            }
            if ( v50 < 0 )
            {
              goto LABEL_80;
            }
            LODWORD(v42) = NumberOfBytes;
          }
          v37->Flags = 48;
          v37->UserBuffer = VirtualAddress;
          if ( v46 )
          {
            v37->Flags = 112;
          }
          goto LABEL_132;
        }
      }
      if ( v45 != 1 && v45 != 2 )
      {
        if ( v45 == 3 )
        {
          v37->Flags = 0;
          v37->UserBuffer = VirtualAddress;
          *((_QWORD *)v38 - 5) = Address;
        }
        goto LABEL_134;
      }
      P = &v37->Flags;
      v37->Flags = 0;
      *((_QWORD *)v38 - 5) = 0LL;
      if ( (_DWORD)v42 && Address )
      {
        v77 = POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED;
        if ( !v40 )
        {
          v77 = POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED;
        }
        v78 = (struct _KTHREAD *)ExAllocatePool2(v77, v42, 'BSoI');
        Thread = v78;
        *(_QWORD *)p_AssociatedIrp = v78;
        if ( !v78 )
        {
          goto LABEL_190;
        }
        v79 = v94;
        if ( v94 < 0 )
        {
          v41 = v97;
        }
        else
        {
          if ( MmIsKernelAddress(Address) )
          {
            RtlCopyVolatileMemory(Thread, Address, (unsigned int)NumberOfBytes);
          }
          else
          {
            RtlCopyFromUser(Thread, Address, (unsigned int)NumberOfBytes);
          }
          v79 = v94;
          v41 = v97;
        }
        if ( v79 < 0 )
        {
          goto LABEL_173;
        }
        *(_DWORD *)P = 48;
      }
      else
      {
        v79 = v94;
      }
      if ( v79 < 0 || !v41 )
      {
        goto LABEL_173;
      }
      Mdl = IoAllocateMdl(VirtualAddress, v41, 0, 1u, v37);
      v111 = Mdl;
      *v43 = Mdl;
      if ( Mdl )
      {
        Next_low = LODWORD(v39->Next);
        v82 = 0LL;
        if ( v99 != 1 )
        {
          v82 = 2LL;
        }
        v94 = MmProbeAndLockPagesEx(Mdl, (MM_PROBE_AND_LOCK_FLAGS)(v82 | v91 & 1));
        if ( v94 >= 0 )
        {
          if ( (MmTrackLockedPages & 1) != 0 )
          {
            MmUpdateMdlTracker(
              (unsigned __int64)v111,
              (struct _LIST_ENTRY *)DeviceObject->DriverObject->MajorFunction[Next_low],
              (struct _LIST_ENTRY *)DeviceObject);
          }
          v94 = 0;
        }
LABEL_173:
        if ( v94 >= 0 )
        {
LABEL_134:
          *(v38 - 70) |= v110.GrantedAccess & 1 | (2 * (v110.GrantedAccess & 2));
          v72 = a11;
          if ( !a11 )
          {
            v37->Flags |= 0x800u;
          }
          if ( v13 == 589856 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(MmWriteableSharedUserData + 732));
          }
          if ( !IsSandboxedToken || v98 )
          {
            return IopSynchronousServiceTail(DeviceObject, v37, v23, v72 == 0, v91, v96, 2u);
          }
          v88 = (_DWORD *)(*(_QWORD *)p_AssociatedIrp + 32LL);
          if ( v13 != 590860 )
          {
            v88 = *(_DWORD **)p_AssociatedIrp;
          }
          if ( *v88 != -1610612733 )
          {
            return IopSynchronousServiceTail(DeviceObject, v37, v23, v72 == 0, v91, v96, 2u);
          }
          IopExceptionCleanupEx((ULONG_PTR)v23, v37, v100, 0LL, (v23->Flags & 2) != 0);
          return 3221225485LL;
        }
LABEL_174:
        IopExceptionCleanupEx((ULONG_PTR)v23, v37, v100, 0LL, (v23->Flags & 2) != 0);
        return (unsigned int)v94;
      }
LABEL_190:
      v94 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_174;
    }
    IopAllocateIrpCleanup(v23, v24, v36);
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return 3221225626LL;
  }
}
