/*
 * XREFs of IoPageReadEx
 * Callers:
 *     IoPageRead
 *     MiIssueHardFaultIo
 *     MiPageRead
 *     MiPfIssueCoalescedSupport
 *     MiReadPagefilePage
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAllocatePool2
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpExReturn
 *     IopAllocateReserveIrp
 *     IopQueueThreadIrp
 *     IopSetDiskIoAttributionExtension
 *     IopSetDiskIoAttributionFromProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     MmIsFileObjectAPagingFile
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfReferenceObjectWithTag
 */

NTSTATUS __fastcall IoPageReadEx(
        PFILE_OBJECT FileObject,
        struct _MDL *a2,
        LARGE_INTEGER *a3,
        struct _KEVENT *a4,
        struct _IO_STATUS_BLOCK *a5,
        char a6,
        __int64 a7)
{
  char v12; // al
  char v13; // cl
  __int64 v14; // r12
  char v15; // dl
  unsigned __int8 v16; // al
  int v17; // r14d
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  int v19; // ebp
  __int64 v20; // rcx
  IRP *Irp; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r8
  struct _KTHREAD *CurrentThread; // rdx
  int v24; // eax
  unsigned __int64 v25; // rcx
  int v26; // ecx
  unsigned int v27; // ecx
  char *v28; // rax
  struct _KTHREAD *Thread; // rsi
  _QWORD *Object; // rbp
  int v31; // r15d
  __int64 v32; // rdx
  _KPROCESS *Process; // rsi
  _WORD *v34; // rcx
  struct _KTHREAD *v35; // rax
  struct _KTHREAD *v36; // rcx
  _WORD *v38; // rax
  KIRQL v39; // al
  unsigned __int64 UserWaitTime; // rsi
  unsigned __int64 v41; // r13
  KIRQL v42; // al
  KIRQL v43; // r13
  LARGE_INTEGER v44; // rcx
  _WORD *Pool2; // rax
  UCHAR AllocationFlags; // al
  unsigned __int8 v47; // [rsp+20h] [rbp-68h]
  __int64 v48; // [rsp+20h] [rbp-68h]
  __int16 v49; // [rsp+28h] [rbp-60h]
  PDEVICE_OBJECT DeviceObject; // [rsp+30h] [rbp-58h]
  __int64 v51; // [rsp+38h] [rbp-50h]
  char v52[8]; // [rsp+B8h] [rbp+30h]

  if ( (a6 & 1) != 0 )
  {
    v52[0] = 1;
    v12 = 4;
    v14 = 0x100000000LL;
    v49 = 1;
    v13 = 5;
  }
  else
  {
    v12 = 0;
    v13 = 1;
    v14 = 0LL;
    v52[0] = 0;
    v49 = 0;
  }
  v15 = v13;
  if ( (a6 & 2) != 0 )
  {
    v15 = v12;
  }
  v16 = v15 | 2;
  v17 = a6 & 8;
  if ( (a6 & 8) == 0 )
  {
    v16 = v15;
  }
  v47 = v16;
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  DeviceObject = RelatedDeviceObject;
  v19 = 1027;
  if ( (a6 & 4) == 0 )
  {
    v19 = 67;
  }
  v20 = (__int64)RelatedDeviceObject;
  if ( v47 >= 4u )
  {
    v20 = -1LL;
  }
  v51 = v20;
  Irp = (IRP *)IopAllocateIrpExReturn(v20, RelatedDeviceObject->StackSize, 0);
  if ( !Irp )
  {
    if ( MmIsFileObjectAPagingFile((unsigned __int64)FileObject) )
    {
      _InterlockedIncrement(&IoPageReadIrpAllocationFailure);
      Irp = IopAllocateReserveIrp(v44, DeviceObject->StackSize, 0);
      if ( Irp )
      {
        goto LABEL_12;
      }
    }
    else
    {
      _InterlockedIncrement(&IoPageReadNonPagefileIrpAllocationFailure);
      if ( (a2->MdlFlags & 0x40) != 0 && (v19 & 0x40) != 0 )
      {
        Irp = (IRP *)IopAllocateBackpocketIrp(v51, DeviceObject->StackSize, 1);
        if ( Irp )
        {
          goto LABEL_12;
        }
      }
    }
    return STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_12:
  if ( MmIsFileObjectAPagingFile((unsigned __int64)FileObject) || (a2->MdlFlags & 0x40) != 0 && (v19 & 0x40) != 0 )
  {
    Irp->AllocationFlags |= 0x20u;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Irp->Flags = v19;
  CurrentThread = KeGetCurrentThread();
  v24 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
  v25 = CurrentThread->Process[1].Padding[3];
  if ( v25 )
  {
    v26 = *(_DWORD *)(v25 + 1084);
    if ( v24 >= v26 )
    {
      v24 = v26;
    }
  }
  if ( v24 < 2 )
  {
    if ( CurrentThread == KeGetCurrentThread() && LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink) )
    {
      v24 = 2;
    }
    else if ( (v47 & 1) == 0
           || v52[0] == 1
           || (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x2000000) != 0 )
    {
      ++IoPagingReadLowPriorityCount;
    }
    else
    {
      ++IoPagingReadLowPriorityBumpedCount;
      v24 = 2;
    }
  }
  if ( v17 && v24 == 2 )
  {
    v24 = 3;
  }
  v27 = Irp->Flags & 0xFFF1FFFF;
  Irp->MdlAddress = a2;
  Irp->RequestorMode = 0;
  Irp->UserIosb = a5;
  Irp->UserEvent = a4;
  Irp->Flags = v27 | ((v24 << 17) + 0x20000);
  v28 = (char *)a2->StartVa + a2->ByteOffset;
  Irp->Tail.Overlay.OriginalFileObject = FileObject;
  Irp->UserBuffer = v28;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  CurrentStackLocation[-1].MajorFunction = 3;
  CurrentStackLocation[-1].FileObject = FileObject;
  CurrentStackLocation[-1].Parameters.Read.Length = a2->ByteCount;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset = *a3;
  Thread = Irp->Tail.Overlay.Thread;
  if ( a7 )
  {
    IopSetDiskIoAttributionExtension((__int64)Irp, *(_QWORD *)(a7 + 24), (__int64)Irp->Tail.Overlay.Thread, 0);
    goto LABEL_28;
  }
  Object = Thread[1].WaitBlock[1].Object;
  v31 = 0;
  if ( Object )
  {
    if ( Thread == KeGetCurrentThread() )
    {
      goto LABEL_52;
    }
    v42 = ExAcquireSpinLockShared(&PspThreadWorkOnBehalfLock);
    Object = Thread[1].WaitBlock[1].Object;
    v43 = v42;
    if ( Object )
    {
      ObfReferenceObjectWithTag(Thread[1].WaitBlock[1].Object, 'tlfD');
      v31 = 1;
    }
    ExReleaseSpinLockShared(&PspThreadWorkOnBehalfLock, v43);
    if ( Object )
    {
LABEL_52:
      Process = (_KPROCESS *)Object[68];
LABEL_25:
      if ( Process[3].UserWaitTime )
      {
        v48 = 0LL;
        v39 = ExAcquireSpinLockShared(&IopDiskIoAttributionLock);
        UserWaitTime = Process[3].UserWaitTime;
        v41 = v39;
        if ( UserWaitTime )
        {
          v48 = *(_QWORD *)(UserWaitTime + 24);
        }
        ExReleaseSpinLockSharedFromDpcLevel(&IopDiskIoAttributionLock);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v41);
        }
        __writecr8(v41);
        if ( UserWaitTime )
        {
          IopSetDiskIoAttributionExtension((__int64)Irp, v48, (__int64)KeGetCurrentThread(), 0);
        }
      }
      goto LABEL_26;
    }
  }
  if ( Thread != KeGetCurrentThread()
    || (v32 = (__int64)Thread->ApcState.Process, (_KPROCESS *)v32 == Thread->Process)
    || (int)IopSetDiskIoAttributionFromProcess((__int64)Irp, v32) < 0 )
  {
    Process = Thread->Process;
    goto LABEL_25;
  }
LABEL_26:
  if ( v31 )
  {
    ObDereferenceObjectDeferDeleteWithTag(Object, 'tlfD');
  }
LABEL_28:
  if ( !v14 )
  {
    goto LABEL_33;
  }
  v34 = (_WORD *)*((_QWORD *)&Irp->Tail.CompletionKey + 10);
  if ( v34 )
  {
    if ( (Irp->AllocationFlags & 0x80u) == 0 )
    {
      v34[1] |= 0x100u;
LABEL_32:
      *((_DWORD *)v34 + 14) = 0;
      v34[31] = 0;
      v34[30] = v49;
      goto LABEL_33;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
    v34 = Pool2;
    if ( Pool2 )
    {
      Pool2[1] = 260;
      *((_DWORD *)Pool2 + 1) = *((_DWORD *)&Irp->Tail.CompletionKey + 20);
      AllocationFlags = Irp->AllocationFlags;
      *((_QWORD *)&Irp->Tail.CompletionKey + 10) = v34;
      Irp->AllocationFlags = AllocationFlags & 0x3F | 0x40;
      *v34 |= 1u;
      goto LABEL_32;
    }
  }
  else
  {
    v38 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
    v34 = v38;
    if ( v38 )
    {
      v38[1] = 256;
      Irp->AllocationFlags |= 0x40u;
      *((_QWORD *)&Irp->Tail.CompletionKey + 10) = v38;
      *v38 |= 1u;
      goto LABEL_32;
    }
  }
LABEL_33:
  a5->Information = (ULONG_PTR)Irp;
  IopQueueThreadIrp(Irp);
  v35 = KeGetCurrentThread();
  if ( BYTE5(v35[1].Queue) || BYTE4(v35[1].Queue) == 1 )
  {
    v36 = KeGetCurrentThread();
    v36[1].Timer.DueTime.HighPart += (a2->ByteCount + 4095) >> 12;
  }
  return IofCallDriver(DeviceObject, Irp);
}
