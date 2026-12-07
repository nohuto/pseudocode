/*
 * XREFs of IopWriteFileGather
 * Callers:
 *     IopIoRingDispatchWriteGather
 *     NtWriteFileGather
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoAllocateMdl
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopExceptionFilter
 *     IopMarkApcRoutineIfAsynchronousIo32
 *     IopResetEvent
 *     IopSynchronousServiceTail
 *     KeResetEvent
 *     MmProbeAndLockSelectedPages
 *     MmUpdateMdlTracker
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlRaiseStatus
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall IopWriteFileGather(
        struct _FILE_OBJECT *BugCheckParameter2,
        void *a2,
        __int64 a3,
        _SLIST_ENTRY *a4,
        unsigned int *a5,
        unsigned int a6,
        _FILE_SEGMENT_ELEMENT *Address,
        ULONG Length,
        __int64 a9,
        unsigned int *a10,
        int a11,
        _SLIST_ENTRY *Object,
        __int64 a13,
        int a14)
{
  _SLIST_ENTRY *Irp; // rsi
  int v16; // r13d
  KPROCESSOR_MODE PreviousMode; // r15
  char v18; // bl
  PDEVICE_OBJECT RelatedDeviceObject; // rdx
  ULONG v20; // ebx
  unsigned __int64 DeviceType; // rcx
  __int64 v22; // rdx
  __int64 v23; // r12
  _FILE_SEGMENT_ELEMENT *Pool2; // r15
  KPROCESSOR_MODE v25; // cl
  struct _DEVICE_OBJECT *v26; // r12
  _SLIST_ENTRY *v27; // rax
  _SLIST_ENTRY *v28; // rbx
  unsigned int *v29; // r13
  __int64 v30; // rbx
  struct _MDL *Mdl; // rax
  unsigned __int64 v32; // r15
  __int64 v33; // r12
  __int64 v34; // rax
  _FILE_SEGMENT_ELEMENT *v35; // r15
  _DWORD *FileObjectExtension; // rax
  int v37; // ebx
  PVOID v38; // rax
  _KPROCESS *Process; // rcx
  __int16 v41; // ax
  char v42; // al
  ULONG v43; // r8d
  SIZE_T v44; // rbx
  bool v45; // zf
  unsigned int i; // edx
  unsigned int SectorSize; // ecx
  int ULongFromUser; // eax
  KPROCESSOR_MODE AccessMode; // [rsp+40h] [rbp-98h]
  char v50; // [rsp+41h] [rbp-97h]
  char v51; // [rsp+42h] [rbp-96h]
  _SLIST_ENTRY *v52; // [rsp+48h] [rbp-90h]
  __int64 ULong64FromUser; // [rsp+58h] [rbp-80h]
  _FILE_SEGMENT_ELEMENT *P; // [rsp+60h] [rbp-78h]
  unsigned int v55; // [rsp+68h] [rbp-70h]
  PVOID v56; // [rsp+70h] [rbp-68h] BYREF
  PFILE_SEGMENT_ELEMENT SegmentArray; // [rsp+78h] [rbp-60h]
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-58h]
  PVOID v59; // [rsp+88h] [rbp-50h]
  unsigned int v60; // [rsp+90h] [rbp-48h]
  struct _KTHREAD *CurrentThread; // [rsp+98h] [rbp-40h]
  __int64 v63; // [rsp+F0h] [rbp+18h] BYREF
  _SLIST_ENTRY *v64; // [rsp+F8h] [rbp+20h]

  v64 = a4;
  v63 = a3;
  Irp = 0LL;
  P = 0LL;
  v59 = 0LL;
  v52 = 0LL;
  ULong64FromUser = 0LL;
  v16 = 0;
  v51 = 1;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  AccessMode = PreviousMode;
  if ( (BugCheckParameter2->Flags & 2) != 0 && a14 >= 0 )
  {
    v18 = 1;
    v50 = 0;
  }
  else
  {
    v18 = 0;
    v50 = 1;
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(BugCheckParameter2);
  DeviceObject = RelatedDeviceObject;
  if ( (BugCheckParameter2->Flags & 8) == 0
    || v18
    || (v20 = Length, a6 != ((Length & 0xFFF) != 0) + (Length >> 12))
    || (RelatedDeviceObject->Flags & 4) != 0
    || ((DeviceType = RelatedDeviceObject->DeviceType, (unsigned int)DeviceType > 0x36)
     || (v22 = 0x40000100100348LL, !_bittest64(&v22, DeviceType)))
    && (_DWORD)DeviceType != 83 )
  {
    v37 = -1073741811;
LABEL_46:
    v35 = 0LL;
    v38 = 0LL;
    goto LABEL_40;
  }
  v55 = 0;
  if ( !PreviousMode || Object )
  {
    v23 = a9;
    if ( a9 )
    {
      ULong64FromUser = *(_QWORD *)a9;
      v16 = HIDWORD(*(_QWORD *)a9);
    }
    if ( a10 )
    {
      v55 = *a10;
    }
  }
  else
  {
    ULongFromUser = RtlReadULongFromUser(a5);
    RtlWriteULongToUser(a5, ULongFromUser);
    IopMarkApcRoutineIfAsynchronousIo32(&a5, &v63, 0);
    if ( BugCheckParameter2->CompletionContext && (v63 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v37 = -1073741811;
      v35 = 0LL;
      v38 = 0LL;
      goto LABEL_40;
    }
    v23 = a9;
    if ( a9 )
    {
      if ( (a9 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      ULong64FromUser = RtlReadULong64FromUser(a9);
      v16 = HIDWORD(ULong64FromUser);
    }
    if ( a10 )
    {
      v55 = RtlReadULongFromUser(a10);
      v60 = v55;
    }
  }
  if ( !PreviousMode )
  {
    Pool2 = Address;
    SegmentArray = Address;
    goto LABEL_16;
  }
  if ( (((BugCheckParameter2->Flags & 0x80u) != 0 ? 2 : 6) & a11) == 0 )
  {
    v37 = -1073741790;
    goto LABEL_46;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( !Process[1].ReadyTime )
  {
    goto LABEL_54;
  }
  v41 = WORD2(Process[3].PerProcessorCycleTimes);
  if ( v41 == 332 || (v45 = v41 == 452, v42 = 0, v45) )
  {
    v42 = 1;
  }
  v43 = 4;
  if ( !v42 )
  {
LABEL_54:
    v43 = 8;
  }
  v44 = 8LL * a6;
  Pool2 = Address;
  SegmentArray = Address;
  ProbeForRead(Address, v44, v43);
  if ( Length )
  {
    Pool2 = (_FILE_SEGMENT_ELEMENT *)ExAllocatePool2(
                                       POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                                       v44,
                                       'ASoI');
    P = Pool2;
    v59 = Pool2;
    RtlCopyFromUser(Pool2, SegmentArray, v44);
    SegmentArray = Pool2;
    Address = Pool2;
  }
  v20 = Length;
LABEL_16:
  v25 = AccessMode;
  if ( AccessMode )
  {
    if ( (BugCheckParameter2->Flags & 8) != 0 )
    {
      if ( (SectorSize = DeviceObject->SectorSize, (_WORD)SectorSize)
        && ((SectorSize - 1) & v20) != 0
        && v20 % SectorSize
        || v23
        && ((_DWORD)ULong64FromUser != -1 || v16 != -1)
        && (_WORD)SectorSize
        && ((SectorSize - 1) & (unsigned int)ULong64FromUser) != 0 )
      {
LABEL_67:
        v37 = -1073741811;
LABEL_68:
        v38 = v52;
LABEL_69:
        v35 = P;
        goto LABEL_40;
      }
    }
    if ( v20 )
    {
      for ( i = 0; i < a6; ++i )
      {
        if ( ((__int64)Pool2[i].Buffer & 0xFFFLL) != 0 )
        {
          goto LABEL_67;
        }
      }
    }
    v25 = AccessMode;
  }
  if ( (a11 & 6) == 4 )
  {
    ULong64FromUser = -1LL;
    v16 = -1;
  }
  if ( a2 )
  {
    v56 = 0LL;
    v37 = ObReferenceObjectByHandle(a2, 2u, (POBJECT_TYPE)ExEventObjectType, v25, &v56, 0LL);
    v38 = v56;
    v52 = (_SLIST_ENTRY *)v56;
    if ( v37 < 0 )
    {
      goto LABEL_69;
    }
    KeResetEvent((PRKEVENT)v56);
  }
  if ( !v23 && (BugCheckParameter2->Flags & 0x280) == 0 || v16 < 0 && (v16 != -1 || (_DWORD)ULong64FromUser != -1) )
  {
    goto LABEL_67;
  }
  if ( !Object )
  {
    IopResetEvent((__int64)BugCheckParameter2);
  }
  v26 = DeviceObject;
  v27 = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, v50);
  Irp = v27;
  v56 = v27;
  if ( !v27 )
  {
    v37 = -1073741670;
    goto LABEL_68;
  }
  v27[12].Next = (_SLIST_ENTRY *)BugCheckParameter2;
  *((_QWORD *)&v27[9].Next + 1) = CurrentThread;
  v27[10].Next = 0LL;
  LOBYTE(v27[4].Next) = AccessMode;
  BYTE1(v27[4].Next) = 0;
  BYTE4(v27[4].Next) = 0;
  *((_QWORD *)&v27[6].Next + 1) = 0LL;
  LODWORD(v27[1].Next) = 0;
  v27[5].Next = v52;
  v28 = Object;
  if ( Object )
  {
    ObfReferenceObjectWithTag(Object, 'IRoI');
    LODWORD(Irp[1].Next) |= 0x200000u;
    *((_QWORD *)&Irp[4].Next + 1) = a13;
    v29 = a5;
  }
  else
  {
    v29 = a5;
    *((_QWORD *)&v27[4].Next + 1) = a5;
    *((_QWORD *)&v27[5].Next + 1) = v63;
    v28 = v64;
  }
  Irp[6].Next = v28;
  v30 = *((_QWORD *)&Irp[11].Next + 1);
  *(_DWORD *)(v30 - 72) = 4;
  *(_QWORD *)(v30 - 24) = BugCheckParameter2;
  if ( (a14 & 1) != 0 || (BugCheckParameter2->Flags & 0x10) != 0 )
  {
    *(_BYTE *)(v30 - 70) = 4;
  }
  *((_QWORD *)&Irp[1].Next + 1) = 0LL;
  *((_QWORD *)&Irp->Next + 1) = 0LL;
  if ( Length )
  {
    Mdl = IoAllocateMdl(Pool2->Buffer, Length, 0, 1u, (PIRP)Irp);
    v32 = (unsigned __int64)Mdl;
    if ( !Mdl )
    {
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    v33 = *(unsigned __int8 *)(v30 - 72);
    MmProbeAndLockSelectedPages(Mdl, SegmentArray, AccessMode, IoReadAccess);
    if ( (MmTrackLockedPages & 1) != 0 )
    {
      v34 = v33;
      v26 = DeviceObject;
      MmUpdateMdlTracker(
        v32,
        (struct _LIST_ENTRY *)DeviceObject->DriverObject->MajorFunction[v34],
        (struct _LIST_ENTRY *)DeviceObject);
    }
    else
    {
      v26 = DeviceObject;
    }
    Irp[7].Next = (_SLIST_ENTRY *)SegmentArray->Buffer;
  }
  v35 = P;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    v35 = 0LL;
  }
  LODWORD(Irp[1].Next) |= (BugCheckParameter2->Flags & 8 | 0x5000) >> 3;
  *(_DWORD *)(v30 - 64) = Length;
  *(_DWORD *)(v30 - 56) = v55;
  *(_QWORD *)(v30 - 48) = ULong64FromUser;
  FileObjectExtension = BugCheckParameter2->FileObjectExtension;
  if ( FileObjectExtension && (*FileObjectExtension & 0x10) != 0 )
  {
    *(_DWORD *)(v30 - 52) = v29[2];
  }
  v37 = IopSynchronousServiceTail(v26, (PIRP)Irp, BugCheckParameter2, 1, AccessMode, 0, 1u);
  v51 = 0;
  v38 = v52;
LABEL_40:
  if ( v51 )
  {
    IopExceptionCleanupEx((ULONG_PTR)BugCheckParameter2, (PIRP)Irp, v38, 0LL, 0);
  }
  if ( v35 )
  {
    ExFreePoolWithTag(v35, 0);
  }
  return (unsigned int)v37;
}
