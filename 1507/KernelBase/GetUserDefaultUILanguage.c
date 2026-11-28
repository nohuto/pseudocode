/*
 * XREFs of GetUserDefaultUILanguage @ 0x180010640
 * Callers:
 *     GetTimeZoneInformation @ 0x1800100D0 (GetTimeZoneInformation.c)
 *     GetThreadUILanguage @ 0x1800178E0 (GetThreadUILanguage.c)
 *     GetLocaleInfoHelper @ 0x18001B9F0 (GetLocaleInfoHelper.c)
 *     ConvertTimeZoneMuiStrings @ 0x1800528D0 (ConvertTimeZoneMuiStrings.c)
 *     EnumResourceLanguagesInternal @ 0x1800714F8 (EnumResourceLanguagesInternal.c)
 *     GetFallbackDisplayName @ 0x18009DDB0 (GetFallbackDisplayName.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x1800A547C (AltGetSystemDefaultUILanguage.c)
 */

LANGID __stdcall GetUserDefaultUILanguage()
{
  LANGID result; // ax
  LANGID v1; // [rsp+30h] [rbp+8h] BYREF

  if ( !(unsigned int)RtlpQueryDefaultUILanguage(&v1, 0LL) )
    return v1;
  result = AltGetSystemDefaultUILanguage();
  if ( !result )
    return 1033;
  return result;
}
