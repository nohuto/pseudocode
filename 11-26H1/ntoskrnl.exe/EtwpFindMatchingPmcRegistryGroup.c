/*
 * XREFs of EtwpFindMatchingPmcRegistryGroup
 * Callers:
 *     EtwpAddMicroarchitecturalPmcToRegistry
 *     EtwpRemoveMicroarchitecturalPmcFromRegistry
 * Callees:
 *     __security_check_cookie
 *     EtwpGetPmcCpuHierarchyRegistry
 *     memset_0
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 *     ZwClose
 *     ZwCreateKey
 *     ZwEnumerateKey
 *     ZwOpenKey
 */

__int64 __fastcall EtwpFindMatchingPmcRegistryGroup(__int64 a1, int a2, __int64 a3, unsigned int a4, wchar_t *pszDest)
{
  size_t v6; // r15
  char v8; // bl
  int v9; // edi
  NTSTATUS v10; // eax
  unsigned __int64 v11; // rcx
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  ULONG ResultLength; // [rsp+44h] [rbp-BCh] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _BYTE KeyInformation[12]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v20; // [rsp+ACh] [rbp-54h]
  _WORD v21[264]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v22; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned int v23; // [rsp+2C8h] [rbp+1C8h]

  v6 = a4;
  Handle = 0LL;
  memset_0(KeyInformation, 0, 0x218uLL);
  v13 = 0;
  v8 = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ResultLength = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\WMI\\ProfileSource");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ZwCreateKey(&KeyHandle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, 0LL);
  v9 = -1;
  while ( 1 )
  {
    while ( 1 )
    {
      v10 = ZwEnumerateKey(KeyHandle, ++v9, KeyBasicInformation, KeyInformation, 0x216u, &ResultLength);
      if ( v10 >= 0 )
      {
        break;
      }
      if ( v10 != STATUS_BUFFER_TOO_SMALL && v10 != STATUS_BUFFER_OVERFLOW )
      {
        goto LABEL_10;
      }
    }
    if ( v20 < 0xFF )
    {
      v21[(unsigned __int64)v20 >> 1] = 0;
      RtlStringCbPrintfW(
        pszDest,
        v6,
        L"%ws\\%ws",
        L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\WMI\\ProfileSource",
        v21);
      RtlInitUnicodeString(&DestinationString, pszDest);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes) >= 0 )
      {
        EtwpGetPmcCpuHierarchyRegistry((const WCHAR *)Handle, &v13, (__int64)&v22);
        ZwClose(Handle);
        if ( v13 == a2 )
        {
          v11 = v22 - *(_QWORD *)a3;
          if ( v22 == *(_QWORD *)a3 )
          {
            v11 = v23 - (unsigned __int64)*(unsigned int *)(a3 + 8);
          }
          if ( !v11 )
          {
            break;
          }
        }
      }
    }
  }
  v8 = 1;
LABEL_10:
  ZwClose(KeyHandle);
  if ( v8 )
  {
    return 0LL;
  }
  memset_0(pszDest, 0, v6);
  return 3221225473LL;
}
