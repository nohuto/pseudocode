/*
 * XREFs of _CtxDoFileIo
 * Callers:
 *     EngFileWrite
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CtxDoFileIo(__int64 a1, _FILE_OBJECT *a2, void *a3, ULONG a4)
{
  NTSTATUS result; // eax
  _DEVICE_OBJECT *RelatedDeviceObject; // rax
  _DEVICE_OBJECT *v9; // rbp
  PIRP v10; // rax
  _IRP *v11; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  LARGE_INTEGER StartingOffset; // [rsp+48h] [rbp+10h] BYREF

  if ( (a2->Flags & 2) != 0 )
  {
    return STATUS_INVALID_PARAMETER_MIX;
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(a2);
  StartingOffset.QuadPart = -1LL;
  v9 = RelatedDeviceObject;
  v10 = IoBuildAsynchronousFsdRequest(4u, RelatedDeviceObject, a3, a4, &StartingOffset, &IoStatusBlock);
  v11 = v10;
  if ( !v10 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v10->Flags |= 4u;
  v10->UserEvent = 0LL;
  ObfReferenceObject(a2);
  CurrentStackLocation = v11->Tail.Overlay.CurrentStackLocation;
  v11->Tail.Overlay.OriginalFileObject = a2;
  CurrentStackLocation[-1].FileObject = a2;
  v11->Tail.Overlay.Thread = KeGetCurrentThread();
  IoQueueThreadIrp(v11);
  result = IofCallDriver(v9, v11);
  if ( result == STATUS_PENDING )
  {
    KeWaitForSingleObject(&a2->Event, Executive, 0, 0, 0LL);
    return a2->FinalStatus;
  }
  return result;
}
