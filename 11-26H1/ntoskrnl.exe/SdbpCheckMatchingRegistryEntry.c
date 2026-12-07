/*
 * XREFs of SdbpCheckMatchingRegistryEntry
 * Callers:
 *     SdbpCheckMatchingRegistry
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 *     SdbpCheckMatchingRegistryValue
 *     ZwClose
 *     ZwOpenKey
 *     ZwQuerySystemInformation
 */

__int64 __fastcall SdbpCheckMatchingRegistryEntry(
        __int64 a1,
        unsigned __int16 *a2,
        int a3,
        unsigned __int16 *a4,
        int a5,
        __int64 a6,
        char *a7,
        size_t a8,
        _DWORD *a9)
{
  unsigned int v12; // edi
  NTSTATUS v13; // eax
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  __int64 SystemInformation; // [rsp+98h] [rbp-68h] BYREF
  int v19; // [rsp+A0h] [rbp-60h]
  wchar_t pszDest[264]; // [rsp+B0h] [rbp-50h] BYREF

  pszDest[0] = 0;
  SystemInformation = 0LL;
  v19 = 0;
  KeyHandle = 0LL;
  v12 = 0;
  *a9 = 0;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( RtlStringCchPrintfW(pszDest, 0x104uLL, L"\\REGISTRY\\MACHINE\\%s", a1) < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpCheckMatchingRegistryEntry",
      1538LL,
      (__int64)"Failed to construct full key path");
    goto LABEL_10;
  }
  RtlInitUnicodeString(&DestinationString, pszDest);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    goto LABEL_9;
  }
  v13 = ZwQuerySystemInformation(SystemProcessorInformation, &SystemInformation, 0xCu, 0LL);
  if ( v13 < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpCheckMatchingRegistryEntry",
      1573LL,
      (__int64)"Failed to get processor architecture [%x]",
      v13);
    goto LABEL_10;
  }
  if ( (_WORD)SystemInformation == 9 && ZwOpenKey(&KeyHandle, 0x20219u, &ObjectAttributes) >= 0 )
  {
LABEL_9:
    v12 = SdbpCheckMatchingRegistryValue(KeyHandle, a2, a3, a4, a5, a6, a7, a8, a9);
  }
  else
  {
    v12 = 1;
  }
LABEL_10:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v12;
}
