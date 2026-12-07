/*
 * XREFs of RtlpLangNameInMultiSzString
 * Callers:
 *     _RtlpMuiRegAddBaseLanguage
 *     _RtlpMuiRegValidateAndGetInstallFallbackBase
 *     RtlpAddLanguagesToMultiSZ
 *     RtlpIsALicensedLIPLanguage
 *     RtlpIsALicensedRegularLanguage
 *     RtlpMUIRegPatchLicenseInfortmation
 * Callees:
 *     _wcsicmp
 */

char __fastcall RtlpLangNameInMultiSzString(wchar_t *String1, wchar_t *String2)
{
  const wchar_t *v3; // rbx
  __int64 v5; // rax

  v3 = String1;
  if ( String1 && String2 )
  {
    while ( v3 && *v3 )
    {
      if ( !wcsicmp(v3, String2) )
      {
        return 1;
      }
      v5 = -1LL;
      while ( v3[++v5] != 0 )
      {
        ;
      }
      v3 += v5 + 1;
    }
  }
  return 0;
}
