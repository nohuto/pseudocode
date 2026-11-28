/*
 * XREFs of PciGetMessageDevicePolicy @ 0x1C004AD24
 * Callers:
 *     PciGetMessagePolicy @ 0x1C004AE9C (PciGetMessagePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     PciOpenKey @ 0x1C003448C (PciOpenKey.c)
 *     PciGetAssignmentSetOverride @ 0x1C004AAB8 (PciGetAssignmentSetOverride.c)
 */

__int64 __fastcall PciGetMessageDevicePolicy(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _QWORD *a5)
{
  NTSTATUS RegistryValues; // ebx
  bool v9; // bl
  WCHAR *v10; // rcx
  PCWSTR Path; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE DeviceRegKey; // [rsp+38h] [rbp-C8h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[4]; // [rsp+40h] [rbp-C0h] BYREF

  memset(QueryTable, 0, sizeof(QueryTable));
  RegistryValues = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 64), 1u, 0xF003Fu, &DeviceRegKey);
  if ( RegistryValues >= 0 )
  {
    v9 = PciOpenKey(L"Interrupt Management\\Affinity Policy", DeviceRegKey, 0xF003Fu, (HANDLE *)&Path, 0LL);
    ZwClose(DeviceRegKey);
    if ( v9 )
    {
      v10 = (WCHAR *)Path;
      *a5 = 0LL;
      PciGetAssignmentSetOverride(v10, a5);
      *a2 = 0;
      *a3 = 0;
      QueryTable[0].DefaultLength = 0;
      QueryTable[1].DefaultLength = 0;
      *a4 = 0;
      QueryTable[2].DefaultLength = 0;
      QueryTable[0].Name = (PWSTR)L"DevicePolicy";
      QueryTable[1].Name = (PWSTR)L"DevicePriority";
      QueryTable[0].DefaultType = 4;
      QueryTable[1].DefaultType = 4;
      QueryTable[2].DefaultType = 4;
      QueryTable[0].Flags = 32;
      QueryTable[1].Flags = 32;
      QueryTable[2].Flags = 32;
      QueryTable[0].EntryContext = a2;
      QueryTable[0].DefaultData = a2;
      QueryTable[1].EntryContext = a3;
      QueryTable[1].DefaultData = a3;
      QueryTable[2].Name = (PWSTR)L"GroupPolicy";
      QueryTable[2].EntryContext = a4;
      QueryTable[2].DefaultData = a4;
      RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, Path, QueryTable, 0LL, 0LL);
      ZwClose((HANDLE)Path);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return (unsigned int)RegistryValues;
}
