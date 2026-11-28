/*
 * XREFs of PmSetDeviceParameter @ 0x1C0019448
 * Callers:
 *     PmSetDiskAttributes @ 0x1C0003D5C (PmSetDiskAttributes.c)
 * Callees:
 *     memset @ 0x1C0004FC0 (memset.c)
 */

__int64 __fastcall PmSetDeviceParameter(__int64 a1, void *a2, int a3)
{
  _DEVICE_OBJECT *v4; // rcx
  NTSTATUS v5; // ebx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE DeviceRegKey; // [rsp+A0h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+A8h] [rbp+28h] BYREF
  int ValueData; // [rsp+B0h] [rbp+30h] BYREF

  ValueData = a3;
  KeyHandle = a2;
  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  ObjectAttributes.Length = 0;
  memset(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  v4 = *(_DEVICE_OBJECT **)(a1 + 32);
  DeviceRegKey = 0LL;
  KeyHandle = 0LL;
  v5 = IoOpenDeviceRegistryKey(v4, 1u, 0x2001Fu, &DeviceRegKey);
  if ( v5 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Partmgr");
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
    if ( v5 < 0 )
    {
      KeyHandle = 0LL;
      goto LABEL_8;
    }
    v5 = RtlWriteRegistryValue(0x40000000u, (PCWSTR)KeyHandle, L"Attributes", 4u, &ValueData, 4u);
  }
  else
  {
    DeviceRegKey = 0LL;
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
LABEL_8:
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  return (unsigned int)v5;
}
