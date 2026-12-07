/*
 * XREFs of FsRtlQueryCachedVdl
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

NTSTATUS FsRtlQueryCachedVdl(PFILE_OBJECT FileObject, PLONGLONG Vdl)
{
  struct _DEVICE_OBJECT *RelatedDeviceObject; // rsi
  PIRP v5; // rax
  IRP *v6; // rdx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int Status; // edx
  unsigned int v9; // r9d
  __int64 v10; // rcx
  _KEVENT Event; // [rsp+50h] [rbp-39h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-21h] BYREF
  __m128i si128; // [rsp+80h] [rbp-9h] BYREF
  _QWORD v15[6]; // [rsp+90h] [rbp+7h]

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  v5 = IoBuildDeviceIoControlRequest(0x90284u, RelatedDeviceObject, 0LL, 0, 0LL, 0, 0, &Event, &IoStatusBlock);
  v6 = v5;
  if ( !v5 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LODWORD(v15[0]) = 1;
  v5->AssociatedIrp.MasterIrp = (struct _IRP *)&si128;
  CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].FileObject = FileObject;
  CurrentStackLocation[-1].MajorFunction = 13;
  CurrentStackLocation[-1].Parameters.Create.Options = 24;
  CurrentStackLocation[-1].Parameters.Read.Length = 64;
  Status = IofCallDriver(RelatedDeviceObject, v6);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status >> 30 != 3 )
  {
    v9 = si128.m128i_u32[2];
    v10 = 0LL;
    for ( *Vdl = 0LL; (unsigned int)v10 < v9; v10 = (unsigned int)(v10 + 1) )
    {
      if ( (v15[3 * v10 + 2] & 1) != 0 )
      {
        *Vdl = v15[3 * v10 + 1] + v15[3 * v10];
      }
    }
  }
  return Status;
}
