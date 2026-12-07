/*
 * XREFs of IopSetRemoteLink
 * Callers:
 *     IopTrackLink
 * Callees:
 *     __security_check_cookie
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memmove
 *     memset_0
 *     PsReferenceSiloContext
 */

NTSTATUS __fastcall IopSetRemoteLink(struct _FILE_OBJECT *SiloContext, __int64 a2, _DWORD *a3)
{
  struct _DEVICE_OBJECT *RelatedDeviceObject; // r15
  PIRP v6; // rbx
  NTSTATUS result; // eax
  unsigned int v8; // edi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _KEVENT Event; // [rsp+50h] [rbp-B0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v12[34]; // [rsp+80h] [rbp-80h] BYREF

  memset_0(v12, 0, sizeof(v12));
  IoStatusBlock = 0LL;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  RelatedDeviceObject = IoGetRelatedDeviceObject(SiloContext);
  v6 = IoBuildDeviceIoControlRequest(0x1400ECu, RelatedDeviceObject, 0LL, 0, 0LL, 0, 0, &Event, &IoStatusBlock);
  if ( !v6 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v8 = 0;
  if ( a3 )
  {
    v8 = a3[2] + 12;
    if ( v8 > 0x110 )
    {
      return STATUS_BUFFER_TOO_SMALL;
    }
    memmove(v12, a3, v8);
    v12[0] = 0LL;
  }
  v6->Flags |= 4u;
  v6->AssociatedIrp.MasterIrp = (struct _IRP *)v12;
  CurrentStackLocation = v6->Tail.Overlay.CurrentStackLocation;
  v6->Tail.Overlay.OriginalFileObject = SiloContext;
  CurrentStackLocation[-1].FileObject = SiloContext;
  *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 1037;
  CurrentStackLocation[-1].Parameters.Create.Options = v8;
  PsReferenceSiloContext(SiloContext);
  result = IofCallDriver(RelatedDeviceObject, v6);
  if ( result == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    return IoStatusBlock.Status;
  }
  return result;
}
