/*
 * XREFs of RtlpIsCustomLocale
 * Callers:
 *     LdrpLangFallbackListAppendNode
 *     RtlCultureNameToLCID
 *     RtlGetNeutralFallback
 *     RtlGetParentLocaleName
 *     RtlIsValidLocaleName
 *     RtlLocaleNameToLcid
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 * Callees:
 *     __security_check_cookie
 *     NtQueryValueKey
 *     RtlpGetCustomCultureRegKey
 *     wcslen
 */

bool __fastcall RtlpIsCustomLocale(wchar_t *String)
{
  void *CustomCultureRegKey; // rdi
  size_t v3; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-A8h] BYREF
  UNICODE_STRING ValueName; // [rsp+38h] [rbp-A0h] BYREF
  _BYTE KeyValueInformation[120]; // [rsp+48h] [rbp-90h] BYREF

  ResultLength = 0;
  ValueName = 0LL;
  CustomCultureRegKey = (void *)RtlpGetCustomCultureRegKey();
  if ( !CustomCultureRegKey || !*String )
  {
    return 0;
  }
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = String;
  v3 = 2 * wcslen(String);
  if ( v3 >= 0xFFFE )
  {
    LOWORD(v3) = -4;
  }
  ValueName.Length = v3;
  ValueName.MaximumLength = v3 + 2;
  return NtQueryValueKey(
           CustomCultureRegKey,
           &ValueName,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x78u,
           &ResultLength) >= 0;
}
