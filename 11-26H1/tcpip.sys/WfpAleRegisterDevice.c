/*
 * XREFs of WfpAleRegisterDevice
 * Callers:
 *     WfpAleInitializeIo
 * Callees:
 *     WfpAllowBfeGenericAll
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleRegisterDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject)
{
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  const char *v6; // rdx
  PDEVICE_OBJECT v7; // rcx
  __int64 v8; // rbx
  UNICODE_STRING DeviceName; // [rsp+40h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  DeviceName = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DeviceName, L"\\Device\\WfpAle");
  v4 = IoCreateDevice(DriverObject, 0, &DeviceName, FILE_DEVICE_NETWORK, FILE_DEVICE_SECURE_OPEN, 0, DeviceObject);
  if ( v4 )
  {
    v6 = "IoCreateDevice";
  }
  else
  {
    v7 = *DeviceObject;
    deviceCreated = 1;
    v8 = WfpAllowBfeGenericAll((__int64)v7);
    if ( v8 )
    {
LABEL_7:
      WfpReportError(v8, "WfpAleRegisterDevice");
      return v8;
    }
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\WfpAle");
    v4 = IoCreateSymbolicLink(&DestinationString, &DeviceName);
    if ( !v4 )
    {
      symbolsLinkCreated = 1;
      return v8;
    }
    v6 = "IoCreateSymbolicLink";
  }
  v8 = WfpReportSysErrorAsNtStatus(v5, v6, v4);
  if ( v8 )
  {
    goto LABEL_7;
  }
  return v8;
}
