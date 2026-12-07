/*
 * XREFs of CcSetValidData
 * Callers:
 *     CcWriteBehindPostProcess
 * Callees:
 *     CcSetTelemetryPeriodicTimer
 *     IoAllocateIrp
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     KeWaitForSingleObject
 */

__int64 __fastcall CcSetValidData(PFILE_OBJECT FileObject, __int64 *a2)
{
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  PIRP Irp; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  NTSTATUS v7; // ecx
  __int64 result; // rax
  __int128 v9; // [rsp+30h] [rbp-30h] BYREF
  __int128 Object; // [rsp+40h] [rbp-20h] BYREF
  char *v11; // [rsp+50h] [rbp-10h]
  __int64 v12; // [rsp+78h] [rbp+18h] BYREF

  ++qword_140F88518;
  v12 = 0LL;
  v11 = 0LL;
  v9 = 0LL;
  Object = 0LL;
  if ( !byte_140F884E1 && !dword_140F88604 && CcTelemetryGlobalData && !dword_140F88600 )
  {
    CcSetTelemetryPeriodicTimer(DueTime);
  }
  v12 = *a2;
  v11 = (char *)&Object + 8;
  *((_QWORD *)&Object + 1) = (char *)&Object + 8;
  LOWORD(Object) = 0;
  BYTE2(Object) = 6;
  DWORD1(Object) = 0;
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  Irp = IoAllocateIrp(RelatedDeviceObject->StackSize, 0);
  if ( !Irp )
  {
    return 3221225626LL;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Irp->Flags = 66;
  Irp->RequestorMode = 0;
  Irp->UserIosb = (PIO_STATUS_BLOCK)&v9;
  Irp->UserEvent = (PKEVENT)&Object;
  Irp->Tail.Overlay.OriginalFileObject = FileObject;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  Irp->AssociatedIrp.MasterIrp = (struct _IRP *)&v12;
  CurrentStackLocation[-1].MajorFunction = 6;
  CurrentStackLocation[-1].FileObject = FileObject;
  CurrentStackLocation[-1].DeviceObject = RelatedDeviceObject;
  CurrentStackLocation[-1].Parameters.Read.Length = 8;
  CurrentStackLocation[-1].Parameters.Create.Options = 20;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = 0LL;
  CurrentStackLocation[-1].Parameters.SetFile.AdvanceOnly = 1;
  v7 = IofCallDriver(RelatedDeviceObject, Irp);
  if ( v7 == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    return (unsigned int)v9;
  }
  else
  {
    result = (unsigned int)v9;
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
  }
  return result;
}
