/*
 * XREFs of RtlpMuiRegGetOrAddLangInfo
 * Callers:
 *     _RtlpMuiRegAddBaseLanguage
 *     _RtlpMuiRegValidateInstalled
 *     RtlpMuiRegAddLanguageByName
 * Callees:
 *     RtlpMuiRegGetLangInfoIndex
 *     RtlpMuiRegGrowLanguages
 */

__int64 __fastcall RtlpMuiRegGetOrAddLangInfo(__int64 *a1, __int64 a2, __int16 *a3)
{
  __int64 v6; // rbx
  __int16 LangInfoIndex; // ax
  __int16 v8; // dx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v6 = *a1;
  if ( !*a1 || !a2 || !*(_WORD *)(a2 + 4) && *(__int16 *)(a2 + 6) < 0 )
  {
    return 3221225485LL;
  }
  LangInfoIndex = RtlpMuiRegGetLangInfoIndex(*a1, (_WORD *)a2);
  v8 = LangInfoIndex;
  if ( LangInfoIndex < 0 )
  {
    if ( *(_WORD *)(v6 + 6) >= *(_WORD *)(v6 + 4) )
    {
      v9 = RtlpMuiRegGrowLanguages(v6, (unsigned __int16)LangInfoIndex);
      v6 = (__int64)v9;
      if ( !v9 )
      {
        return 3221225495LL;
      }
      *a1 = (__int64)v9;
    }
    v8 = *(_WORD *)(v6 + 6);
    v10 = 28LL * v8;
    *(_WORD *)(v6 + 6) = v8 + 1;
    v11 = *(_QWORD *)(v6 + 16);
    *(_OWORD *)(v10 + v11) = *(_OWORD *)a2;
    *(_OWORD *)(v10 + v11 + 12) = *(_OWORD *)(a2 + 12);
  }
  if ( a3 )
  {
    *a3 = v8;
  }
  return 0LL;
}
