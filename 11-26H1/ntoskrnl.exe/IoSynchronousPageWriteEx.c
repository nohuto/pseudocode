/*
 * XREFs of IoSynchronousPageWriteEx
 * Callers:
 *     IoSynchronousPageWrite
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     MiZeroPageWrite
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
 *     IopReferenceIoAttributionFromProcess
 *     IopSetDiskIoAttributionExtension
 *     IopSetDiskIoAttributionFromProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     MmIsFileObjectAPagingFile
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfReferenceObjectWithTag
 */

NTSTATUS __fastcall IoSynchronousPageWriteEx(
        struct _FILE_OBJECT *a1,
        struct _MDL *a2,
        LARGE_INTEGER *a3,
        struct _KEVENT *a4,
        char a5,
        __int64 a6,
        struct _IO_STATUS_BLOCK *a7)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  PDEVICE_OBJECT RelatedDeviceObject; // rbp
  IRP *Irp; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r8
  struct _KTHREAD *CurrentThread; // rdx
  int v16; // eax
  unsigned __int64 v17; // rcx
  int v18; // ecx
  unsigned int v19; // ecx
  __int64 v20; // rax
  struct _KTHREAD *Thread; // rdi
  _QWORD *Object; // rsi
  int v23; // r14d
  __int64 Process; // rdx
  _KPROCESS *v25; // rdi
  _WORD *v27; // rsi
  __int64 v28; // r14
  __int64 v29; // rcx
  __int64 v30; // r12
  KIRQL v31; // al
  unsigned __int64 UserWaitTime; // rdi
  unsigned __int64 v33; // r15
  LARGE_INTEGER v34; // rcx
  KIRQL v35; // al
  KIRQL v36; // r15
  _WORD *v37; // rax
  struct _KTHREAD *v38; // rdx
  _WORD *Pool2; // rax
  UCHAR AllocationFlags; // al
  __int64 v41; // [rsp+50h] [rbp+8h] BYREF

  SectionObjectPointer = a1->SectionObjectPointer;
  if ( SectionObjectPointer && SectionObjectPointer->SharedCacheMap )
  {
    __incgsdword(0x89F4u);
    __addgsdword(0x89F8u, (a2->ByteCount + 4095) >> 12);
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(a1);
  Irp = (IRP *)IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  if ( Irp )
  {
LABEL_5:
    Irp->AllocationFlags |= 0x20u;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    Irp->MdlAddress = a2;
    Irp->Flags = 67;
    CurrentThread = KeGetCurrentThread();
    v16 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
    v17 = CurrentThread->Process[1].Padding[3];
    if ( v17 )
    {
      v18 = *(_DWORD *)(v17 + 1084);
      if ( v16 >= v18 )
      {
        v16 = v18;
      }
    }
    if ( v16 < 2 )
    {
      if ( CurrentThread == KeGetCurrentThread() && LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink) )
      {
        v16 = 2;
      }
      else
      {
        v38 = KeGetCurrentThread();
        if ( (v38->MiscFlags & 0x400) != 0
          || v38->PreviousMode == 1
          || (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x2000000) != 0
          || KeGetCurrentThread()[1].TrapFrame == (_KTRAP_FRAME *)2 )
        {
          ++IoPagingWriteLowPriorityCount;
        }
        else
        {
          ++IoPagingWriteLowPriorityBumpedCount;
          v16 = 2;
        }
      }
    }
    v19 = Irp->Flags & 0xFFF1FFFF;
    Irp->RequestorMode = 0;
    Irp->UserEvent = a4;
    Irp->UserIosb = a7;
    Irp->Flags = ((v16 << 17) + 0x20000) | v19;
    Irp->UserBuffer = (char *)a2->StartVa + a2->ByteOffset;
    Irp->Tail.Overlay.OriginalFileObject = a1;
    Irp->Tail.Overlay.Thread = KeGetCurrentThread();
    CurrentStackLocation[-1].MajorFunction = 4;
    CurrentStackLocation[-1].Parameters.Read.Length = a2->ByteCount;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset = *a3;
    CurrentStackLocation[-1].Flags |= a5;
    v20 = a6;
    CurrentStackLocation[-1].FileObject = a1;
    Thread = Irp->Tail.Overlay.Thread;
    if ( !v20 )
    {
      Object = Thread[1].WaitBlock[1].Object;
      v23 = 0;
      if ( !Object )
      {
        goto LABEL_49;
      }
      if ( Thread == KeGetCurrentThread() )
      {
        goto LABEL_40;
      }
      v35 = ExAcquireSpinLockShared(&PspThreadWorkOnBehalfLock);
      Object = Thread[1].WaitBlock[1].Object;
      v36 = v35;
      if ( Object )
      {
        ObfReferenceObjectWithTag(Thread[1].WaitBlock[1].Object, 'tlfD');
        v23 = 1;
      }
      ExReleaseSpinLockShared(&PspThreadWorkOnBehalfLock, v36);
      if ( Object )
      {
LABEL_40:
        v25 = (_KPROCESS *)Object[68];
      }
      else
      {
LABEL_49:
        if ( Thread == KeGetCurrentThread() )
        {
          Process = (__int64)Thread->ApcState.Process;
          if ( (_KPROCESS *)Process != Thread->Process
            && (int)IopSetDiskIoAttributionFromProcess((__int64)Irp, Process) >= 0 )
          {
LABEL_15:
            if ( v23 )
            {
              ObDereferenceObjectDeferDeleteWithTag(Object, 'tlfD');
            }
            goto LABEL_17;
          }
        }
        v25 = Thread->Process;
      }
      if ( v25[3].UserWaitTime )
      {
        v30 = 0LL;
        v31 = ExAcquireSpinLockShared(&IopDiskIoAttributionLock);
        UserWaitTime = v25[3].UserWaitTime;
        v33 = v31;
        if ( UserWaitTime )
        {
          v30 = *(_QWORD *)(UserWaitTime + 24);
        }
        ExReleaseSpinLockSharedFromDpcLevel(&IopDiskIoAttributionLock);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v33);
        }
        __writecr8(v33);
        if ( UserWaitTime )
        {
          IopSetDiskIoAttributionExtension((__int64)Irp, v30, (__int64)KeGetCurrentThread(), 0);
        }
      }
      goto LABEL_15;
    }
    v27 = (_WORD *)*((_QWORD *)&Irp->Tail.CompletionKey + 10);
    v28 = *(_QWORD *)(v20 + 24);
    v41 = v28;
    if ( v27 )
    {
      if ( (Irp->AllocationFlags & 0x80u) == 0 )
      {
        v27[1] |= 0x40u;
        goto LABEL_21;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
      v27 = Pool2;
      if ( Pool2 )
      {
        Pool2[1] = 68;
        *((_DWORD *)Pool2 + 1) = *((_DWORD *)&Irp->Tail.CompletionKey + 20);
        AllocationFlags = Irp->AllocationFlags;
        *((_QWORD *)&Irp->Tail.CompletionKey + 10) = v27;
        Irp->AllocationFlags = AllocationFlags & 0x3F | 0x40;
        *v27 |= 1u;
LABEL_21:
        v29 = (__int64)Thread->Process;
        if ( (*(_DWORD *)(v29 + 1532) & 0x1000) != 0
          && *(_QWORD *)(v29 + 672)
          && *(_QWORD *)(*(_QWORD *)(v29 + 672) + 1584LL) )
        {
          IopReferenceIoAttributionFromProcess(v29, 1, &v41);
          v28 = v41;
        }
        *((_QWORD *)v27 + 2) = v28;
      }
    }
    else
    {
      v37 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
      v27 = v37;
      if ( v37 )
      {
        v37[1] = 64;
        Irp->AllocationFlags |= 0x40u;
        *((_QWORD *)&Irp->Tail.CompletionKey + 10) = v37;
        *v37 |= 1u;
        goto LABEL_21;
      }
    }
LABEL_17:
    IopQueueThreadIrp(Irp);
    return IofCallDriver(RelatedDeviceObject, Irp);
  }
  if ( MmIsFileObjectAPagingFile((unsigned __int64)a1) )
  {
    _InterlockedIncrement(&IoSynchronousPageWriteIrpAllocationFailure);
    Irp = IopAllocateReserveIrp(v34, RelatedDeviceObject->StackSize, 1);
    if ( Irp )
    {
      goto LABEL_5;
    }
  }
  else
  {
    _InterlockedIncrement(&IoSynchronousPageWriteNonPagefileIrpAllocationFailure);
    Irp = (IRP *)IopAllocateBackpocketIrp((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
    if ( Irp )
    {
      goto LABEL_5;
    }
  }
  return STATUS_INSUFFICIENT_RESOURCES;
}
