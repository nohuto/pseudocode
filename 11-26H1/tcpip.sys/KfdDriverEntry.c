/*
 * XREFs of KfdDriverEntry
 * Callers:
 *     NlStartup
 * Callees:
 *     __security_check_cookie
 *     WfpAllowBfeGenericAll
 */

__int64 __fastcall KfdDriverEntry(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT *a2,
        __int64 (__fastcall **a3)(__int64 a1, _IRP *a2))
{
  int v5; // ebx
  __int64 result; // rax
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-21h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+58h] [rbp-11h] BYREF
  WCHAR SourceString[12]; // [rsp+68h] [rbp-1h] BYREF
  WCHAR v11[20]; // [rsp+80h] [rbp+17h] BYREF

  *a2 = 0LL;
  wcscpy(SourceString, L"\\Device\\WFP");
  DeviceObject = 0LL;
  *a3 = KfdDispatchDevCtl;
  wcscpy(v11, L"\\DosDevices\\WFDev");
  DestinationString = 0LL;
  SymbolicLinkName = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v5 = IoCreateDevice(
         DriverObject,
         0,
         &DestinationString,
         FILE_DEVICE_NETWORK,
         FILE_DEVICE_SECURE_OPEN,
         0,
         &DeviceObject);
  if ( v5 < 0
    || (v5 = WfpAllowBfeGenericAll((__int64)DeviceObject), v5 < 0)
    || (DeviceObject->Flags |= 4u,
        RtlInitUnicodeString(&SymbolicLinkName, v11),
        v5 = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString),
        v5 < 0)
    || (*a2 = DeviceObject, result = SetWfpDeviceObject(), v5 = result, (int)result < 0) )
  {
    if ( DeviceObject )
    {
      IoDeleteDevice(DeviceObject);
    }
    return (unsigned int)v5;
  }
  return result;
}
