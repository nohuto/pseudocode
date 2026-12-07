/*
 * XREFs of PopReadSystemAwayModePolicy
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     __security_check_cookie
 *     PopOpenPowerKey
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwQueryValueKey
 */

int PopReadSystemAwayModePolicy()
{
  bool v0; // bl
  int result; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-30h] BYREF
  __int128 KeyValueInformation; // [rsp+50h] [rbp-20h] BYREF
  int v6; // [rsp+60h] [rbp-10h]

  KeyHandle = 0LL;
  v0 = 0;
  ResultLength = 0;
  v6 = 0;
  DestinationString = 0LL;
  KeyValueInformation = 0LL;
  if ( byte_140F11E32 )
  {
    v0 = dword_140E01A48 != 0;
  }
  result = PopOpenPowerKey(&KeyHandle);
  if ( result >= 0 )
  {
    if ( byte_140F11E32 )
    {
      RtlInitUnicodeString(&DestinationString, L"AwayModeEnabled");
      v6 = 0;
      KeyValueInformation = 0LL;
      if ( ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL
        && HIDWORD(KeyValueInformation) )
      {
        v0 = 1;
      }
    }
    result = ZwClose(KeyHandle);
  }
  byte_140F11E30 = v0;
  return result;
}
