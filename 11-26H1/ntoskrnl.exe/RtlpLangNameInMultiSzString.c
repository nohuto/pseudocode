/*
 * XREFs of RtlpLangNameInMultiSzString
 * Callers:
 *     _RtlpMuiRegAddBaseLanguage
 *     _RtlpMuiRegValidateAndGetInstallFallbackBase
 *     RtlpIsALicensedLIPLanguage
 *     RtlpIsALicensedRegularLanguage
 * Callees:
 *     _wcsicmp
 */

char __fastcall RtlpLangNameInMultiSzString(wchar_t *Str1, wchar_t *Str2)
{
  const wchar_t *v3; // rbx
  char v4; // di
  __int64 v6; // rax

  v3 = Str1;
  v4 = 0;
  if ( Str1 && Str2 )
  {
    while ( v3 && *v3 )
    {
      if ( !wcsicmp(v3, Str2) )
      {
        return 1;
      }
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( v3[v6] );
      v3 += v6 + 1;
    }
  }
  return v4;
}
