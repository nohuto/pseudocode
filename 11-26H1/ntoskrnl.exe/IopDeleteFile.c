/*
 * XREFs of IopDeleteFile
 * Callers:
 *     <none>
 * Callees:
 *     ExCleanupAutoExpandPushLock
 *     ExFreePoolWithTag
 *     IoChangeFileObjectFilterContext
 *     IofCallDriver
 *     IoFreeIrp
 *     IoGetAttachedDevice
 *     IoGetFileObjectFilterContext
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpMustSucceed
 *     IopCloseFile
 *     IopDecrementDeviceObjectRef
 *     IopDecrementDeviceObjectRefCount
 *     IopDecrementVpbRefCount
 *     IopDeleteFileObjectExtension
 *     IopDequeueIrpFromThread
 *     IopIncrementDeviceObjectRefCount
 *     IopQueueThreadIrp
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 */

void __fastcall IopDeleteFile(ULONG_PTR BugCheckParameter1)
{
  struct _DEVICE_OBJECT *v2; // rcx
  ULONG_PTR v3; // rsi
  PDEVICE_OBJECT AttachedDevice; // rax
  struct _DEVICE_OBJECT *v5; // rbp
  IRP *IrpMustSucceed; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v8; // r8
  SIZE_T v9; // r9
  __int64 v10; // r15
  ULONG_PTR v11; // rcx
  char v12; // r14
  SIZE_T v13; // r9
  __int64 v14; // rcx
  PVOID v15; // rdi
  __int128 v16; // [rsp+30h] [rbp-58h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-48h] BYREF
  PVOID P; // [rsp+90h] [rbp+8h] BYREF

  v2 = *(struct _DEVICE_OBJECT **)(BugCheckParameter1 + 8);
  v16 = 0LL;
  memset(&Event, 0, sizeof(Event));
  if ( v2 )
  {
    v3 = 0LL;
    if ( (*(_DWORD *)(BugCheckParameter1 + 80) & 0x800) != 0 )
    {
      AttachedDevice = IoGetAttachedDevice(v2);
    }
    else
    {
      AttachedDevice = IoGetRelatedDeviceObject((PFILE_OBJECT)BugCheckParameter1);
    }
    v5 = AttachedDevice;
    if ( (*(_DWORD *)(BugCheckParameter1 + 80) & 0x240000) == 0 )
    {
      IopCloseFile(0LL, (struct _FILE_OBJECT *)BugCheckParameter1, 1LL, 1LL, 0LL);
    }
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    if ( (*(_DWORD *)(BugCheckParameter1 + 80) & 0x4000000) == 0 )
    {
      KeResetEvent((PRKEVENT)(BugCheckParameter1 + 152));
    }
    IrpMustSucceed = (IRP *)IopAllocateIrpMustSucceed((__int64)v5, v5->StackSize);
    CurrentStackLocation = IrpMustSucceed->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 2;
    CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)BugCheckParameter1;
    IrpMustSucceed->UserIosb = (PIO_STATUS_BLOCK)&v16;
    IrpMustSucceed->UserEvent = &Event;
    IrpMustSucceed->Tail.Overlay.OriginalFileObject = (PFILE_OBJECT)BugCheckParameter1;
    IrpMustSucceed->Tail.Overlay.Thread = KeGetCurrentThread();
    IrpMustSucceed->AssociatedIrp.MasterIrp = 0LL;
    IrpMustSucceed->Flags = 1028;
    IopQueueThreadIrp(IrpMustSucceed);
    v10 = *(_QWORD *)(BugCheckParameter1 + 16);
    if ( v10 )
    {
      if ( (*(_DWORD *)(BugCheckParameter1 + 80) & 0x800) == 0 )
      {
        IopDecrementVpbRefCount(*(_QWORD *)(BugCheckParameter1 + 16), 1);
        v3 = *(_QWORD *)(v10 + 8);
        if ( v3 )
        {
          IopIncrementDeviceObjectRefCount(*(_QWORD *)(v10 + 8), 1, v8, v9);
        }
      }
    }
    v11 = *(_QWORD *)(BugCheckParameter1 + 8);
    if ( (*(_DWORD *)(v11 + 48) & 0x400) != 0 )
    {
      IopDecrementDeviceObjectRefCount(v11, 1, v8, v9);
      v12 = 1;
    }
    else
    {
      v12 = 0;
    }
    if ( IofCallDriver(v5, IrpMustSucceed) == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    }
    IrpMustSucceed->Tail.Overlay.Thread = KeGetCurrentThread();
    IopDequeueIrpFromThread(IrpMustSucceed);
    IoFreeIrp(IrpMustSucceed);
    if ( *(_WORD *)(BugCheckParameter1 + 88) )
    {
      ExFreePoolWithTag(*(PVOID *)(BugCheckParameter1 + 96), 0);
    }
    v14 = *(_QWORD *)(BugCheckParameter1 + 176);
    if ( v14 )
    {
      if ( *(_QWORD *)(v14 + 16) )
      {
        KeBugCheckEx(0x18u, BugCheckParameter1, *(_QWORD *)(BugCheckParameter1 + 176), 0x80uLL, *(_QWORD *)(v14 + 16));
      }
      ObfDereferenceObject(*(PVOID *)v14);
      ExFreePoolWithTag(*(PVOID *)(BugCheckParameter1 + 176), 0);
    }
    if ( *(_QWORD *)(BugCheckParameter1 + 208) )
    {
      P = 0LL;
      IoGetFileObjectFilterContext(BugCheckParameter1, &P, 0);
      v15 = P;
      if ( P )
      {
        IoChangeFileObjectFilterContext(BugCheckParameter1, (signed __int64)P, 0);
        ExCleanupAutoExpandPushLock((__int64)v15);
        ExFreePoolWithTag(v15, 0);
      }
    }
    if ( !v12 )
    {
      IopDecrementDeviceObjectRef(
        *(_QWORD *)(BugCheckParameter1 + 8),
        0,
        !(*(_BYTE *)(BugCheckParameter1 - 21) >> 7),
        v13);
    }
    if ( v3 && v10 )
    {
      IopDecrementDeviceObjectRef(v3, 0, !(*(_BYTE *)(BugCheckParameter1 - 21) >> 7), v13);
    }
  }
  IopDeleteFileObjectExtension(BugCheckParameter1);
}
