/*
 * XREFs of RtlpMuiRegAddLanguageByName
 * Callers:
 *     _RtlpMuiRegLoadInstalledFromKey
 * Callees:
 *     __security_check_cookie
 *     _RtlpMuiRegInitAnyLanguage
 *     _RtlpMuiRegInitLIPLanguage
 *     _RtlpMuiRegInitPartialLanguage
 *     RtlpIsALicensedLIPLanguage
 *     RtlpIsALicensedRegularLanguage
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegGetOrAddLangInfo
 */

__int64 __fastcall RtlpMuiRegAddLanguageByName(__int64 a1, void *a2, WCHAR *a3, __int16 a4, int a5, __int16 *a6)
{
  __int64 result; // rax
  char v10; // al
  _WORD v11[16]; // [rsp+20h] [rbp-48h] BYREF

  memset(v11, 0, 28);
  result = RtlpMuiRegInitAnyLanguage(a1, (__int64)v11, a3, a4);
  if ( (int)result < 0 )
  {
    return result;
  }
  v10 = v11[0];
  if ( (v11[0] & 4) != 0 )
  {
    result = RtlpMuiRegInitLIPLanguage(a1, a2, v11);
LABEL_4:
    if ( (int)result < 0 )
    {
      return result;
    }
    v10 = v11[0];
    goto LABEL_6;
  }
  if ( (v11[0] & 2) != 0 )
  {
    result = RtlpMuiRegInitPartialLanguage((LANGID *)a1, a2, v11);
    goto LABEL_4;
  }
LABEL_6:
  if ( (v10 & 4) != 0 )
  {
    result = RtlpIsALicensedLIPLanguage(a1, a3);
  }
  else
  {
    result = RtlpIsALicensedRegularLanguage((_QWORD *)a1, a3);
  }
  if ( (int)result >= 0 )
  {
    v11[0] |= 0x820u;
    RtlpMuiRegAddAlternateCodePage((__int64)v11, a2);
    return RtlpMuiRegGetOrAddLangInfo((__int64 *)(a1 + 24), (__int64)v11, a6);
  }
  return result;
}
