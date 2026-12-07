/*
 * XREFs of IoCancelFileOpen
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IoFreeIrp
 *     IopAllocateIrpMustSucceed
 *     IopCloseFileObjectExtension
 *     IopDequeueIrpFromThread
 *     IopQueueThreadIrp
 *     IopResetEvent
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     PoCallDriver
 */

void __stdcall IoCancelFileOpen(PDEVICE_OBJECT DeviceObject, PFILE_OBJECT FileObject)
{
  bool v2; // zf
  IRP *IrpMustSucceed; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _KEVENT Object; // [rsp+30h] [rbp-28h] BYREF

  v2 = (FileObject->Flags & 0x40000) == 0;
  memset(&Object, 0, sizeof(Object));
  if ( !v2 )
  {
    KeBugCheckEx(0xE8u, (ULONG_PTR)FileObject, (ULONG_PTR)DeviceObject, 0LL, 0LL);
  }
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  IopResetEvent((__int64)FileObject);
  IrpMustSucceed = (IRP *)IopAllocateIrpMustSucceed((__int64)DeviceObject, DeviceObject->StackSize);
  IrpMustSucceed->Tail.Overlay.OriginalFileObject = FileObject;
  IrpMustSucceed->Tail.Overlay.Thread = KeGetCurrentThread();
  IrpMustSucceed->UserIosb = &IrpMustSucceed->IoStatus;
  CurrentStackLocation = IrpMustSucceed->Tail.Overlay.CurrentStackLocation;
  IrpMustSucceed->RequestorMode = 0;
  IrpMustSucceed->UserEvent = &Object;
  IrpMustSucceed->Overlay.AllocationSize.QuadPart = 0LL;
  IrpMustSucceed->Flags = 1028;
  CurrentStackLocation[-1].MajorFunction = 18;
  CurrentStackLocation[-1].FileObject = FileObject;
  IopQueueThreadIrp(IrpMustSucceed);
  if ( PoCallDriver(DeviceObject, IrpMustSucceed) == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Object, UserRequest, 0, 0, 0LL);
  }
  IopDequeueIrpFromThread(IrpMustSucceed);
  IoFreeIrp(IrpMustSucceed);
  KeResetEvent(&FileObject->Event);
  FileObject->Flags |= 0x200000u;
  IopCloseFileObjectExtension((__int64)FileObject);
}
