/*
 * XREFs of FsRtlPrepareMdlWriteEx
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlPrepareMdlWrite
 *     IoBuildAsynchronousFsdRequest
 *     IoFreeIrp
 *     IoGetRelatedDeviceObject
 *     IoSynchronousCallDriver
 */

NTSTATUS FsRtlPrepareMdlWriteEx(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG LockKey,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  int v10; // esi
  NTSTATUS result; // eax
  struct _DEVICE_OBJECT *RelatedDeviceObject; // rbp
  PIRP v13; // rax
  IRP *v14; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS Status; // ecx

  if ( FsRtlPrepareMdlWrite(FileObject, (__int64)FileOffset, Length, LockKey, (__int64)MdlChain, (__int64)IoStatus) )
  {
    return 0;
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  v13 = IoBuildAsynchronousFsdRequest(4u, RelatedDeviceObject, 0LL, Length, FileOffset, IoStatus);
  v14 = v13;
  if ( v13 )
  {
    CurrentStackLocation = v13->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].FileObject = FileObject;
    CurrentStackLocation[-1].MinorFunction = 2;
    CurrentStackLocation[-1].Parameters.Create.Options = LockKey;
    v14->Flags |= 4u;
    v10 = IoSynchronousCallDriver(RelatedDeviceObject, v14);
    if ( v10 >= 0 )
    {
      *MdlChain = v14->MdlAddress;
      Status = v14->IoStatus.Status;
      v14->MdlAddress = 0LL;
      IoStatus->Status = Status;
      IoStatus->Information = v14->IoStatus.Information;
    }
    IoFreeIrp(v14);
    return v10;
  }
  result = STATUS_INSUFFICIENT_RESOURCES;
  IoStatus->Status = STATUS_INSUFFICIENT_RESOURCES;
  return result;
}
