/*
 * XREFs of RtlpMatchUserLanguage
 * Callers:
 *     LdrpLangFallbackListAppendNode
 *     RtlCultureNameToLCID
 *     RtlLocaleNameToLcid
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 * Callees:
 *     __security_check_cookie
 *     RtlCompareUnicodeStrings
 *     RtlpGetUserLocaleName
 *     wcslen
 */

bool __fastcall RtlpMatchUserLanguage(wchar_t *String, __int64 a2)
{
  size_t v3; // rax
  PCWCH String2[2]; // [rsp+30h] [rbp-D8h] BYREF
  char v6; // [rsp+40h] [rbp-C8h] BYREF

  String2[0] = (PCWCH)11141120;
  String2[1] = (PCWCH)&v6;
  if ( (int)RtlpGetUserLocaleName((PUNICODE_STRING)String2, a2) < 0 )
  {
    return 0;
  }
  LOWORD(v3) = 0;
  if ( String )
  {
    v3 = 2 * wcslen(String);
    if ( v3 >= 0xFFFE )
    {
      LOWORD(v3) = -4;
    }
  }
  return RtlCompareUnicodeStrings(
           String,
           (unsigned __int64)(unsigned __int16)v3 >> 1,
           String2[1],
           (unsigned __int64)LOWORD(String2[0]) >> 1,
           1u) == 0;
}
