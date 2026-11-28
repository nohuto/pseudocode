/*
 * XREFs of GetD3Policy @ 0x14002C104
 * Callers:
 *     DispatchPdoPnp @ 0x140011384 (DispatchPdoPnp.c)
 * Callees:
 *     __security_check_cookie @ 0x1400153C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall GetD3Policy(_DEVICE_OBJECT *a1, bool *a2)
{
  NTSTATUS result; // eax
  NTSTATUS v4; // ebx
  ULONG ResultLength; // [rsp+40h] [rbp-29h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-21h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-1h] BYREF
  __int128 KeyValueInformation; // [rsp+98h] [rbp+2Fh] BYREF
  int v11; // [rsp+A8h] [rbp+3Fh]

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  DeviceRegKey = 0LL;
  ResultLength = 0;
  v11 = 0;
  DestinationString = 0LL;
  KeyValueInformation = 0LL;
  result = IoOpenDeviceRegistryKey(a1, 1u, 0xF003Fu, &DeviceRegKey);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v4 = ZwCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
    ZwClose(DeviceRegKey);
    if ( v4 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"D3ColdSupported");
      v4 = ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x14u,
             &ResultLength);
      ZwClose(KeyHandle);
      if ( v4 >= 0 )
        *a2 = HIDWORD(KeyValueInformation) != 0;
    }
    return v4;
  }
  return result;
}
