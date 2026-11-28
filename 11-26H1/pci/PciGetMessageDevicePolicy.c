/*
 * XREFs of PciGetMessageDevicePolicy @ 0x140098488
 * Callers:
 *     PciGetMessagePolicy @ 0x140084C3C (PciGetMessagePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciGetAssignmentSetOverride @ 0x140099214 (PciGetAssignmentSetOverride.c)
 */

__int64 __fastcall PciGetMessageDevicePolicy(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _QWORD *a5)
{
  _DEVICE_OBJECT *v9; // rcx
  NTSTATUS RegistryValues; // ebx
  HANDLE v11; // rbx
  HANDLE v12; // rcx
  const WCHAR *v13; // rdx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE DeviceRegKey; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[4]; // [rsp+80h] [rbp-80h] BYREF

  KeyHandle = 0LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  v9 = *(_DEVICE_OBJECT **)(a1 + 128);
  DeviceRegKey = 0LL;
  RegistryValues = IoOpenDeviceRegistryKey(v9, 1u, 0xF003Fu, &DeviceRegKey);
  if ( RegistryValues >= 0 )
  {
    v11 = DeviceRegKey;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Interrupt Management\\Affinity Policy");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v11;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LODWORD(v11) = (unsigned int)ZwOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes) >> 31;
    ZwClose(DeviceRegKey);
    if ( (unsigned __int8)v11 != 1 )
    {
      v12 = KeyHandle;
      *a5 = 0LL;
      PciGetAssignmentSetOverride(v12, a5);
      *a2 = 0;
      QueryTable[0].DefaultType = 67108868;
      QueryTable[0].Flags = 288;
      QueryTable[0].Name = (PWSTR)L"DevicePolicy";
      QueryTable[1].Flags = 288;
      QueryTable[1].Name = (PWSTR)L"DevicePriority";
      QueryTable[1].DefaultType = 67108868;
      QueryTable[2].Flags = 288;
      v13 = (const WCHAR *)KeyHandle;
      QueryTable[2].DefaultType = 67108868;
      *a3 = 0;
      QueryTable[2].Name = (PWSTR)L"GroupPolicy";
      QueryTable[0].EntryContext = a2;
      QueryTable[0].DefaultData = a2;
      QueryTable[0].DefaultLength = 0;
      QueryTable[1].EntryContext = a3;
      QueryTable[1].DefaultData = a3;
      QueryTable[1].DefaultLength = 0;
      *a4 = 0;
      QueryTable[2].EntryContext = a4;
      QueryTable[2].DefaultData = a4;
      QueryTable[2].DefaultLength = 0;
      RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, v13, QueryTable, 0LL, 0LL);
      ZwClose(KeyHandle);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return (unsigned int)RegistryValues;
}
