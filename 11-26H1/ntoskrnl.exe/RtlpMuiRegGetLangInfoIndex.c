/*
 * XREFs of RtlpMuiRegGetLangInfoIndex
 * Callers:
 *     RtlpMuiRegGetOrAddLangInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpMuiRegGetLangInfoIndex(__int64 a1, _WORD *a2)
{
  __int16 v3; // bx
  __int64 v4; // rbp
  __int64 v5; // rdx
  __int64 i; // r10
  _WORD *v8; // r9
  unsigned __int16 v9; // di
  unsigned __int16 v10; // si
  unsigned int j; // r11d

  if ( a1 )
  {
    if ( a2 )
    {
      v3 = a2[2];
      if ( v3 || (__int16)a2[3] >= 0 )
      {
        v4 = *(_QWORD *)(a1 + 16);
        v5 = ((__int64)a2 - v4) / 28;
        if ( v5 >= 0 && v5 < *(unsigned __int16 *)(a1 + 6) )
        {
          return (unsigned __int16)v5;
        }
        for ( i = 0LL; i < *(unsigned __int16 *)(a1 + 6); ++i )
        {
          v8 = (_WORD *)(v4 + 28 * i);
          if ( *v8 == *a2 && v8[2] == v3 && v8[3] == a2[3] && v8[5] == a2[5] )
          {
            v9 = a2[4];
            v10 = v8[4];
            if ( v10 >> 14 == v9 >> 14 )
            {
              for ( j = 0; j < 4; ++j )
              {
                if ( ((v10 >> (2 * j)) & 3) != ((v9 >> (2 * j)) & 3) || v8[j + 6] != a2[j + 6] )
                {
                  goto LABEL_20;
                }
              }
              return (unsigned __int16)i;
            }
          }
LABEL_20:
          ;
        }
      }
    }
  }
  return 0xFFFFFFFFLL;
}
