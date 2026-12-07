/*
 * XREFs of SmpReadSafeBootOption
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     __security_check_cookie
 */

__int64 SmpReadSafeBootOption()
{
  NTSTATUS v0; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+70h] [rbp-90h] BYREF
  int v6; // [rsp+7Ch] [rbp-84h]

  KeyHandle = 0LL;
  ResultLength = 0;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&SmpSafebootOptionKey;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = NtOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
  if ( v0 >= 0 )
  {
    v0 = NtQueryValueKey(
           KeyHandle,
           (PUNICODE_STRING)&SmpSafebootOptionValue,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x200u,
           &ResultLength);
    NtClose(KeyHandle);
    if ( v0 >= 0 )
    {
      SmpSafeBootOption = v6;
    }
  }
  return (unsigned int)v0;
}
