/*
 * XREFs of FoldLigatures @ 0x1800A0E58
 * Callers:
 *     FoldStringW @ 0x1800016E0 (FoldStringW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetCharExpansion @ 0x1800A0FC4 (GetCharExpansion.c)
 */

__int64 __fastcall FoldLigatures(unsigned __int16 *a1, int a2, _WORD *a3, int a4)
{
  unsigned int v4; // r11d
  unsigned __int16 *v5; // r10
  _WORD *v6; // rsi
  unsigned __int64 v7; // rdi
  _WORD *v8; // rbx
  unsigned __int64 v9; // r8
  __int64 CharExpansion; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  _WORD *v15; // rax
  __int16 v16; // r9
  __int64 v17; // r10
  __int16 v18; // cx
  DWORD v19; // ecx

  v4 = a2;
  v5 = a1;
  v6 = a3;
  v7 = (unsigned __int64)&a1[a2];
  v8 = &a3[a4];
  if ( a4 >= 0 && a2 >= 0 )
  {
    if ( !a4 )
    {
      v9 = (unsigned __int64)(2LL * a2 + 1) >> 1;
      if ( (unsigned __int64)a1 > v7 )
        v9 = 0LL;
      if ( v9 )
      {
        do
        {
          CharExpansion = GetCharExpansion(*v5);
          if ( CharExpansion )
          {
            ++v4;
            if ( *(_WORD *)(CharExpansion + 4) )
              ++v4;
          }
          v5 = (unsigned __int16 *)(v13 + 2);
        }
        while ( v12 + 1 < v11 );
      }
      return v4;
    }
    if ( (unsigned __int64)a1 >= v7 )
      return (unsigned int)(a3 - v6);
    while ( 1 )
    {
      v15 = (_WORD *)GetCharExpansion(*v5);
      if ( !v15 )
        break;
      if ( a3 >= v8 - 1 )
        goto LABEL_23;
      *a3 = *v15;
      a3[1] = v15[1];
      a3 += 2;
      v18 = v15[2];
      if ( v18 )
      {
        if ( a3 >= v8 )
          goto LABEL_23;
        *a3 = v18;
LABEL_20:
        ++a3;
      }
      v5 = (unsigned __int16 *)(v17 + 2);
      if ( (unsigned __int64)v5 >= v7 )
        return (unsigned int)(a3 - v6);
    }
    if ( a3 >= v8 )
    {
LABEL_23:
      v19 = 122;
      goto LABEL_25;
    }
    *a3 = v16;
    goto LABEL_20;
  }
  v19 = 87;
LABEL_25:
  SetLastError_0(v19);
  return 0LL;
}
