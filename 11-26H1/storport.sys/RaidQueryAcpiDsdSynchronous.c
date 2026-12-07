/*
 * XREFs of RaidQueryAcpiDsdSynchronous
 * Callers:
 *     RaidQueryAcpiDsdStorageD3Property
 * Callees:
 *     WPP_SF_q
 */

__int64 __fastcall RaidQueryAcpiDsdSynchronous(PDEVICE_OBJECT DeviceObject, PVOID InputBuffer, __int64 a3, void *a4)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v8; // rax
  NTSTATUS Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  if ( KeGetCurrentIrql() )
  {
    return (unsigned int)-1073741496;
  }
  else
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
    if ( AttachedDeviceReference )
    {
      v8 = IoBuildDeviceIoControlRequest(
             0x32C038u,
             AttachedDeviceReference,
             InputBuffer,
             0x9Bu,
             a4,
             0x20u,
             0,
             &Event,
             &IoStatusBlock);
      if ( v8 )
      {
        v8->IoStatus.Status = -1073741637;
        Status = IofCallDriver(AttachedDeviceReference, v8);
        if ( Status == STATUS_PENDING )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          Status = IoStatusBlock.Status;
        }
        if ( Status >= 0 && !IoStatusBlock.Information )
        {
          Status = STATUS_UNSUCCESSFUL;
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_q(
            WPP_GLOBAL_Control->Logger,
            0x10u,
            (__int64)&WPP_fc235f9cd02a3c4256abef97e62f1829_Traceguids,
            DeviceObject);
        }
        Status = STATUS_INSUFFICIENT_RESOURCES;
      }
      ObfDereferenceObject(AttachedDeviceReference);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)Status;
}
