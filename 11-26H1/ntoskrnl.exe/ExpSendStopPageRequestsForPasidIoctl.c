/*
 * XREFs of ExpSendStopPageRequestsForPasidIoctl
 * Callers:
 *     ExpPrepareToStopSvmWithDevice
 * Callees:
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoGetAttachedDeviceReference
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 */

__int64 __fastcall ExpSendStopPageRequestsForPasidIoctl(struct _DEVICE_OBJECT *a1, __int64 a2, int a3)
{
  struct _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  unsigned int Status; // ebx
  IRP *v7; // rax
  __int64 InputBuffer; // [rsp+50h] [rbp-9h] BYREF
  __int64 v10; // [rsp+58h] [rbp-1h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp+7h] BYREF
  _KEVENT Event; // [rsp+70h] [rbp+17h] BYREF

  memset(&Event, 0, sizeof(Event));
  InputBuffer = 0LL;
  LODWORD(v10) = 0;
  WORD2(v10) = 0;
  IoStatusBlock = 0LL;
  AttachedDeviceReference = IoGetAttachedDeviceReference(a1);
  if ( AttachedDeviceReference )
  {
    LODWORD(InputBuffer) = 1;
    v10 = a2;
    HIDWORD(InputBuffer) = a3;
    IoStatusBlock = 0LL;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v7 = IoBuildDeviceIoControlRequest(
           0x630004u,
           AttachedDeviceReference,
           &InputBuffer,
           0x10u,
           0LL,
           0,
           1u,
           &Event,
           &IoStatusBlock);
    if ( v7 )
    {
      Status = IofCallDriver(AttachedDeviceReference, v7);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
    }
    else
    {
      Status = -1073741670;
    }
    ObfDereferenceObject(AttachedDeviceReference);
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return Status;
}
