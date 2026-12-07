/*
 * XREFs of RtlpIsALicensedRegularLanguage
 * Callers:
 *     _RtlpMuiRegValidateInstalled
 *     RtlpMuiRegAddLanguageByName
 * Callees:
 *     RtlpLangNameInMultiSzString
 */

__int64 __fastcall RtlpIsALicensedRegularLanguage(_QWORD *a1, wchar_t *a2)
{
  wchar_t *v4; // rcx
  wchar_t *v5; // rcx
  wchar_t *v6; // rcx
  __int64 result; // rax
  int v8; // ecx

  if ( !a1 )
  {
    return 3221225524LL;
  }
  v4 = (wchar_t *)a1[17];
  if ( v4 )
  {
    if ( !RtlpLangNameInMultiSzString(v4, a2) )
    {
      return 3221225524LL;
    }
  }
  v5 = (wchar_t *)a1[16];
  if ( v5 )
  {
    v8 = -(RtlpLangNameInMultiSzString(v5, a2) == 0);
    return v8 & 0xC0000034;
  }
  v6 = (wchar_t *)a1[19];
  result = 0LL;
  if ( v6 )
  {
    v8 = -(RtlpLangNameInMultiSzString(v6, a2) != 0);
    return v8 & 0xC0000034;
  }
  return result;
}
