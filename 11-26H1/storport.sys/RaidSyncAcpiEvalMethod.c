/*
 * XREFs of RaidSyncAcpiEvalMethod
 * Callers:
 *     RaidEvaluateDsmLedState
 *     RaidQueryDlrmSupportStatus
 *     StorPortpInvokeAcpiMethod
 * Callees:
 *     WPP_SF_qq
 */

__int64 __fastcall RaidSyncAcpiEvalMethod(
        PDEVICE_OBJECT DeviceObject,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        _DWORD *a6)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v11; // rax
  NTSTATUS Status; // ebx
  _DWORD *v13; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-48h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-38h] BYREF

  memset(&Event, 0, sizeof(Event));
  AttachedDeviceReference = 0LL;
  IoStatusBlock = 0LL;
  if ( KeGetCurrentIrql() )
  {
    Status = STATUS_INVALID_LEVEL;
    goto LABEL_22;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  v11 = IoBuildDeviceIoControlRequest(
          0x32C000u,
          AttachedDeviceReference,
          InputBuffer,
          InputBufferLength,
          OutputBuffer,
          OutputBufferLength,
          0,
          &Event,
          &IoStatusBlock);
  if ( !v11 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qq(
        WPP_GLOBAL_Control->Logger,
        0x11u,
        (__int64)&WPP_fc235f9cd02a3c4256abef97e62f1829_Traceguids,
        DeviceObject,
        AttachedDeviceReference);
    }
    Status = STATUS_INSUFFICIENT_RESOURCES;
LABEL_22:
    v13 = a6;
    if ( !a6 )
    {
      goto LABEL_7;
    }
    goto LABEL_23;
  }
  v11->IoStatus.Status = -1073741637;
  Status = IofCallDriver(AttachedDeviceReference, v11);
  if ( Status == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 && !IoStatusBlock.Information && OutputBufferLength )
  {
    Status = STATUS_UNSUCCESSFUL;
  }
  v13 = a6;
  if ( a6 )
  {
    if ( Status >= 0 )
    {
      *a6 = IoStatusBlock.Information;
      goto LABEL_7;
    }
LABEL_23:
    *v13 = 0;
  }
LABEL_7:
  if ( AttachedDeviceReference )
  {
    ObfDereferenceObject(AttachedDeviceReference);
  }
  return (unsigned int)Status;
}
