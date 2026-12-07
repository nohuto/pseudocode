/*
 * XREFs of RtlpMuiRegAddLanguageByName
 * Callers:
 *     _RtlpMuiRegLoadInstalledFromKey
 * Callees:
 *     __security_check_cookie
 *     _RtlpMuiRegInitAnyLanguage
 *     _RtlpMuiRegInitLIPLanguage
 *     _RtlpMuiRegPopulateBaseLanguages
 *     RtlpIsALicensedLIPLanguage
 *     RtlpIsALicensedRegularLanguage
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegGetOrAddLangInfo
 */

__int64 __fastcall RtlpMuiRegAddLanguageByName(__int64 a1, void *a2, WCHAR *a3, __int16 a4, int a5, __int16 *a6)
{
  __int64 result; // rax
  char v10; // cl
  bool v11; // sf
  __int16 v12; // ax
  unsigned int v13; // [rsp+30h] [rbp-30h] BYREF
  _WORD v14[16]; // [rsp+38h] [rbp-28h] BYREF

  memset(v14, 0, 28);
  result = RtlpMuiRegInitAnyLanguage(a1, (__int64)v14, a3, a4);
  if ( (int)result < 0 )
  {
    return result;
  }
  v10 = v14[0];
  if ( (v14[0] & 4) != 0 )
  {
    result = RtlpMuiRegInitLIPLanguage(a1, a2, v14);
    goto LABEL_4;
  }
  if ( (v14[0] & 2) != 0 )
  {
    v13 = 0;
    if ( !a1 || !a2 )
    {
      result = 3221225485LL;
LABEL_14:
      if ( (int)result < 0 )
      {
        return result;
      }
      goto LABEL_15;
    }
    v11 = RtlpMuiRegPopulateBaseLanguages((LANGID *)a1, a2, (__int64)v14, &v13) < 0;
    v12 = v14[0];
    if ( v11 )
    {
      v12 = v14[0] | 0x1000;
      v14[0] |= 0x1000u;
    }
    if ( !v13 )
    {
      v14[0] = v12 | 0x1000;
    }
    result = 0LL;
LABEL_4:
    v10 = v14[0];
    goto LABEL_14;
  }
LABEL_15:
  if ( (v10 & 4) != 0 )
  {
    result = RtlpIsALicensedLIPLanguage(a1, a3);
  }
  else
  {
    result = RtlpIsALicensedRegularLanguage(a1, a3);
  }
  if ( (int)result >= 0 )
  {
    v14[0] |= 0x820u;
    RtlpMuiRegAddAlternateCodePage((__int64)v14, a2);
    return RtlpMuiRegGetOrAddLangInfo((__int64 *)(a1 + 24), (__int64)v14, a6);
  }
  return result;
}
