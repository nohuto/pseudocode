/*
 * XREFs of RtlpMuiRegGetOrAddString
 * Callers:
 *     _RtlMuiRegAddLIPParent
 *     _RtlpMuiRegAddNeutralLanguage
 *     _RtlpMuiRegInitAnyLanguage
 *     _RtlpMuiRegValidateInstalled
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegGetFallbackLanguageInfoByName
 *     RtlpMuiRegGetLanguageSpec
 *     RtlpPopulateLanguageConfigList
 * Callees:
 *     _wcsicmp
 *     memmove
 *     RtlpMuiRegGetOrAddStringToPool
 *     RtlpMuiRegGrowStringPool
 */

__int64 __fastcall RtlpMuiRegGetOrAddString(__int64 a1, __int64 a2, char a3, _WORD *a4)
{
  unsigned __int128 v4; // rax
  const wchar_t *v6; // rsi
  int v9; // r12d
  bool v10; // r10
  __int64 v11; // rdi
  unsigned int v12; // ebp
  int i; // ebx
  const wchar_t *v14; // rcx
  int v15; // r8d
  __int64 result; // rax
  __int64 v17; // r9
  unsigned __int16 v18; // cx
  unsigned __int64 v19; // kr00_8
  const void **v20; // rax
  __int64 v21; // [rsp+20h] [rbp-48h]
  bool v22; // [rsp+70h] [rbp+8h]
  __int16 v23; // [rsp+88h] [rbp+20h]

  *((_QWORD *)&v4 + 1) = a2;
  v6 = (const wchar_t *)*((_QWORD *)&v4 + 1);
  if ( !a1 || !*((_QWORD *)&v4 + 1) || !**((_WORD **)&v4 + 1) )
  {
    LOWORD(i) = -1;
    goto LABEL_28;
  }
  v9 = *(_DWORD *)a1 & 2;
  v10 = a3 && v9;
  v11 = *(_QWORD *)(a1 + 32);
  v12 = 0;
  v22 = v10;
  if ( v11 )
  {
    for ( i = 0; i < *(unsigned __int16 *)(v11 + 6); ++i )
    {
      *((_QWORD *)&v4 + 1) = *(__int16 *)(*(_QWORD *)(v11 + 16) + 2LL * i);
      v14 = (const wchar_t *)(*(_QWORD *)(v11 + 24) + 2LL * *((_QWORD *)&v4 + 1));
      if ( v14 == v6 || !wcsicmp(v14, v6) )
      {
        if ( i >= 0 )
        {
          goto LABEL_13;
        }
        break;
      }
    }
    v10 = v22;
  }
  v15 = 0;
  LOWORD(i) = -1;
  if ( v11 )
  {
    *(_QWORD *)&v4 = -1LL;
    do
    {
      *(_QWORD *)&v4 = v4 + 1;
    }
    while ( v6[(_QWORD)v4] );
    v17 = *(unsigned __int16 *)(v11 + 10);
    *((_QWORD *)&v4 + 1) = v4 + 1;
    v23 = v4 + 1;
    v21 = v17;
    if ( (__int64)v4 + v17 + 1 > (unsigned __int64)*(unsigned __int16 *)(v11 + 8) )
    {
      v15 = v4 + 1;
    }
    else if ( v10 )
    {
      v18 = *(_WORD *)(v11 + 6);
      if ( v18 < *(_WORD *)(v11 + 4) )
      {
        v19 = v4 + 1;
        v4 = *((unsigned __int64 *)&v4 + 1) * (unsigned __int128)2uLL;
        if ( is_mul_ok(v19, 2uLL) )
        {
          LOWORD(i) = *(_WORD *)(v11 + 6);
          *(_WORD *)(v11 + 6) = v18 + 1;
          *(_WORD *)(v11 + 10) = v17 + 1;
          memmove((void *)(*(_QWORD *)(v11 + 24) + 2LL * (__int16)v17), v6, v4);
          *(_WORD *)(v11 + 10) += v23;
          *((_QWORD *)&v4 + 1) = v21;
          *(_WORD *)(*(_QWORD *)(v11 + 16) + 2LL * (unsigned __int16)i) = v21;
        }
LABEL_13:
        v15 = 0;
      }
    }
  }
  if ( (i & 0x8000u) != 0 )
  {
    if ( a3 )
    {
      v20 = RtlpMuiRegGrowStringPool(*(const void ***)(a1 + 32), *((__int64 *)&v4 + 1), v15, v9 == 0);
      if ( v20 )
      {
        *(_DWORD *)a1 |= 2u;
        *(_QWORD *)(a1 + 32) = v20;
        LOWORD(i) = RtlpMuiRegGetOrAddStringToPool((__int64)v20, v6, 1, 0LL);
        if ( (i & 0x8000u) != 0 )
        {
          v12 = -1073741801;
        }
      }
      else
      {
        v12 = -1073741801;
      }
      goto LABEL_15;
    }
LABEL_28:
    v12 = -1073741811;
  }
LABEL_15:
  result = v12;
  if ( a4 )
  {
    *a4 = i;
  }
  return result;
}
