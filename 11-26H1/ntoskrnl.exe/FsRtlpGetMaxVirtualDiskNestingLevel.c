/*
 * XREFs of FsRtlpGetMaxVirtualDiskNestingLevel
 * Callers:
 *     FsRtlQueryMaximumVirtualDiskNestingLevel
 * Callees:
 *     __security_check_cookie
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 FsRtlpGetMaxVirtualDiskNestingLevel()
{
  unsigned int v0; // ebx
  unsigned int v1; // edi
  UNICODE_STRING *p_DestinationString; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-39h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-31h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-29h] BYREF
  UNICODE_STRING v7; // [rsp+70h] [rbp+7h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp+17h] BYREF
  UNICODE_STRING ValueName; // [rsp+90h] [rbp+27h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+A0h] [rbp+37h] BYREF
  unsigned int v11; // [rsp+ACh] [rbp+43h]

  KeyHandle = 0LL;
  ResultLength = 0;
  v0 = 2;
  memset(&ObjectAttributes, 0, 44);
  ValueName = 0LL;
  DestinationString = 0LL;
  v7 = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem\\GroupPolicyKeys");
  RtlInitUnicodeString(&v7, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\FsDepends\\Parameters");
  v1 = 0;
  do
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ++v1;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    p_DestinationString = &v7;
    if ( v1 != 1 )
    {
      p_DestinationString = &DestinationString;
    }
    ObjectAttributes.ObjectName = p_DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
    {
      RtlInitUnicodeString(&ValueName, L"VirtualDiskMaxTreeDepth");
      if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0
        && v11 <= 2 )
      {
        v0 = v11;
      }
      ZwClose(KeyHandle);
    }
  }
  while ( v1 < 2 );
  return v0;
}
