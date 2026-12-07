/*
 * XREFs of RtlpMuiRegGetOrAddLangInfo
 * Callers:
 *     _RtlpMuiRegAddBaseLanguage
 *     _RtlpMuiRegValidateInstalled
 *     RtlpMuiRegAddLanguageByName
 * Callees:
 *     _SafeReallocBlob
 *     RtlpMuiRegGetLangInfoIndex
 */

__int64 __fastcall RtlpMuiRegGetOrAddLangInfo(__int64 *a1, __int64 a2, __int16 *a3)
{
  __int64 v6; // rbx
  __int16 LangInfoIndex; // dx
  int v8; // eax
  unsigned int v9; // esi
  unsigned int v10; // ecx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v15; // [rsp+20h] [rbp-58h]
  int v16; // [rsp+28h] [rbp-50h]
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF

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
  if ( LangInfoIndex < 0 )
  {
    v8 = *(unsigned __int16 *)(v6 + 6);
    if ( (unsigned __int16)v8 < *(_WORD *)(v6 + 4) )
    {
LABEL_15:
      LangInfoIndex = *(_WORD *)(v6 + 6);
      v12 = 28LL * LangInfoIndex;
      *(_WORD *)(v6 + 6) = LangInfoIndex + 1;
      v13 = *(_QWORD *)(v6 + 16);
      *(_OWORD *)(v12 + v13) = *(_OWORD *)a2;
      *(_OWORD *)(v12 + v13 + 12) = *(_OWORD *)(a2 + 12);
      goto LABEL_16;
    }
    v9 = v8 + 4;
    v10 = *(unsigned __int16 *)(v6 + 6);
    if ( v8 + 4 < (unsigned int)*(unsigned __int16 *)(v6 + 4) )
    {
LABEL_14:
      *a1 = v6;
      goto LABEL_15;
    }
    LODWORD(v17) = 0;
    v11 = 0LL;
    if ( v9 >= v10 )
    {
      v11 = SafeReallocBlob((PVOID)v6, 0x18u, v9, 0x1Cu, v15, v16, (unsigned int *)&v17);
      if ( !v11 )
      {
        return 3221225495LL;
      }
      *(_DWORD *)v11 = v17;
      v11[2] = v11 + 3;
      *((_WORD *)v11 + 2) = v9;
    }
    if ( v11 )
    {
      v6 = (__int64)v11;
      goto LABEL_14;
    }
    return 3221225495LL;
  }
LABEL_16:
  if ( a3 )
  {
    *a3 = LangInfoIndex;
  }
  return 0LL;
}
