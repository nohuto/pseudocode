/*
 * XREFs of RtlpMuiRegConfigListAddLanguage
 * Callers:
 *     RtlpPopulateLanguageConfigList
 * Callees:
 *     _SafeReallocBlob
 */

__int64 __fastcall RtlpMuiRegConfigListAddLanguage(unsigned int **a1, __int64 a2, __int64 a3)
{
  unsigned int *v5; // r10
  unsigned __int16 v6; // r11
  unsigned int v7; // ebx
  unsigned int v8; // r9d
  int i; // r8d
  _WORD *v10; // rsi
  unsigned __int16 v11; // r15
  int j; // r8d
  unsigned int v13; // eax
  unsigned int v14; // esi
  unsigned int *v15; // rcx
  unsigned int *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  int v19; // eax
  ULONG v21; // [rsp+20h] [rbp-48h]
  int v22; // [rsp+28h] [rbp-40h]
  __int64 v23; // [rsp+80h] [rbp+18h] BYREF

  v23 = a3;
  if ( a1 && (v5 = *a1) != 0LL && a2 && (v6 = *(_WORD *)(a2 + 2), v6 >> 14) )
  {
    v7 = 0;
    v8 = *((unsigned __int16 *)v5 + 2);
    for ( i = 0; i < (int)v8; ++i )
    {
      v10 = (_WORD *)(*((_QWORD *)v5 + 1) + 12LL * i);
      v11 = v10[1];
      if ( v11 >> 14 == v6 >> 14 && *v10 == *(_WORD *)a2 )
      {
        if ( i >= 0 )
        {
          for ( j = 0; j < 3; ++j )
          {
            if ( ((v11 >> (2 * j)) & 3) != ((v6 >> (2 * j)) & 3) || v10[j + 3] != *(_WORD *)(a2 + 2LL * j + 6) )
            {
              return 0x40000000;
            }
          }
          return v7;
        }
        break;
      }
    }
    v13 = *((unsigned __int16 *)v5 + 3);
    if ( (unsigned __int16)v8 >= (unsigned __int16)v13 )
    {
      v14 = v8 + 1;
      if ( v8 + 1 >= v13 )
      {
        v15 = 0LL;
        LODWORD(v23) = 0;
        if ( v14 >= v8 )
        {
          v16 = (unsigned int *)SafeReallocBlob(v5, 16LL, v14, 0xCu, v21, v22, &v23);
          v15 = v16;
          if ( v16 )
          {
            *v16 = v23;
            *((_QWORD *)v16 + 1) = v16 + 4;
            *((_WORD *)v16 + 3) = v14;
          }
        }
        if ( !v15 )
        {
          return (unsigned int)-1073741801;
        }
        v5 = v15;
      }
      *a1 = v5;
    }
    v17 = *((_QWORD *)v5 + 1);
    v18 = 3LL * *((unsigned __int16 *)v5 + 2);
    v19 = *(_DWORD *)(a2 + 8);
    *(_QWORD *)(v17 + 4 * v18) = *(_QWORD *)a2;
    *(_DWORD *)(v17 + 4 * v18 + 8) = v19;
    ++*((_WORD *)v5 + 2);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v7;
}
