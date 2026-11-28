/*
 * XREFs of PciGetMessageRangeElements @ 0x1400A7428
 * Callers:
 *     PciGetMessagePolicy @ 0x140084C3C (PciGetMessagePolicy.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x14001EBC0 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciGetAssignmentSetOverride @ 0x140099214 (PciGetAssignmentSetOverride.c)
 *     PciOpenKey @ 0x14009F840 (PciOpenKey.c)
 */

__int64 __fastcall PciGetMessageRangeElements(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 a7,
        _QWORD *a8)
{
  _DEVICE_OBJECT *v12; // rcx
  NTSTATUS RegistryValues; // edi
  HANDLE v14; // rbx
  bool v15; // bl
  unsigned int i; // ebx
  PCWSTR v17; // rcx
  _QWORD *v18; // rdx
  _DWORD *v19; // rax
  const WCHAR *v20; // rdx
  PCWSTR Path; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE DeviceRegKey; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[6]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t pszDest[8]; // [rsp+1F0h] [rbp+F0h] BYREF

  v26 = a8;
  v27 = a7;
  Path = 0LL;
  KeyHandle = 0LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  v12 = *(_DEVICE_OBJECT **)(a1 + 128);
  Handle = 0LL;
  DeviceRegKey = 0LL;
  RegistryValues = IoOpenDeviceRegistryKey(v12, 1u, 0xF003Fu, &DeviceRegKey);
  if ( RegistryValues >= 0 )
  {
    v14 = DeviceRegKey;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Interrupt Management\\MessageSignaledInterruptProperties");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v14;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LODWORD(v14) = (unsigned int)ZwOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes) >> 31;
    ZwClose(DeviceRegKey);
    if ( (unsigned __int8)v14 != 1
      && (v15 = PciOpenKey(L"Range", KeyHandle, 0xF003Fu, &Handle, 0LL), ZwClose(KeyHandle), v15) )
    {
      for ( i = 0; i < 0x2710; ++i )
      {
        RtlStringCchPrintfW(pszDest, 5uLL, L"%d", i);
        if ( !PciOpenKey((PCWSTR)pszDest, Handle, 0xF003Fu, (HANDLE *)&Path, 0LL) )
        {
          RegistryValues = -1073741823;
          break;
        }
        v17 = Path;
        v18 = v26;
        *v26 = 0LL;
        PciGetAssignmentSetOverride((__int64)v17, v18);
        *a3 = 0;
        *a4 = 0;
        QueryTable[0].Flags = 288;
        QueryTable[0].Name = (PWSTR)L"DevicePolicy";
        QueryTable[1].Flags = 288;
        QueryTable[1].Name = (PWSTR)L"DevicePriority";
        QueryTable[2].Flags = 288;
        QueryTable[2].Name = (PWSTR)L"StartingMessage";
        QueryTable[3].Flags = 288;
        QueryTable[4].Flags = 288;
        *a5 = 0;
        QueryTable[3].Name = (PWSTR)L"EndingMessage";
        v19 = (_DWORD *)v27;
        QueryTable[0].DefaultType = 67108868;
        QueryTable[1].DefaultType = 67108868;
        QueryTable[2].DefaultType = 67108868;
        QueryTable[3].DefaultType = 67108868;
        QueryTable[4].Name = (PWSTR)L"MessagesPerProcessor";
        QueryTable[4].DefaultType = 67108868;
        v20 = Path;
        *a6 = 0;
        *v19 = 0;
        QueryTable[0].EntryContext = a3;
        QueryTable[0].DefaultData = a3;
        QueryTable[0].DefaultLength = 0;
        QueryTable[1].EntryContext = a4;
        QueryTable[1].DefaultData = a4;
        QueryTable[1].DefaultLength = 0;
        QueryTable[2].EntryContext = a5;
        QueryTable[2].DefaultData = a5;
        QueryTable[2].DefaultLength = 0;
        QueryTable[3].EntryContext = a6;
        QueryTable[3].DefaultData = a6;
        QueryTable[3].DefaultLength = 0;
        QueryTable[4].EntryContext = v19;
        QueryTable[4].DefaultData = v19;
        QueryTable[4].DefaultLength = 0;
        RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, v20, QueryTable, 0LL, 0LL);
        ZwClose((HANDLE)Path);
        if ( RegistryValues < 0 || a2 >= *a5 && a2 <= *a6 )
          break;
        RegistryValues = -1073741275;
      }
      ZwClose(Handle);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return (unsigned int)RegistryValues;
}
