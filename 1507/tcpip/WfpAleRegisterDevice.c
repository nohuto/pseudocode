/*
 * XREFs of WfpAleRegisterDevice @ 0x1C0090AD4
 * Callers:
 *     WfpAleInitializeIo @ 0x1C0090A2C (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAllowBfeGenericAll @ 0x1C0090CC0 (WfpAllowBfeGenericAll.c)
 */

__int64 __fastcall WfpAleRegisterDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject)
{
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  PDEVICE_OBJECT v6; // rcx
  __int64 v7; // rbx
  const char *v9; // rdx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+50h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, L"\\Device\\WfpAle");
  v4 = IoCreateDevice(DriverObject, 0, &DestinationString, 0x12u, 0x100u, 0, DeviceObject);
  if ( v4 )
  {
    v9 = "IoCreateDevice";
  }
  else
  {
    v6 = *DeviceObject;
    deviceCreated = 1;
    v7 = WfpAllowBfeGenericAll(v6);
    if ( v7 )
    {
LABEL_10:
      WfpReportError(v7, (int)"WfpAleRegisterDevice");
      return v7;
    }
    RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\WfpAle");
    v4 = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
    if ( !v4 )
    {
      symbolsLinkCreated = 1;
      goto LABEL_5;
    }
    v9 = "IoCreateSymbolicLink";
  }
  v7 = WfpReportSysErrorAsNtStatus(v5, (int)v9, v4);
LABEL_5:
  if ( v7 )
    goto LABEL_10;
  return v7;
}
