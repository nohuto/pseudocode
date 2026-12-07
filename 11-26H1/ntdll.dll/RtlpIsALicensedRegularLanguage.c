/*
 * XREFs of RtlpIsALicensedRegularLanguage
 * Callers:
 *     _RtlpMuiRegValidateInstalled
 *     GetLCIDFromLangListNodeWithLICCheck
 *     RtlpMuiRegAddLanguageByName
 *     RtlpMUIRegPatchLicenseInfortmation
 * Callees:
 *     _wcsicmp
 *     RtlpLangNameInMultiSzString
 */

__int64 __fastcall RtlpIsALicensedRegularLanguage(__int64 a1, wchar_t *a2)
{
  const wchar_t *v4; // rbx
  unsigned int v5; // edx
  wchar_t *v7; // rcx
  char v8; // al
  unsigned int v9; // edx
  __int64 v10; // rax

  if ( !a1 )
  {
    return 3221225524LL;
  }
  v4 = *(const wchar_t **)(a1 + 136);
  if ( v4 )
  {
    if ( a2 )
    {
      while ( v4 && *v4 )
      {
        if ( !wcsicmp(v4, a2) )
        {
          goto LABEL_7;
        }
        v10 = -1LL;
        while ( v4[++v10] != 0 )
        {
          ;
        }
        v4 += v10 + 1;
      }
    }
    return (unsigned int)-1073741772;
  }
LABEL_7:
  v7 = *(wchar_t **)(a1 + 128);
  if ( !v7 )
  {
    v5 = 0;
    if ( *(_QWORD *)(a1 + 152) )
    {
      return RtlpLangNameInMultiSzString(*(wchar_t **)(a1 + 152), a2) != 0 ? 0xC0000034 : 0;
    }
    return v5;
  }
  v8 = RtlpLangNameInMultiSzString(v7, a2);
  v9 = -1073741772;
  if ( v8 )
  {
    return 0;
  }
  return v9;
}
