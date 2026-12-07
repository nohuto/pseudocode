/*
 * XREFs of FsRtlGetFileSize
 * Callers:
 *     ExpQueryCodeIntegrityCertificateInfo
 *     ExpQueryElamCertInfo
 *     FsRtlCreateSectionForDataScan
 *     MiCreateDataFileMap
 *     MiCreateImageMapHeader
 *     MiShareExistingControlArea
 *     MmExtendSection
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IoAllocateIrpEx
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IoSetThreadHardErrorMode
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

NTSTATUS __stdcall FsRtlGetFileSize(PFILE_OBJECT FileObject, PLARGE_INTEGER FileSize)
{
  __int64 v4; // rdx
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  PFAST_IO_DISPATCH FastIoDispatch; // rax
  NTSTATUS result; // eax
  PIRP Irp; // rbx
  BOOLEAN v9; // al
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  BOOLEAN v11; // r14
  NTSTATUS v12; // ecx
  NTSTATUS v13; // eax
  __int128 v14; // [rsp+30h] [rbp-50h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-40h] BYREF
  __int128 v16; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h]

  v14 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  FastIoDispatch = RelatedDeviceObject->DriverObject->FastIoDispatch;
  if ( !FastIoDispatch
    || !FastIoDispatch->FastIoQueryStandardInfo
    || (LOBYTE(v4) = 1,
        !(unsigned __int8)guard_dispatch_icall_no_overrides((__int64)FileObject, v4, &v16, &v14, RelatedDeviceObject)) )
  {
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, NotificationEvent, 0);
    Irp = IoAllocateIrpEx(RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
    if ( !Irp )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    v9 = IoSetThreadHardErrorMode(0);
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    v11 = v9;
    Irp->Flags = 66;
    Irp->UserIosb = (PIO_STATUS_BLOCK)&v14;
    Irp->UserEvent = &Event;
    Irp->RequestorMode = 0;
    Irp->Tail.Overlay.OriginalFileObject = FileObject;
    Irp->Tail.Overlay.Thread = KeGetCurrentThread();
    Irp->AssociatedIrp.MasterIrp = (struct _IRP *)&v16;
    CurrentStackLocation[-1].MajorFunction = 5;
    CurrentStackLocation[-1].FileObject = FileObject;
    CurrentStackLocation[-1].DeviceObject = RelatedDeviceObject;
    CurrentStackLocation[-1].Parameters.Read.Length = 24;
    CurrentStackLocation[-1].Parameters.Create.Options = 5;
    v12 = IofCallDriver(RelatedDeviceObject, Irp);
    if ( v12 == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    }
    else
    {
      v13 = v14;
      if ( v12 < 0 )
      {
        v13 = v12;
      }
      LODWORD(v14) = v13;
    }
    IoSetThreadHardErrorMode(v11);
  }
  result = v14;
  if ( (int)v14 >= 0 )
  {
    if ( BYTE5(v17) )
    {
      return STATUS_FILE_IS_A_DIRECTORY;
    }
    else
    {
      *FileSize = *(LARGE_INTEGER *)((char *)&v16 + 8);
    }
  }
  return result;
}
