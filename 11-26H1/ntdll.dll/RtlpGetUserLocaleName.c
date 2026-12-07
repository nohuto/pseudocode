/*
 * XREFs of RtlpGetUserLocaleName
 * Callers:
 *     RtlLCIDToCultureName
 *     RtlLcidToLocaleName
 *     RtlpMatchUserLanguage
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtQueryValueKey
 *     RtlInitUnicodeString
 *     RtlpGetLocaleDataKey
 */

__int64 __fastcall RtlpGetUserLocaleName(PUNICODE_STRING DestinationString, __int64 a2)
{
  void *LocaleDataKey; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+38h] [rbp-D0h] BYREF
  int v7; // [rsp+3Ch] [rbp-CCh]
  unsigned int Size; // [rsp+40h] [rbp-C8h]
  size_t Size_4; // [rsp+44h] [rbp-C4h] BYREF

  ResultLength = 0;
  LocaleDataKey = (void *)RtlpGetLocaleDataKey((__int64)DestinationString, a2);
  if ( !LocaleDataKey
    || NtQueryValueKey(
         LocaleDataKey,
         &`RtlpGetUserLocaleName'::`2'::KeyValueName,
         KeyValuePartialInformation,
         KeyValueInformation,
         0xBAu,
         &ResultLength) < 0
    || v7 != 1
    || (Size & 1) != 0
    || !Size
    || *((_WORD *)&Size + ((unsigned __int64)Size >> 1) + 1)
    || Size > DestinationString->MaximumLength )
  {
    return 3221225473LL;
  }
  memmove(DestinationString->Buffer, &Size_4, Size);
  RtlInitUnicodeString(DestinationString, DestinationString->Buffer);
  return 0LL;
}
