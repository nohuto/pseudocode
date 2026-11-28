/*
 * XREFs of PciSendIoctlForDsmEvaluation @ 0x1C004CA80
 * Callers:
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C002B3A0 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C002B97C (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C002B9F0 (PciEvaluateDsmMethodForObff.c)
 *     PciScanBusCompletion @ 0x1C002EF60 (PciScanBusCompletion.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C002F270 (PciEvaluateDsmMethodForDelayOptimization.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSendIoctlForDsmEvaluation(
        _DEVICE_OBJECT *a1,
        void *a2,
        __int64 a3,
        void *a4,
        ULONG OutputBufferLength)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rsi
  _IRP *v8; // rax
  unsigned __int32 Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  AttachedDeviceReference = IoGetAttachedDeviceReference(a1);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v8 = IoBuildDeviceIoControlRequest(
         0x32C004u,
         AttachedDeviceReference,
         a2,
         0x40u,
         a4,
         OutputBufferLength,
         0,
         &Event,
         &IoStatusBlock);
  if ( v8 )
  {
    Status = IofCallDriver(AttachedDeviceReference, v8);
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
  return Status;
}
