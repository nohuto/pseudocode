/*
 * XREFs of MiSynchronousPageWrite
 * Callers:
 *     MiZeroPageFileFirstPage
 * Callees:
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpExReturn
 *     IopAllocateReserveIrp
 *     IopQueueThreadIrp
 *     IopSetDiskIoAttributionExtension
 *     IoSetDiskIoAttributionFromThread
 *     MmIsFileObjectAPagingFile
 *     PsGetBaseIoPriorityThread
 */

NTSTATUS __fastcall MiSynchronousPageWrite(
        struct _FILE_OBJECT *a1,
        __int64 a2,
        _QWORD *a3,
        _SLIST_ENTRY *a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  __int64 v13; // rdx
  _SLIST_ENTRY *Irp; // rbx
  int BaseIoPriorityThread; // eax
  __int64 v16; // r9
  __int64 v17; // r10
  int v18; // edx
  unsigned int v19; // eax
  struct _KTHREAD *CurrentThread; // rcx
  LARGE_INTEGER v22; // rcx
  _SLIST_ENTRY *ReserveIrp; // rax

  SectionObjectPointer = a1->SectionObjectPointer;
  if ( SectionObjectPointer && SectionObjectPointer->SharedCacheMap )
  {
    __incgsdword(0x89F4u);
    __addgsdword(0x89F8u, (unsigned int)(*(_DWORD *)(a2 + 40) + 4095) >> 12);
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(a1);
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  if ( !Irp )
  {
    if ( MmIsFileObjectAPagingFile((unsigned __int64)a1) )
    {
      _InterlockedIncrement(&IoSynchronousPageWriteIrpAllocationFailure);
      ReserveIrp = (_SLIST_ENTRY *)IopAllocateReserveIrp(v22, RelatedDeviceObject->StackSize, 1);
    }
    else
    {
      _InterlockedIncrement(&IoSynchronousPageWriteNonPagefileIrpAllocationFailure);
      ReserveIrp = IopAllocateBackpocketIrp((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
    }
    Irp = ReserveIrp;
    if ( !ReserveIrp )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  HIBYTE(Irp[4].Next) |= 0x20u;
  *((_QWORD *)&Irp->Next + 1) = a2;
  LODWORD(Irp[1].Next) = 67;
  BaseIoPriorityThread = PsGetBaseIoPriorityThread((__int64)KeGetCurrentThread(), v13);
  v18 = 2;
  if ( BaseIoPriorityThread < 2 && (struct _KTHREAD *)v16 == KeGetCurrentThread() )
  {
    if ( *(_DWORD *)(v16 + 1504) )
    {
      goto LABEL_8;
    }
  }
  else if ( BaseIoPriorityThread >= 2 )
  {
    goto LABEL_7;
  }
  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->MiscFlags & 0x400) == 0
    && CurrentThread->PreviousMode != 1
    && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x2000000) == 0
    && KeGetCurrentThread()[1].TrapFrame != (_KTRAP_FRAME *)2 )
  {
    ++IoPagingWriteLowPriorityBumpedCount;
    goto LABEL_8;
  }
  ++IoPagingWriteLowPriorityCount;
LABEL_7:
  v18 = BaseIoPriorityThread;
LABEL_8:
  v19 = (__int64)Irp[1].Next & 0xFFF1FFFF;
  LOBYTE(Irp[4].Next) = 0;
  Irp[5].Next = a4;
  LODWORD(Irp[1].Next) = ((v18 << 17) + 0x20000) | v19;
  *((_QWORD *)&Irp[4].Next + 1) = a7;
  Irp[7].Next = (_SLIST_ENTRY *)(*(_QWORD *)(a2 + 32) + *(unsigned int *)(a2 + 44));
  Irp[12].Next = (_SLIST_ENTRY *)a1;
  *((_QWORD *)&Irp[9].Next + 1) = KeGetCurrentThread();
  *(_BYTE *)(v17 - 72) = 4;
  *(_DWORD *)(v17 - 64) = *(_DWORD *)(a2 + 40);
  *(_QWORD *)(v17 - 48) = *a3;
  *(_BYTE *)(v17 - 70) |= a5;
  *(_QWORD *)(v17 - 24) = a1;
  if ( a6 )
  {
    IopSetDiskIoAttributionExtension((__int64)Irp, *(_QWORD *)(a6 + 24), *((_QWORD *)&Irp[9].Next + 1), 0);
  }
  else
  {
    IoSetDiskIoAttributionFromThread((__int64)Irp, *((struct _KTHREAD **)&Irp[9].Next + 1));
  }
  IopQueueThreadIrp(Irp);
  return IofCallDriver(RelatedDeviceObject, (PIRP)Irp);
}
