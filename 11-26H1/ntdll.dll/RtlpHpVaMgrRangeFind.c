/*
 * XREFs of RtlpHpVaMgrRangeFind
 * Callers:
 *     RtlpHpVaMgrAlloc
 * Callees:
 *     RtlSparseArrayElementAllocated
 */

unsigned __int64 __fastcall RtlpHpVaMgrRangeFind(__int64 a1, unsigned __int16 a2, unsigned __int16 a3, _QWORD *a4)
{
  __int64 v4; // r11
  unsigned __int64 v7; // rbx
  int v8; // ecx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  __int64 v12; // r9
  __int64 v13; // r11
  __int64 v14; // rdi
  __int64 v15; // rsi
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdx
  _QWORD *v18; // rax
  unsigned __int64 v19; // rax

  v4 = a2;
  v7 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(a1 + 16) & 1) != 0 && v7 )
  {
    v7 ^= a1 + 8;
  }
  v8 = *(_BYTE *)(a1 + 16) & 1;
  v9 = 0LL;
  while ( v7 )
  {
    if ( (unsigned __int16)v4 < *(_WORD *)(v7 + 24) )
    {
      v10 = *(_QWORD *)v7;
      v9 = v7;
    }
    else
    {
      if ( (unsigned __int16)v4 <= *(_WORD *)(v7 + 24) )
      {
        goto LABEL_10;
      }
      v10 = *(_QWORD *)(v7 + 8);
    }
    if ( v8 && v10 )
    {
      v7 ^= v10;
    }
    else
    {
      v7 = v10;
    }
  }
  v7 = v9;
  if ( !v9 )
  {
    return 0LL;
  }
LABEL_10:
  if ( a3 > 1u )
  {
    v12 = *(_QWORD *)(a1 + 24);
    v13 = v4 - 1;
    v14 = a3;
    v15 = a3 - 1LL;
    while ( 1 )
    {
      v16 = (v7 - *(_QWORD *)(v12 + 40)) >> *(_DWORD *)(v12 + 24);
      v17 = v16 + v14 - (v15 & (v16 + v15));
      if ( v17 + v13 <= v16 + *(unsigned __int16 *)(v7 + 24) )
      {
        break;
      }
      v18 = *(_QWORD **)(v7 + 8);
      if ( v18 )
      {
        v7 = *(_QWORD *)(v7 + 8);
        if ( *v18 )
        {
          do
          {
            v7 = *(_QWORD *)v7;
          }
          while ( *(_QWORD *)v7 );
        }
      }
      else
      {
        do
        {
          v19 = v7;
          v7 = *(_QWORD *)(v7 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        }
        while ( v7 && *(_QWORD *)v7 != v19 );
        if ( !v7 )
        {
          return v7;
        }
      }
    }
    *a4 = RtlSparseArrayElementAllocated(v12 + 16, v17 - 1);
  }
  else
  {
    *a4 = v7;
  }
  return v7;
}
