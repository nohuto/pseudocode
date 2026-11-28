/*
 * XREFs of PciSendIoctl @ 0x1400A3320
 * Callers:
 *     PciGetHPXParameters @ 0x14001CB30 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x140020020 (PciGetHPPParameters.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x14006EF88 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciSlotPresentInParentMethod @ 0x14007804C (PciSlotPresentInParentMethod.c)
 *     PciPtmControlInterface_QueryTimeSource @ 0x140088100 (PciPtmControlInterface_QueryTimeSource.c)
 *     PciIsExternalFacingPort @ 0x14008BF34 (PciIsExternalFacingPort.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1400A2E7C (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciEvaluateDsdForPropertyEx @ 0x1400A30C8 (PciEvaluateDsdForPropertyEx.c)
 *     PciIsHotplugInD3Supported @ 0x1400A9960 (PciIsHotplugInD3Supported.c)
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
  struct _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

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
