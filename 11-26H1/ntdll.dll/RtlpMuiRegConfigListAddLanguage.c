/*
 * XREFs of RtlpMuiRegConfigListAddLanguage
 * Callers:
 *     RtlpPopulateLanguageConfigList
 * Callees:
 *     _SafeReallocBlob
 */

__int64 __fastcall RtlpMuiRegConfigListAddLanguage(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // r10
  __int16 v6; // dx
  unsigned int v7; // ebx
  unsigned int v8; // r9d
  int i; // r8d
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  _WORD *v14; // r11
  int j; // r8d
  unsigned int v16; // esi
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  int v19; // [rsp+20h] [rbp-38h]
  int v20; // [rsp+28h] [rbp-30h]
  __int64 v21; // [rsp+70h] [rbp+18h] BYREF

  v21 = a3;
  if ( a1 && (v5 = (_QWORD *)*a1) != 0LL && a2 && (v6 = *(_WORD *)(a2 + 2) >> 14, (_BYTE)v6) )
  {
    v7 = 0;
    v8 = *((unsigned __int16 *)v5 + 2);
    for ( i = 0; ; ++i )
    {
      if ( i >= (int)v8 )
      {
        goto LABEL_7;
      }
      v14 = (_WORD *)(v5[1] + 12LL * i);
      if ( v14[1] >> 14 == (_BYTE)v6 && *v14 == *(_WORD *)a2 )
      {
        break;
      }
    }
    if ( i < 0 )
    {
LABEL_7:
      if ( (unsigned __int16)v8 >= *((_WORD *)v5 + 3) )
      {
        v16 = v8 + 1;
        if ( v8 + 1 >= *((unsigned __int16 *)v5 + 3) )
        {
          v17 = 0LL;
          LODWORD(v21) = 0;
          if ( v16 >= v8 )
          {
            v18 = SafeReallocBlob(v5, 0x10u, v16, 0xCu, v19, v20, (unsigned int *)&v21);
            v17 = v18;
            if ( v18 )
            {
              *(_DWORD *)v18 = v21;
              v18[1] = v18 + 2;
              *((_WORD *)v18 + 3) = v16;
            }
          }
          if ( !v17 )
          {
            return (unsigned int)-1073741801;
          }
          v5 = v17;
        }
        *a1 = v5;
      }
      v10 = v5[1];
      v11 = 3LL * *((unsigned __int16 *)v5 + 2);
      v12 = *(_DWORD *)(a2 + 8);
      *(_QWORD *)(v10 + 4 * v11) = *(_QWORD *)a2;
      *(_DWORD *)(v10 + 4 * v11 + 8) = v12;
      ++*((_WORD *)v5 + 2);
      return v7;
    }
    for ( j = 0; j < 3; ++j )
    {
      if ( ((v14[1] >> (2 * j)) & 3) != ((*(_WORD *)(a2 + 2) >> (2 * j)) & 3)
        || v14[j + 3] != *(_WORD *)(a2 + 2LL * j + 6) )
      {
        return 0x40000000;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v7;
}
