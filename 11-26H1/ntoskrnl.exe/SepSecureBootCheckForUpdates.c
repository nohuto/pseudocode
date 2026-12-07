/*
 * XREFs of SepSecureBootCheckForUpdates
 * Callers:
 *     SeSecureBootRegisterPolicy
 * Callees:
 *     __security_check_cookie
 *     NtUpdateWnfStateData
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

int SepSecureBootCheckForUpdates()
{
  int result; // eax
  ULONG ResultLength; // [rsp+40h] [rbp-9h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-1h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+80h] [rbp+37h] BYREF
  int v5; // [rsp+90h] [rbp+47h]

  KeyHandle = 0LL;
  v5 = 0;
  ObjectAttributes.RootDirectory = 0LL;
  ResultLength = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)L"z|";
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyValueInformation = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    result = ZwQueryValueKey(
               KeyHandle,
               (PUNICODE_STRING)&stru_14000E3F8,
               KeyValuePartialInformation,
               &KeyValueInformation,
               0x14u,
               &ResultLength);
    if ( result >= 0 && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL && HIDWORD(KeyValueInformation) )
    {
      result = NtUpdateWnfStateData(&WNF_SBS_UPDATE_AVAILABLE, 0LL, 0, 0LL, 0LL, 0, 0);
    }
  }
  if ( KeyHandle )
  {
    return ZwClose(KeyHandle);
  }
  return result;
}
