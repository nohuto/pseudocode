/*
 * XREFs of KfdDriverEntry @ 0x14028F140
 * Callers:
 *     NlStartup @ 0x14028EC04 (NlStartup.c)
 * Callees:
 *     WfpAllowBfeGenericAll @ 0x140137C90 (WfpAllowBfeGenericAll.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall KfdDriverEntry(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT *a2,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  int v5; // ebx
  __int64 result; // rax
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-21h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+58h] [rbp-11h] BYREF
  WCHAR SourceString[12]; // [rsp+68h] [rbp-1h] BYREF
  WCHAR v11[20]; // [rsp+80h] [rbp+17h] BYREF

  *a2 = 0LL;
  wcscpy((wchar_t *)SourceString, L"\\Device\\WFP");
  DeviceObject = 0LL;
  *a3 = KfdDispatchDevCtl;
  wcscpy((wchar_t *)v11, L"\\DosDevices\\WFDev");
  DestinationString = 0LL;
  SymbolicLinkName = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v5 = IoCreateDevice(DriverObject, 0, &DestinationString, 0x12u, 0x100u, 0, &DeviceObject);
  if ( v5 < 0
    || (v5 = WfpAllowBfeGenericAll((__int64)DeviceObject), v5 < 0)
    || (*((_DWORD *)DeviceObject + 12) |= 4u,
        RtlInitUnicodeString(&SymbolicLinkName, v11),
        v5 = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString),
        v5 < 0)
    || (*a2 = DeviceObject, result = SetWfpDeviceObject(), v5 = result, (int)result < 0) )
  {
    if ( DeviceObject )
      IoDeleteDevice(DeviceObject);
    return (unsigned int)v5;
  }
  return result;
}
