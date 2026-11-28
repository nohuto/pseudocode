/*
 * XREFs of NlsConvertIntegerToString @ 0x18000DDA0
 * Callers:
 *     QueryRegSortVersionDll @ 0x18000A740 (QueryRegSortVersionDll.c)
 *     IsValidLocale @ 0x18000E430 (IsValidLocale.c)
 *     GetCPFileNameFromRegistry @ 0x18002A870 (GetCPFileNameFromRegistry.c)
 *     Internal_EnumUILanguages @ 0x180051830 (Internal_EnumUILanguages.c)
 *     GetGeoInfoW @ 0x18005DE10 (GetGeoInfoW.c)
 *     GetTwoDigitYearInfo @ 0x180069860 (GetTwoDigitYearInfo.c)
 *     IsValidLanguageGroup @ 0x18009E150 (IsValidLanguageGroup.c)
 *     SetTwoDigitYearInfo @ 0x18009FC34 (SetTwoDigitYearInfo.c)
 *     IsValidSortId @ 0x1800A3C48 (IsValidSortId.c)
 *     GetCodePageDLLPathName @ 0x1800A6300 (GetCodePageDLLPathName.c)
 *     SetUserGeoID @ 0x1800A7B60 (SetUserGeoID.c)
 * Callees:
 *     StringCchCopyW @ 0x180013EE0 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall NlsConvertIntegerToString(ULONG a1, ULONG a2, unsigned int a3, wchar_t *a4, unsigned int cchDest)
{
  unsigned int v5; // ebx
  NTSTATUS result; // eax
  int v9; // esi
  unsigned int i; // eax
  _UNICODE_STRING String; // [rsp+20h] [rbp-438h] BYREF
  char v12; // [rsp+30h] [rbp-428h] BYREF

  v5 = cchDest;
  if ( cchDest >= 0x200 )
    return -2147483643;
  String.Length = 2 * cchDest;
  String.MaximumLength = 2 * cchDest;
  String.Buffer = (PWCH)&v12;
  result = RtlIntegerToUnicodeString(a1, a2, &String);
  v9 = 0;
  if ( result >= 0 )
  {
    for ( i = String.Length >> 1; i < a3; ++i )
    {
      if ( !v5 )
        return -1073741823;
      *a4++ = 48;
      --v5;
    }
    if ( StringCchCopyW(a4, v5, String.Buffer) < 0 )
      return -1073741823;
    return v9;
  }
  return result;
}
