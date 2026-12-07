/*
 * XREFs of IoCheckPagefileDisableReservations
 * Callers:
 *     MiCreatePagingFile
 * Callees:
 *     __security_check_cookie
 *     IoBuildDeviceIoControlRequest
 *     IoGetRelatedTargetDevice
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     PoCallDriver
 */

__int64 __fastcall IoCheckPagefileDisableReservations(struct _FILE_OBJECT *a1, _DWORD *a2)
{
  int RelatedTargetDevice; // ebx
  IRP *v4; // rax
  NTSTATUS Status; // eax
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-9h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-1h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD InputBuffer[2]; // [rsp+80h] [rbp+27h] BYREF
  __int64 OutputBuffer; // [rsp+90h] [rbp+37h] BYREF
  int v12; // [rsp+98h] [rbp+3Fh]

  *a2 = 0;
  OutputBuffer = 0LL;
  v12 = 0;
  memset(InputBuffer, 0, 12);
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  DeviceObject = 0LL;
  RelatedTargetDevice = IoGetRelatedTargetDevice(a1, &DeviceObject);
  if ( RelatedTargetDevice >= 0 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    *(_QWORD *)((char *)InputBuffer + 4) = 0LL;
    OutputBuffer = 0LL;
    v12 = 0;
    LODWORD(InputBuffer[0]) = 7;
    IoStatusBlock = 0LL;
    v4 = IoBuildDeviceIoControlRequest(
           0x2D1400u,
           DeviceObject,
           InputBuffer,
           0xCu,
           &OutputBuffer,
           0xCu,
           0,
           &Event,
           &IoStatusBlock);
    if ( v4 )
    {
      Status = PoCallDriver(DeviceObject, v4);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 && !(_BYTE)v12 )
      {
        *a2 = 1;
      }
      RelatedTargetDevice = 0;
    }
    else
    {
      RelatedTargetDevice = -1073741670;
    }
  }
  if ( DeviceObject )
  {
    ObfDereferenceObject(DeviceObject);
  }
  return (unsigned int)RelatedTargetDevice;
}
