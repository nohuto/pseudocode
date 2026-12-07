/*
 * XREFs of IopReadFile
 * Callers:
 *     IopIoRingDispatchRead
 *     NtCopyFileChunk
 *     NtReadFile
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExRaiseDatatypeMisalignment
 *     Feature_3271720249__private_IsEnabledDeviceUsageNoInline
 *     IoAllocateMdl
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopExceptionFilter
 *     IopFreeCopyObjectsFromDataBuffer
 *     IopMarkApcRoutineIfAsynchronousIo32
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSetCopyInformationExtension
 *     IopSynchronousServiceTail
 *     IopUnlockAndFreeMdl
 *     IopUpdateReadTransferCount
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeResetEvent
 *     KeSetEvent
 *     MmIsDriverVerifying
 *     MmProbeAndLockPagesEx
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PsReferenceSiloContext
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

__int64 __fastcall IopReadFile(
        struct _FILE_OBJECT *BugCheckParameter2,
        unsigned __int64 Handle,
        __int64 SectorSize,
        unsigned int *a4,
        unsigned int *Destination,
        struct _IRP *Address,
        SIZE_T Length,
        __int64 a8,
        unsigned int *a9,
        unsigned int *a10,
        struct _IO_STATUS_BLOCK *a11,
        int a12,
        _QWORD *a13,
        _OWORD *a14)
{
  IRP *v16; // r14
  char v17; // r13
  _KEVENT *v18; // r12
  char v19; // dl
  int v20; // esi
  __int64 v21; // rdx
  PDEVICE_OBJECT RelatedDeviceObject; // r11
  int ULongFromUser; // eax
  __int64 v24; // r13
  struct _KLOCK_ENTRIES *p_Flags; // r9
  KPROCESSOR_MODE v26; // al
  int Thread; // esi
  struct _KTHREAD *v28; // rax
  void *v29; // rdx
  AutoBoost *v30; // rcx
  __int64 v31; // r9
  ULONG_PTR FastIoRead; // r13
  struct _DRIVER_OBJECT *DriverObject; // rsi
  unsigned int *v34; // rsi
  char v35; // al
  struct _KTHREAD *v36; // rcx
  int v37; // edx
  size_t v38; // r8
  __int64 v39; // rdx
  void *v40; // r8
  unsigned int *v41; // rsi
  _SLIST_ENTRY *Irp; // rax
  __int64 v43; // rdx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r13
  ULONG Flags; // eax
  ULONG v46; // ebx
  struct _IRP *Pool2; // rax
  struct _MDL *Mdl; // rax
  __int64 v49; // rdx
  _OWORD *v50; // rdx
  struct _MDL *MdlAddress; // rcx
  _QWORD *v52; // rcx
  _DWORD *FileObjectExtension; // rax
  PVOID *Object; // [rsp+20h] [rbp-D8h]
  char v56; // [rsp+50h] [rbp-A8h]
  KPROCESSOR_MODE AccessMode; // [rsp+51h] [rbp-A7h]
  _WORD v58[7]; // [rsp+52h] [rbp-A6h] BYREF
  int v59; // [rsp+60h] [rbp-98h]
  unsigned int v60; // [rsp+64h] [rbp-94h]
  PDEVICE_OBJECT DeviceObject; // [rsp+68h] [rbp-90h]
  PVOID v62; // [rsp+70h] [rbp-88h] BYREF
  __int128 Source; // [rsp+78h] [rbp-80h] BYREF
  int v64; // [rsp+88h] [rbp-70h]
  unsigned int v65; // [rsp+98h] [rbp-60h]
  PFAST_IO_DISPATCH FastIoDispatch; // [rsp+A0h] [rbp-58h]
  ULONG *v67; // [rsp+A8h] [rbp-50h]
  struct _KTHREAD *CurrentThread; // [rsp+B0h] [rbp-48h]
  __int64 v70; // [rsp+110h] [rbp+18h] BYREF
  unsigned int *v71; // [rsp+118h] [rbp+20h]

  v71 = a4;
  v70 = SectorSize;
  v16 = 0LL;
  v59 = 0;
  v17 = 0;
  v18 = 0LL;
  v62 = 0LL;
  *(_QWORD *)&v58[3] = 0LL;
  v19 = 1;
  HIBYTE(v58[0]) = 1;
  if ( a10 && ((SectorSize |= Handle) != 0 || BugCheckParameter2->CompletionContext)
    || a13 && *a13 && *(_DWORD *)(*a13 + 40LL) < (unsigned int)Length )
  {
    v20 = -1073741811;
    goto LABEL_40;
  }
  v60 = 0;
  CurrentThread = KeGetCurrentThread();
  AccessMode = CurrentThread->PreviousMode;
  if ( (BugCheckParameter2->Flags & 2) != 0 && a12 >= 0 )
  {
    v17 = 1;
    LOBYTE(v58[1]) = 0;
  }
  else
  {
    LOBYTE(v58[1]) = 1;
  }
  v56 = v17;
  v64 = a12 & 0x40000000;
  HIBYTE(v58[1]) = (a12 & 0x40000000) == 0;
  RelatedDeviceObject = IoGetRelatedDeviceObject(BugCheckParameter2);
  DeviceObject = RelatedDeviceObject;
  if ( !AccessMode || a10 )
  {
    v24 = a8;
    if ( a8 )
    {
      *(_QWORD *)&v58[3] = *(_QWORD *)a8;
    }
    if ( a9 )
    {
      v60 = *a9;
    }
  }
  else
  {
    ULongFromUser = RtlReadULongFromUser(Destination);
    RtlWriteULongToUser(Destination, ULongFromUser);
    IopMarkApcRoutineIfAsynchronousIo32(&Destination, &v70, v17);
    if ( !a14 )
    {
      ProbeForWrite(Address, (unsigned int)Length, 1u);
    }
    if ( BugCheckParameter2->CompletionContext && (v70 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v59 = -1073741811;
      v20 = -1073741811;
      v19 = 1;
      goto LABEL_40;
    }
    v24 = a8;
    if ( a8 )
    {
      if ( (a8 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      *(_QWORD *)&v58[3] = RtlReadULong64FromUser(a8);
    }
    if ( a9 )
    {
      v60 = RtlReadULongFromUser(a9);
      v65 = v60;
    }
    RelatedDeviceObject = DeviceObject;
  }
  p_Flags = (struct _KLOCK_ENTRIES *)&BugCheckParameter2->Flags;
  v67 = &BugCheckParameter2->Flags;
  v26 = AccessMode;
  if ( AccessMode )
  {
    if ( (BugCheckParameter2->Flags & 8) != 0 )
    {
      if ( ((SectorSize = RelatedDeviceObject->SectorSize, (_WORD)SectorSize)
         && (((_DWORD)SectorSize - 1) & (unsigned int)Length) != 0
         || (RelatedDeviceObject->AlignmentRequirement & (unsigned int)Address) != 0)
        && ((_WORD)SectorSize && (v21 = (unsigned int)Length % (unsigned int)SectorSize) != 0
         || (RelatedDeviceObject->AlignmentRequirement & (unsigned int)Address) != 0)
        || v24 && (_WORD)SectorSize && (((_DWORD)SectorSize - 1) & *(_DWORD *)&v58[3]) != 0 )
      {
LABEL_37:
        v20 = -1073741811;
LABEL_38:
        v17 = v56;
LABEL_39:
        v19 = 1;
        goto LABEL_40;
      }
    }
    v26 = AccessMode;
  }
  if ( Handle )
  {
    v62 = 0LL;
    v20 = ObReferenceObjectByHandle((HANDLE)Handle, 2u, (POBJECT_TYPE)ExEventObjectType, v26, &v62, 0LL);
    v18 = (_KEVENT *)v62;
    if ( v20 < 0 )
    {
      goto LABEL_38;
    }
    KeResetEvent((PRKEVENT)v62);
    p_Flags = (struct _KLOCK_ENTRIES *)&BugCheckParameter2->Flags;
  }
  if ( v56 )
  {
    FastIoDispatch = DeviceObject->DriverObject->FastIoDispatch;
    Thread = (int)p_Flags->Thread;
    v28 = KeGetCurrentThread();
    --v28->KernelApcDisable;
    v30 = (AutoBoost *)KeAbPreAcquire((__int64)&BugCheckParameter2->Lock, 0LL, 0LL, p_Flags);
    LOBYTE(v58[0]) = 0;
    if ( _InterlockedExchange((volatile __int32 *)&BugCheckParameter2->Busy, 1) )
    {
      LOBYTE(v29) = AccessMode;
      v20 = IopWaitAndAcquireFileObjectLock(
              (volatile signed __int32 *)&BugCheckParameter2->Type,
              v29,
              (Thread & 4) != 0,
              v30,
              v58);
    }
    else
    {
      if ( v30 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v30, v29);
        }
        else
        {
          *((_BYTE *)v30 + 10) = 1;
        }
      }
      PsReferenceSiloContext(BugCheckParameter2);
      v20 = 0;
    }
    if ( LOBYTE(v58[0]) )
    {
      if ( v18 )
      {
        ObfDereferenceObject(v18);
      }
      goto LABEL_38;
    }
    if ( !v24 || *(_QWORD *)&v58[3] == -2LL )
    {
      *(_QWORD *)&v58[3] = BugCheckParameter2->CurrentByteOffset.QuadPart;
    }
    if ( BugCheckParameter2->PrivateCacheMap && !a14 )
    {
      Source = 0LL;
      if ( *(int *)&v58[5] < 0 )
      {
        if ( v18 )
        {
          ObfDereferenceObject(v18);
        }
        IopReleaseFileObjectLock((ULONG_PTR)BugCheckParameter2, v21, (void *)SectorSize);
        goto LABEL_37;
      }
      FastIoRead = (ULONG_PTR)FastIoDispatch->FastIoRead;
      if ( (MmVerifierData & 0x10) != 0
        && (DriverObject = DeviceObject->DriverObject, MmIsDriverVerifying(DriverObject)) )
      {
        v34 = VfFastIoSnapState((__int64)DriverObject);
      }
      else
      {
        v34 = 0LL;
      }
      LODWORD(Object) = v60;
      LOBYTE(v31) = 1;
      v35 = guard_dispatch_icall_no_overrides(
              (__int64)BugCheckParameter2,
              &v58[3],
              (unsigned int)Length,
              v31,
              Object,
              Address,
              &Source,
              DeviceObject);
      LOBYTE(v58[0]) = v35;
      if ( v34 )
      {
        VfFastIoCheckState(v34, FastIoRead);
        v35 = v58[0];
      }
      if ( v35 && (!(_DWORD)Source || (_DWORD)Source == -2147483643 || (_DWORD)Source == -1073741807) )
      {
        v36 = KeGetCurrentThread();
        ++v36->ReadOperationCount;
        __incgsdword(0x2F5Cu);
        IopUpdateReadTransferCount(DWORD2(Source), 0LL);
        v38 = (unsigned int)(v37 + 16);
        if ( AccessMode )
        {
          RtlCopyToUser(Destination, &Source, v38);
        }
        else
        {
          RtlCopyVolatileMemory(Destination, &Source, v38);
        }
        v17 = v56;
        if ( Handle )
        {
          if ( (BugCheckParameter2->Flags & 0x8000000) == 0 )
          {
            KeSetEvent(v18, 0, 0);
          }
          ObfDereferenceObject(v18);
        }
        IopReleaseFileObjectLock((ULONG_PTR)BugCheckParameter2, v39, v40);
        v20 = Source;
        v19 = HIBYTE(v58[0]);
        goto LABEL_40;
      }
    }
  }
  else if ( !v24 && ((__int64)p_Flags->Thread & 0x280) == 0 )
  {
    if ( v18 )
    {
      ObfDereferenceObject(v18);
    }
    goto LABEL_37;
  }
  if ( *(int *)&v58[5] < 0 )
  {
    if ( v18 )
    {
      ObfDereferenceObject(v18);
    }
    v17 = v56;
    if ( v56 )
    {
      IopReleaseFileObjectLock((ULONG_PTR)BugCheckParameter2, v21, (void *)SectorSize);
    }
    v20 = -1073741811;
    goto LABEL_39;
  }
  v41 = a10;
  if ( !a10 )
  {
    IopResetEvent((__int64)BugCheckParameter2);
  }
  Irp = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, v58[1]);
  v16 = (IRP *)Irp;
  if ( !Irp )
  {
    if ( v18 )
    {
      ObfDereferenceObject(v18);
    }
    v17 = v56;
    if ( v56 )
    {
      IopReleaseFileObjectLock((ULONG_PTR)BugCheckParameter2, v43, (void *)SectorSize);
    }
    v20 = -1073741670;
    goto LABEL_39;
  }
  Irp[12].Next = (_SLIST_ENTRY *)BugCheckParameter2;
  *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
  Irp[10].Next = 0LL;
  LOBYTE(Irp[4].Next) = AccessMode;
  BYTE1(Irp[4].Next) = 0;
  BYTE4(Irp[4].Next) = 0;
  *((_QWORD *)&Irp[6].Next + 1) = 0LL;
  LODWORD(Irp[1].Next) = 0;
  Irp[5].Next = (_SLIST_ENTRY *)v18;
  if ( v41 )
  {
    ObfReferenceObjectWithTag(v41, 'IRoI');
    v16->Flags |= 0x200000u;
    v16->UserIosb = a11;
    v71 = v41;
    a10 = Destination;
  }
  else
  {
    a10 = Destination;
    *((_QWORD *)&Irp[4].Next + 1) = Destination;
    *((_QWORD *)&Irp[5].Next + 1) = v70;
  }
  v16->Overlay.AsynchronousParameters.UserApcContext = v71;
  CurrentStackLocation = v16->Tail.Overlay.CurrentStackLocation;
  *(_DWORD *)&CurrentStackLocation[-1].MajorFunction = 3;
  CurrentStackLocation[-1].FileObject = BugCheckParameter2;
  v16->AssociatedIrp.MasterIrp = 0LL;
  v16->MdlAddress = 0LL;
  Flags = DeviceObject->Flags;
  if ( (Flags & 4) != 0 )
  {
    v46 = Length;
    if ( (_DWORD)Length )
    {
      if ( a14 )
      {
        v16->AssociatedIrp.MasterIrp = Address;
        v16->Flags |= 0x50u;
      }
      else
      {
        Pool2 = (struct _IRP *)ExAllocatePool2(
                                 POOL_FLAG_USE_QUOTA|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                 (unsigned int)Length,
                                 'BSoI');
        v16->AssociatedIrp.MasterIrp = Pool2;
        if ( !Pool2 )
        {
          v20 = -1073741670;
          goto LABEL_38;
        }
        v16->Flags |= 0x70u;
      }
      v16->UserBuffer = Address;
    }
    else
    {
      v16->Flags |= 0x50u;
    }
    goto LABEL_130;
  }
  if ( (Flags & 0x10) != 0 )
  {
    if ( !(_DWORD)Length )
    {
      v46 = 0;
      goto LABEL_130;
    }
    Mdl = IoAllocateMdl(Address, Length, 0, 1u, v16);
    if ( Mdl )
    {
      if ( a14 )
      {
        v49 = 2LL;
      }
      else
      {
        v49 = AccessMode & 1 | 2LL;
      }
      v20 = MmProbeAndLockPagesEx(Mdl, (MM_PROBE_AND_LOCK_FLAGS)v49);
    }
    else
    {
      v20 = -1073741670;
    }
    if ( v20 < 0 )
    {
      goto LABEL_38;
    }
  }
  else
  {
    v16->UserBuffer = Address;
    v52 = a13;
    if ( a13 )
    {
      if ( *a13 )
      {
        v16->MdlAddress = (PMDL)*a13;
        *v52 = 0LL;
        if ( v41 )
        {
          v16->Overlay.AsynchronousParameters.UserApcContext = (PVOID)((unsigned __int64)v16->Overlay.AsynchronousParameters.UserApcContext | 1);
        }
      }
    }
  }
  v46 = Length;
LABEL_130:
  v16->Flags |= 0x100u;
  if ( (BugCheckParameter2->Flags & 8) != 0 )
  {
    v16->Flags |= 1u;
  }
  if ( !v64 )
  {
    v16->Flags |= 0x800u;
  }
  v50 = a14;
  if ( a14 )
  {
    v16->RequestorMode = 0;
    v16->UserBuffer = Address;
    v20 = IopSetCopyInformationExtension((__int64)v16, v50);
    if ( v20 < 0 )
    {
      if ( (unsigned int)Feature_3271720249__private_IsEnabledDeviceUsageNoInline() )
      {
        v16->AssociatedIrp.MasterIrp = 0LL;
        if ( (DeviceObject->Flags & 0x10) != 0 )
        {
          MdlAddress = v16->MdlAddress;
          if ( MdlAddress )
          {
            IopUnlockAndFreeMdl(MdlAddress);
            v16->MdlAddress = 0LL;
          }
        }
      }
      goto LABEL_38;
    }
  }
  CurrentStackLocation[-1].Parameters.Read.Length = v46;
  CurrentStackLocation[-1].Parameters.Create.Options = v60;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = *(_QWORD *)&v58[3];
  FileObjectExtension = BugCheckParameter2->FileObjectExtension;
  if ( FileObjectExtension && (*FileObjectExtension & 0x10) != 0 )
  {
    CurrentStackLocation[-1].Parameters.Read.Flags = a10[2];
  }
  v17 = v56;
  v20 = IopSynchronousServiceTail(DeviceObject, v16, BugCheckParameter2, SHIBYTE(v58[1]), AccessMode, v56, 0);
  v19 = 0;
LABEL_40:
  if ( v19 )
  {
    if ( a14 )
    {
      IopFreeCopyObjectsFromDataBuffer((__int64)Address, 1, SectorSize);
    }
    if ( v16 )
    {
      IopExceptionCleanupEx((ULONG_PTR)BugCheckParameter2, v16, v18, 0LL, v17);
    }
    else
    {
      ObfDereferenceObject(BugCheckParameter2);
    }
  }
  return (unsigned int)v20;
}
