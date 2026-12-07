/*
 * XREFs of PopLidReliabilityInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     PdcPoLidReliabilityUpdateCallback
 *     PopOpenPersistedRegistryKey
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwQueryValueKey
 */

_QWORD *__fastcall PopLidReliabilityInit(__int64 a1)
{
  char v1; // di
  HANDLE KeyHandle; // [rsp+30h] [rbp-40h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-30h] BYREF
  __int128 KeyValueInformation; // [rsp+50h] [rbp-20h] BYREF
  int v7; // [rsp+60h] [rbp-10h]

  KeyHandle = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  v7 = 0;
  v1 = 1;
  KeyValueInformation = 0LL;
  if ( (int)PopOpenPersistedRegistryKey(a1, &KeyHandle) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"LidReliabilityState");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x14u,
           &ResultLength) >= 0 )
    {
      v1 = BYTE12(KeyValueInformation) != 0;
    }
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
  }
  return PdcPoLidReliabilityUpdateCallback(v1);
}
