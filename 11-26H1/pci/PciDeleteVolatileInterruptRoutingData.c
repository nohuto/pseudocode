/*
 * XREFs of PciDeleteVolatileInterruptRoutingData @ 0x1400A0748
 * Callers:
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Eject @ 0x140078B40 (PciDevice_Eject.c)
 * Callees:
 *     <none>
 */

int __fastcall PciDeleteVolatileInterruptRoutingData(__int64 a1)
{
  _DEVICE_OBJECT *v1; // rcx
  int result; // eax
  NTSTATUS v3; // ebx
  NTSTATUS v4; // ebx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE DeviceRegKey; // [rsp+90h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+20h] BYREF

  v1 = *(_DEVICE_OBJECT **)(a1 + 128);
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DeviceRegKey = 0LL;
  Handle = 0LL;
  DestinationString = 0LL;
  result = IoOpenDeviceRegistryKey(v1, 1u, 0xF003Fu, &DeviceRegKey);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Interrupt Management");
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v3 = ZwCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
    result = ZwClose(DeviceRegKey);
    if ( v3 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"Routing Info");
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v4 = ZwOpenKey(&Handle, 0xF003Fu, &ObjectAttributes);
      result = ZwClose(KeyHandle);
      if ( v4 >= 0 )
      {
        ZwDeleteKey(Handle);
        return ZwClose(Handle);
      }
    }
  }
  return result;
}
