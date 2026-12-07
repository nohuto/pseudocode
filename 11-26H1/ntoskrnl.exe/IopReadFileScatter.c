/*
 * XREFs of IopReadFileScatter
 * Callers:
 *     IopIoRingDispatchReadScatter
 *     NtReadFileScatter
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
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlRaiseStatus
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall IopReadFileScatter(
        struct _FILE_OBJECT *BugCheckParameter2,
        void *a2,
        __int64 a3,
        void *a4,
        unsigned int *a5,
        unsigned int a6,
        PFILE_SEGMENT_ELEMENT SegmentArray,
        ULONG Length,
        __int64 a9,
        unsigned int *a10,
        PVOID a11,
        struct _IO_STATUS_BLOCK *a12)
{
  IRP *Irp; // rsi
  _FILE_SEGMENT_ELEMENT *Pool2; // r12
  PVOID v15; // r15
  char v16; // di
  PDEVICE_OBJECT RelatedDeviceObject; // rdx
  ULONG v18; // edi
  int v19; // r13d
  unsigned __int64 DeviceType; // rcx
  __int64 v21; // rdx
  __int64 v22; // r15
  KPROCESSOR_MODE v23; // al
  PFILE_SEGMENT_ELEMENT v24; // r13
  unsigned int SectorSize; // ecx
  unsigned int i; // edx
  PVOID v27; // rdi
  _SLIST_ENTRY *v28; // rax
  unsigned int *v29; // r15
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  struct _MDL *Mdl; // rax
  PVOID v32; // rax
  int v33; // edi
  _DWORD *FileObjectExtension; // rax
  _KPROCESS *Process; // rcx
  __int16 v37; // ax
  char v38; // al
  SIZE_T v39; // rdi
  ULONG v40; // r8d
  bool v41; // zf
  int ULongFromUser; // eax
  KPROCESSOR_MODE AccessMode; // [rsp+40h] [rbp-88h]
  char v44; // [rsp+41h] [rbp-87h]
  char v45; // [rsp+42h] [rbp-86h]
  _SLIST_ENTRY *v46; // [rsp+48h] [rbp-80h]
  unsigned int v47; // [rsp+54h] [rbp-74h]
  PVOID Object; // [rsp+58h] [rbp-70h] BYREF
  __int64 ULong64FromUser; // [rsp+60h] [rbp-68h]
  _FILE_SEGMENT_ELEMENT *v50; // [rsp+68h] [rbp-60h]
  PDEVICE_OBJECT DeviceObject; // [rsp+70h] [rbp-58h]
  unsigned int v52; // [rsp+78h] [rbp-50h]
  struct _KTHREAD *CurrentThread; // [rsp+80h] [rbp-48h]
  __int64 v55; // [rsp+E0h] [rbp+18h] BYREF
  void *v56; // [rsp+E8h] [rbp+20h]

  v56 = a4;
  v55 = a3;
  Irp = 0LL;
  Pool2 = 0LL;
  v50 = 0LL;
  v46 = 0LL;
  ULong64FromUser = 0LL;
  v45 = 1;
  CurrentThread = KeGetCurrentThread();
  AccessMode = CurrentThread->PreviousMode;
  v15 = a11;
  if ( (BugCheckParameter2->Flags & 2) == 0 || a11 )
  {
    v16 = 0;
    v44 = 1;
  }
  else
  {
    v16 = 1;
    v44 = 0;
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(BugCheckParameter2);
  DeviceObject = RelatedDeviceObject;
  if ( (BugCheckParameter2->Flags & 8) == 0
    || v16
    || (v18 = Length, a6 != ((Length & 0xFFF) != 0) + (Length >> 12))
    || (v19 = 4, (RelatedDeviceObject->Flags & 4) != 0)
    || ((DeviceType = RelatedDeviceObject->DeviceType, (unsigned int)DeviceType > 0x36)
     || (v21 = 0x40000100100348LL, !_bittest64(&v21, DeviceType)))
    && (_DWORD)DeviceType != 83 )
  {
    v32 = 0LL;
LABEL_42:
    v33 = -1073741811;
    goto LABEL_49;
  }
  v47 = 0;
  if ( !AccessMode || v15 )
  {
    v22 = a9;
    if ( a9 )
    {
      ULong64FromUser = *(_QWORD *)a9;
    }
    if ( a10 )
    {
      v47 = *a10;
    }
  }
  else
  {
    ULongFromUser = RtlReadULongFromUser(a5);
    RtlWriteULongToUser(a5, ULongFromUser);
    IopMarkApcRoutineIfAsynchronousIo32(&a5, &v55, 0);
    if ( BugCheckParameter2->CompletionContext && (v55 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v33 = -1073741811;
      v32 = 0LL;
      goto LABEL_49;
    }
    v22 = a9;
    if ( a9 )
    {
      if ( (a9 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      ULong64FromUser = RtlReadULong64FromUser(a9);
    }
    if ( a10 )
    {
      v47 = RtlReadULongFromUser(a10);
      v52 = v47;
    }
  }
  v23 = AccessMode;
  if ( AccessMode )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( !Process[1].ReadyTime )
    {
      goto LABEL_58;
    }
    v37 = WORD2(Process[3].PerProcessorCycleTimes);
    if ( v37 == 332 || (v41 = v37 == 452, v38 = 0, v41) )
    {
      v38 = 1;
    }
    if ( !v38 )
    {
LABEL_58:
      v19 = 8;
    }
    v39 = 8LL * a6;
    v40 = v19;
    v24 = SegmentArray;
    ProbeForRead(SegmentArray, v39, v40);
    if ( Length )
    {
      Pool2 = (_FILE_SEGMENT_ELEMENT *)ExAllocatePool2(
                                         POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                                         v39,
                                         'ASoI');
      v50 = Pool2;
      RtlCopyFromUser(Pool2, v24, v39);
      v24 = Pool2;
      SegmentArray = Pool2;
    }
    v18 = Length;
    v23 = AccessMode;
  }
  else
  {
    v24 = SegmentArray;
  }
  if ( v23 )
  {
    if ( (BugCheckParameter2->Flags & 8) != 0 )
    {
      if ( (SectorSize = DeviceObject->SectorSize, (_WORD)SectorSize)
        && ((SectorSize - 1) & v18) != 0
        && v18 % SectorSize
        || v22 && (_WORD)SectorSize && ((SectorSize - 1) & (unsigned int)ULong64FromUser) != 0 )
      {
LABEL_73:
        v32 = v46;
        goto LABEL_42;
      }
    }
    if ( v18 )
    {
      for ( i = 0; i < a6; ++i )
      {
        if ( ((__int64)v24[i].Buffer & 0xFFFLL) != 0 )
        {
          goto LABEL_73;
        }
      }
    }
    v23 = AccessMode;
  }
  if ( a2 )
  {
    Object = 0LL;
    v33 = ObReferenceObjectByHandle(a2, 2u, (POBJECT_TYPE)ExEventObjectType, v23, &Object, 0LL);
    v32 = Object;
    v46 = (_SLIST_ENTRY *)Object;
    if ( v33 < 0 )
    {
      goto LABEL_49;
    }
    KeResetEvent((PRKEVENT)Object);
  }
  if ( !v22 && (BugCheckParameter2->Flags & 0x280) == 0 || ULong64FromUser < 0 )
  {
    goto LABEL_73;
  }
  v27 = a11;
  if ( !a11 )
  {
    IopResetEvent((__int64)BugCheckParameter2);
  }
  v28 = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, v44);
  Irp = (IRP *)v28;
  Object = v28;
  if ( v28 )
  {
    v28[12].Next = (_SLIST_ENTRY *)BugCheckParameter2;
    *((_QWORD *)&v28[9].Next + 1) = CurrentThread;
    v28[10].Next = 0LL;
    LOBYTE(v28[4].Next) = AccessMode;
    BYTE1(v28[4].Next) = 0;
    BYTE4(v28[4].Next) = 0;
    *((_QWORD *)&v28[6].Next + 1) = 0LL;
    LODWORD(v28[1].Next) = 0;
    v28[5].Next = v46;
    if ( v27 )
    {
      ObfReferenceObjectWithTag(v27, 'IRoI');
      Irp->Flags |= 0x200000u;
      Irp->UserIosb = a12;
      v29 = a5;
    }
    else
    {
      v29 = a5;
      *((_QWORD *)&v28[4].Next + 1) = a5;
      *((_QWORD *)&v28[5].Next + 1) = v55;
      v27 = v56;
    }
    Irp->Overlay.AsynchronousParameters.UserApcContext = v27;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_DWORD *)&CurrentStackLocation[-1].MajorFunction = 3;
    CurrentStackLocation[-1].FileObject = BugCheckParameter2;
    Irp->AssociatedIrp.MasterIrp = 0LL;
    Irp->MdlAddress = 0LL;
    if ( Length )
    {
      Mdl = IoAllocateMdl(v24->Buffer, Length, 0, 1u, Irp);
      if ( !Mdl )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      MmProbeAndLockSelectedPages(Mdl, v24, AccessMode, IoWriteAccess);
      Irp->UserBuffer = v24->Buffer;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
      Pool2 = 0LL;
    }
    Irp->Flags |= (BugCheckParameter2->Flags & 8 | 0x4800) >> 3;
    CurrentStackLocation[-1].Parameters.Read.Length = Length;
    CurrentStackLocation[-1].Parameters.Create.Options = v47;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = ULong64FromUser;
    FileObjectExtension = BugCheckParameter2->FileObjectExtension;
    if ( FileObjectExtension && (*FileObjectExtension & 0x10) != 0 )
    {
      CurrentStackLocation[-1].Parameters.Read.Flags = v29[2];
    }
    v33 = IopSynchronousServiceTail(DeviceObject, Irp, BugCheckParameter2, 1, AccessMode, 0, 0);
    v45 = 0;
  }
  else
  {
    v33 = -1073741670;
  }
  v32 = v46;
LABEL_49:
  if ( v45 )
  {
    IopExceptionCleanupEx((ULONG_PTR)BugCheckParameter2, Irp, v32, 0LL, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v33;
}
