/*
 * XREFs of DeleteRegValue @ 0x1800A7DB8
 * Callers:
 *     DeleteCurrentUserRegValue @ 0x18009D870 (DeleteCurrentUserRegValue.c)
 *     NlsSetSingleOverride @ 0x18009E4D0 (NlsSetSingleOverride.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DeleteRegValue(HANDLE KeyHandle, const WCHAR *a2)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtDeleteValueKey(KeyHandle, &DestinationString);
}
