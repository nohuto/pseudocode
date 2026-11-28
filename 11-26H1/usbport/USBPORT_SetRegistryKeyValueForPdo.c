/*
 * XREFs of USBPORT_SetRegistryKeyValueForPdo @ 0x180035794
 * Callers:
 *     USBPORT_StartDevice @ 0x18002BD9C (USBPORT_StartDevice.c)
 *     USBPORT_EnableDeviceInterface @ 0x180034018 (USBPORT_EnableDeviceInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_SetRegistryKeyValueForPdo(
        _DEVICE_OBJECT *a1,
        __int64 a2,
        ULONG a3,
        const WCHAR *a4,
        __int64 a5,
        PVOID Data,
        ULONG DataSize)
{
  NTSTATUS v9; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-20h] BYREF

  KeyHandle = 0LL;
  DestinationString = 0LL;
  v9 = IoOpenDeviceRegistryKey(a1, 1u, 0x1F0000u, &KeyHandle);
  if ( v9 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, a4);
    v9 = ZwSetValueKey(KeyHandle, &DestinationString, 0, a3, Data, DataSize);
    ZwClose(KeyHandle);
  }
  return (unsigned int)v9;
}
