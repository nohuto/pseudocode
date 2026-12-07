/*
 * XREFs of IoAsynchronousPageWrite
 * Callers:
 *     MiGatherMappedPages
 *     MiIssueAsynchronousFlush
 *     MiModwriterIssueWrite
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpExReturn
 *     IopAllocateReserveIrp
 *     IopQueueThreadIrp
 *     IopSetDiskIoAttributionExtension
 *     IoSetDiskIoAttributionFromThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmIsFileObjectAPagingFile
 *     StRtlIoStorInfoSetNvCachePriority
 */

unsigned int __fastcall IoAsynchronousPageWrite(
        struct _FILE_OBJECT *a1,
        struct _MDL *a2,
        LARGE_INTEGER *a3,
        LARGE_INTEGER a4,
        void *a5,
        int a6,
        int a7,
        char a8,
        __int64 a9,
        struct _IO_STATUS_BLOCK *a10,
        IRP **a11)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  IRP *Irp; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  struct _KTHREAD *CurrentThread; // rdx
  unsigned int result; // eax
  LARGE_INTEGER v21; // rcx
  IRP *ReserveIrp; // rax
  unsigned __int8 CurrentIrql; // bl
  __int64 v24; // rdx

  SectionObjectPointer = a1->SectionObjectPointer;
  if ( SectionObjectPointer && SectionObjectPointer->SharedCacheMap )
  {
    __incgsdword(0x89F4u);
    __addgsdword(0x89F8u, (a2->ByteCount + 4095) >> 12);
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(a1);
  Irp = (IRP *)IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  if ( !Irp )
  {
    if ( MmIsFileObjectAPagingFile((unsigned __int64)a1) )
    {
      _InterlockedAdd(&IoAsynchronousPageWriteIrpAllocationFailure, 1u);
      ReserveIrp = IopAllocateReserveIrp(v21, RelatedDeviceObject->StackSize, 1);
    }
    else
    {
      _InterlockedAdd(&IoAsynchronousPageWriteNonPagefileIrpAllocationFailure, 1u);
      ReserveIrp = (IRP *)IopAllocateBackpocketIrp((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
    }
    Irp = ReserveIrp;
    if ( !ReserveIrp )
    {
      return -1073741670;
    }
  }
  if ( a11 )
  {
    *a11 = Irp;
  }
  Irp->AllocationFlags |= 0x20u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Irp->MdlAddress = a2;
  Irp->Flags = 3;
  Irp->Flags = ((a6 << 17) + 0x20000) | 3;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  Irp->Tail.Overlay.OriginalFileObject = a1;
  Irp->UserBuffer = (char *)a2->StartVa + a2->ByteOffset;
  Irp->RequestorMode = 0;
  Irp->UserIosb = a10;
  Irp->Overlay.AllocationSize = a4;
  Irp->Overlay.AsynchronousParameters.UserApcContext = a5;
  CurrentStackLocation[-1].MajorFunction = 4;
  CurrentStackLocation[-1].Parameters.Read.Length = a2->ByteCount;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset = *a3;
  CurrentStackLocation[-1].Flags |= a8;
  CurrentStackLocation[-1].FileObject = a1;
  CurrentThread = KeGetCurrentThread();
  if ( a9 )
  {
    IopSetDiskIoAttributionExtension((__int64)Irp, *(_QWORD *)(a9 + 24), (__int64)CurrentThread, 0);
  }
  else
  {
    IoSetDiskIoAttributionFromThread((__int64)Irp, CurrentThread);
  }
  IopQueueThreadIrp(Irp);
  if ( a7 )
  {
    StRtlIoStorInfoSetNvCachePriority((__int64)Irp, a7);
  }
  result = IofCallDriver(RelatedDeviceObject, Irp);
  if ( result >> 30 == 3 )
  {
    a10->Status = result;
    a10->Information = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
    }
    guard_dispatch_icall_no_overrides((__int64)a5, a10, 0LL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v24) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v24);
    }
    __writecr8(CurrentIrql);
    return 259;
  }
  return result;
}
