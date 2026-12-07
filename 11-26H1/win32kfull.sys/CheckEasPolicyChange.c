/*
 * XREFs of CheckEasPolicyChange
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     __security_check_cookie
 */

__int64 CheckEasPolicyChange()
{
  unsigned int v0; // ebx
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  __int64 UserSessionState; // rdi
  HANDLE KeyHandle; // [rsp+30h] [rbp-19h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-11h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp+7h] BYREF
  __int64 KeyInformation; // [rsp+80h] [rbp+37h] BYREF
  __int128 v11; // [rsp+88h] [rbp+3Fh]

  v0 = 0;
  KeyHandle = 0LL;
  ResultLength = 0;
  v11 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\EAS\\Policies");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  KeyInformation = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    ZwQueryKey(KeyHandle, KeyBasicInformation, &KeyInformation, 0x18u, &ResultLength);
    ZwClose(KeyHandle);
  }
  UserSessionState = W32GetUserSessionState(v2, v1, v3);
  if ( *(_QWORD *)(UserSessionState + 68640) != KeyInformation )
  {
    *(_QWORD *)(UserSessionState + 68640) = KeyInformation;
    return 1;
  }
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  KeyInformation = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    ZwQueryKey(KeyHandle, KeyBasicInformation, &KeyInformation, 0x18u, &ResultLength);
    ZwClose(KeyHandle);
  }
  if ( *(_QWORD *)(UserSessionState + 68648) != KeyInformation )
  {
    *(_QWORD *)(UserSessionState + 68648) = KeyInformation;
    return 1;
  }
  return v0;
}
