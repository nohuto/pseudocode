/*
 * XREFs of IPSecRegisterDeviceAndSymbolicLinkNames @ 0x14028F57C
 * Callers:
 *     IpSecEntry @ 0x14028D008 (IpSecEntry.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpAllowBfeGenericAll @ 0x140137C90 (WfpAllowBfeGenericAll.c)
 *     IPSecDriverDeInitialize @ 0x140261D80 (IPSecDriverDeInitialize.c)
 */

__int64 __fastcall IPSecRegisterDeviceAndSymbolicLinkNames(PDEVICE_OBJECT *DeviceObject, PDRIVER_OBJECT DriverObject)
{
  _UNICODE_STRING *v2; // r14
  NTSTATUS Device; // eax
  __int64 v6; // rcx
  const char *v7; // rdx
  __int64 v8; // rdi

  v2 = (_UNICODE_STRING *)(DeviceObject + 2);
  RtlInitUnicodeString((PUNICODE_STRING)DeviceObject + 1, L"\\Device\\NXTIPSEC");
  Device = IoCreateDevice(DriverObject, 0, v2, 0x12u, 0x100u, 0, DeviceObject);
  if ( Device )
  {
    v7 = "IoCeateDevice";
  }
  else
  {
    v8 = WfpAllowBfeGenericAll((__int64)*DeviceObject);
    if ( v8 )
    {
LABEL_7:
      IPSecDriverDeInitialize((__int64)DeviceObject);
      WfpReportErrorIPSec(v8, (int)"IPSecRegisterDeviceAndSymbolicLinkNames", 254);
      return v8;
    }
    RtlInitUnicodeString((PUNICODE_STRING)DeviceObject + 2, L"\\DosDevices\\NXTIPSECDevice");
    Device = IoCreateSymbolicLink((PUNICODE_STRING)DeviceObject + 2, v2);
    if ( !Device )
    {
      *((_DWORD *)DeviceObject + 12) = 1;
      DeviceObject[1] = (PDEVICE_OBJECT)DriverObject;
      return v8;
    }
    v7 = "IoCreateSymbolicLink";
  }
  v8 = WfpReportSysErrorAsNtStatus(v6, (int)v7, Device);
  if ( v8 )
    goto LABEL_7;
  return v8;
}
