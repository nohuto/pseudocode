/*
 * XREFs of SetRegValue @ 0x1800069A8
 * Callers:
 *     _AddMUIStringToCache @ 0x180006980 (_AddMUIStringToCache.c)
 *     SetCurrentUserRegValue @ 0x18009EEBC (SetCurrentUserRegValue.c)
 *     SetTwoDigitYearInfo @ 0x18009FC34 (SetTwoDigitYearInfo.c)
 *     SetUserGeoID @ 0x1800A7B60 (SetUserGeoID.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, a3, a4);
}
