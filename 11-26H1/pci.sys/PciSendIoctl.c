/*
 * XREFs of PciSendIoctl
 * Callers:
 *     PciEvaluateDsdForPropertyEx
 *     PciGetHPPParameters
 *     PciGetHPXParameters
 *     PciIsD3ColdAuxPowerAndTimingSupported
 *     PciIsExternalFacingPort
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0
 *     PciIsHotplugInD3Supported
 *     PciPtmControlInterface_QueryTimeSource
 *     PciSlotPresentInParentMethod
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSendIoctl(
        PDEVICE_OBJECT DeviceObject,
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rax
  _DEVICE_OBJECT *v11; // rdi
  unsigned __int32 Status; // ebx
  _IRP *v13; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  v11 = AttachedDeviceReference;
  if ( AttachedDeviceReference )
  {
    v13 = IoBuildDeviceIoControlRequest(
            IoControlCode,
            AttachedDeviceReference,
            InputBuffer,
            InputBufferLength,
            OutputBuffer,
            OutputBufferLength,
            0,
            &Object,
            &IoStatusBlock);
    if ( v13 )
    {
      Status = IofCallDriver(v11, v13);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
    }
    else
    {
      Status = -1073741670;
    }
    ObfDereferenceObject(v11);
  }
  else
  {
    return (unsigned __int32)-1073741811;
  }
  return Status;
}
