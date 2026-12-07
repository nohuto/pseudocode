/*
 * XREFs of FsRtlGetDirectImageOriginalBase
 * Callers:
 *     MiReleaseImageSection
 * Callees:
 *     IoAllocateIrpEx
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

NTSTATUS __fastcall FsRtlGetDirectImageOriginalBase(PFILE_OBJECT FileObject, struct _IRP *a2)
{
  PDEVICE_OBJECT RelatedDeviceObject; // rbx
  PIRP Irp; // rax
  IRP *v6; // rdx
  NTSTATUS result; // eax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  _KEVENT Object; // [rsp+40h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  v9 = 0LL;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  Irp = IoAllocateIrpEx(RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  v6 = Irp;
  if ( !Irp )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Irp->RequestorMode = 0;
  Irp->AssociatedIrp.MasterIrp = a2;
  Irp->UserIosb = (PIO_STATUS_BLOCK)&v9;
  Irp->UserEvent = &Object;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 13;
  CurrentStackLocation[-1].FileObject = FileObject;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 590756;
  CurrentStackLocation[-1].Parameters.Create.Options = 0;
  CurrentStackLocation[-1].Parameters.Read.Length = 8;
  CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
  result = IofCallDriver(RelatedDeviceObject, v6);
  if ( result == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    return v9;
  }
  return result;
}
