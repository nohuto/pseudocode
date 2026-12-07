/*
 * XREFs of RtlpMuiRegGetFallbackLanguagesAsMultiSZ
 * Callers:
 *     RtlGetUILanguageInfo
 * Callees:
 *     RtlpMuiRegGetFallbackLanguageInfoByIndex
 *     RtlpMuiRegTryToAppendLangId
 *     RtlpMuiRegTryToAppendLanguageName
 */

__int64 __fastcall RtlpMuiRegGetFallbackLanguagesAsMultiSZ(
        char a1,
        __int64 a2,
        _WORD *a3,
        unsigned int *a4,
        wchar_t *a5)
{
  unsigned int v9; // edi
  unsigned int v10; // ebp
  wchar_t *v11; // rbx
  unsigned int v12; // edx
  int v13; // esi
  int v14; // r12d
  int v15; // eax
  unsigned int v16; // [rsp+30h] [rbp-78h] BYREF
  _OWORD v17[7]; // [rsp+38h] [rbp-70h] BYREF
  __int16 v18; // [rsp+C0h] [rbp+18h] BYREF

  v16 = 0;
  memset(v17, 0, 28);
  if ( !a3 || !a2 || !a4 )
  {
    return 3221225485LL;
  }
  v9 = *a4;
  v10 = 0;
  v11 = a5;
  if ( (*a3 & 0x406) == 0 )
  {
    goto LABEL_7;
  }
  v13 = 0;
  v14 = a1 & 4;
  while ( v13 < 4 )
  {
    if ( (int)RtlpMuiRegGetFallbackLanguageInfoByIndex(a2, (__int64)a3, (unsigned __int16)v13, (__int64)a4, &v18, v17) >= 0 )
    {
      v15 = v14
          ? RtlpMuiRegTryToAppendLangId(a2, (__int64)v17, &v16, v11, v9)
          : RtlpMuiRegTryToAppendLanguageName(a2, (__int64)v17, &v16, v11, v9);
      v10 = v15;
      if ( v15 < 0 )
      {
        return v10;
      }
    }
    ++v13;
  }
  v12 = v16;
  if ( !v16 )
  {
LABEL_7:
    if ( v11 && v9 )
    {
      *v11 = 0;
    }
    v12 = 1;
  }
  if ( v11 )
  {
    if ( v12 < v9 )
    {
      v11[v12] = 0;
    }
    else
    {
      if ( v9 )
      {
        *v11 = 0;
      }
      if ( v9 > 1 )
      {
        v11[1] = 0;
      }
    }
  }
  *a4 = v12 + 1;
  return v10;
}
