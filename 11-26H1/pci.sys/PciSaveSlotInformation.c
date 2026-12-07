/*
 * XREFs of PciSaveSlotInformation
 * Callers:
 *     PciProcessNewDevice
 *     PciScanBusCompletion
 *     PciUpdateSavedDeviceConfiguration
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 */

__int64 __fastcall PciSaveSlotInformation(
        __int64 a1,
        wchar_t *a2,
        unsigned __int16 a3,
        char a4,
        ULONG DataSize,
        PVOID Data)
{
  __int64 v7; // rcx
  NTSTATUS v11; // ebx
  PUNICODE_STRING Class; // [rsp+20h] [rbp-89h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-69h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-59h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-49h] BYREF
  wchar_t pszDest[16]; // [rsp+90h] [rbp-19h] BYREF

  v7 = *(_QWORD *)(a1 + 144);
  DeviceRegKey = 0LL;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  v11 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v7 + 312), 1u, 0x20006u, &DeviceRegKey);
  if ( v11 >= 0 )
  {
    ObjectAttributes.RootDirectory = DeviceRegKey;
    DestinationString.MaximumLength = a3;
    ObjectAttributes.ObjectName = &DestinationString;
    DestinationString.Length = a3 - 2;
    DestinationString.Buffer = a2;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v11 = ZwCreateKey(&KeyHandle, KEY_WRITE, &ObjectAttributes, 0, 0LL, a4 != 0, 0LL);
    if ( v11 >= 0 )
    {
      if ( KeyHandle )
      {
        LODWORD(Class) = (*(_DWORD *)(a1 + 36) >> 5) & 7;
        v11 = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", *(_DWORD *)(a1 + 36) & 0x1F, Class);
        if ( v11 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, pszDest);
          v11 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 3u, Data, DataSize);
        }
      }
    }
  }
  if ( DeviceRegKey )
  {
    ZwClose(DeviceRegKey);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v11;
}
