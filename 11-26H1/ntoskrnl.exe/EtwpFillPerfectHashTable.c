/*
 * XREFs of EtwpFillPerfectHashTable
 * Callers:
 *     EtwpCreatePerfectHashFunction
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpFillPerfectHashTable(
        __int64 a1,
        unsigned __int16 a2,
        char a3,
        unsigned __int16 a4,
        __int64 a5,
        unsigned __int16 *a6)
{
  __int64 v6; // rax
  int v7; // r14d
  unsigned __int16 v11; // bx
  unsigned __int16 v12; // r11
  unsigned __int16 i; // r8
  __int16 v14; // r9
  unsigned __int16 v15; // dx
  unsigned __int16 v16; // dx
  unsigned int v17; // ebp
  unsigned __int16 j; // r8
  unsigned __int16 v19; // dx
  unsigned __int16 v21; // cx
  __int64 v22; // rax
  unsigned __int16 k; // cx
  __int64 v24; // rdi
  unsigned __int16 m; // cx
  char v26; // al

  v6 = 0LL;
  v7 = a4;
  *a6 = 0;
  v11 = a4 + 1;
  v12 = a4 + 1;
  do
  {
    *(_WORD *)(a5 + 4 * v6 + 2) = -1;
    *(_BYTE *)(a5 + 4 * v6++) = -1;
  }
  while ( v6 != 128 );
  for ( i = 0; i < a2; *(_WORD *)(a5 + 4LL * v15 + 2) = v14 )
  {
    v14 = *(_WORD *)(a1 + 2LL * i);
    v15 = v7 & __ROR2__(v14, a3);
    if ( *(_WORD *)(a5 + 4LL * v15 + 2) != 0xFFFF )
    {
      v21 = 0;
      do
      {
        v22 = v15;
        if ( *(_WORD *)(a5 + 4LL * v15 + 2) == v14 )
        {
          break;
        }
        v15 = *(unsigned __int8 *)(a5 + 4LL * v15);
        ++v21;
        if ( (_BYTE)v15 == 0xFF )
        {
          v15 = v12++;
          *(_BYTE *)(a5 + 4 * v22) = v15;
        }
        if ( v21 > *a6 )
        {
          *a6 = v21;
        }
      }
      while ( *(_WORD *)(a5 + 4LL * v15 + 2) != 0xFFFF );
    }
    ++i;
  }
  v16 = 0;
  v17 = v7 + 1;
  for ( j = v12 - 1; j > v17 && v16 < (unsigned __int16)v7; --j )
  {
    if ( *(_BYTE *)(a5 + 4LL * j) == 0xFF )
    {
      while ( *(_WORD *)(a5 + 4LL * v16 + 2) != 0xFFFF )
      {
        if ( ++v16 >= (unsigned __int16)v7 )
        {
          goto LABEL_8;
        }
      }
      *(_WORD *)(a5 + 4LL * v16 + 2) = *(_WORD *)(a5 + 4LL * j + 2);
      for ( k = 0; k < v12; ++k )
      {
        if ( *(unsigned __int8 *)(a5 + 4LL * k) == j )
        {
          *(_BYTE *)(a5 + 4LL * k) = v16;
          break;
        }
      }
      *(_WORD *)(a5 + 4LL * j + 2) = -1;
      if ( j == v12 - 1 )
      {
        --v12;
      }
    }
    ++v16;
  }
LABEL_8:
  v19 = v12 - 1;
  if ( (unsigned __int16)(v12 - 1) > v17 )
  {
    while ( v11 < v19 )
    {
      if ( *(_WORD *)(a5 + 4LL * v11 + 2) == 0xFFFF )
      {
        v24 = v11;
        *(_WORD *)(a5 + 4LL * v11 + 2) = *(_WORD *)(a5 + 4LL * v19 + 2);
        for ( m = 0; m < v12; ++m )
        {
          if ( *(unsigned __int8 *)(a5 + 4LL * m) == v19 )
          {
            *(_BYTE *)(a5 + 4LL * m) = v11;
            break;
          }
        }
        v26 = *(_BYTE *)(a5 + 4LL * v19--);
        --v12;
        ++v11;
        *(_BYTE *)(a5 + 4 * v24) = v26;
        if ( v19 <= v17 )
        {
          return v12;
        }
      }
      else
      {
        ++v11;
      }
    }
  }
  return v12;
}
