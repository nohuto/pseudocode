/*
 * XREFs of MigrateOOBELanguageToInstallationLanguage
 * Callers:
 *     NtFlushInstallUILanguage
 *     NtGetMUIRegistryInfo
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 *     ZwSetValueKey
 */

__int64 MigrateOOBELanguageToInstallationLanguage()
{
  NTSTATUS v0; // ebx
  unsigned __int16 v1; // r8
  __int64 i; // rdx
  __int16 v3; // ax
  unsigned __int16 v4; // cx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING ValueName; // [rsp+80h] [rbp-80h] BYREF
  __int64 v11; // [rsp+90h] [rbp-70h] BYREF
  __int16 v12; // [rsp+98h] [rbp-68h]
  _BYTE KeyValueInformation[8]; // [rsp+A0h] [rbp-60h] BYREF
  ULONG DataSize; // [rsp+A8h] [rbp-58h]
  _BYTE Data[516]; // [rsp+ACh] [rbp-54h] BYREF

  KeyHandle = 0LL;
  v11 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v12 = 0;
  DestinationString = 0LL;
  memset_0(KeyValueInformation, 0, 0x210uLL);
  ResultLength = 0;
  ValueName = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\REGISTRY\\MACHINE\\SYSTEM\\CurrentControlSet\\Control\\NLS\\Language");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v0 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"InstallLanguage");
    v1 = PsInstallUILanguageId;
    for ( i = 3LL; i != -1; --i )
    {
      v3 = 55;
      v4 = v1 & 0xF;
      if ( v4 <= 9u )
      {
        v3 = 48;
      }
      v1 >>= 4;
      *((_WORD *)&v11 + i) = v3 + v4;
    }
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x210u,
           &ResultLength) >= 0 )
    {
      RtlInitUnicodeString(&ValueName, L"PreviousInstallLanguage");
      ZwSetValueKey(KeyHandle, &ValueName, 0, 1u, Data, DataSize);
    }
    v0 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 1u, &v11, 0xAu);
    if ( v0 >= 0 )
    {
      v0 = 0;
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v0;
}
