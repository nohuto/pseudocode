/*
 * XREFs of LZNT1FindMatchStandard
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LZNT1FindMatchStandard(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v4; // r14
  unsigned int v5; // r8d
  unsigned int v6; // r15d
  unsigned int i; // r10d
  int v8; // r11d
  char v9; // r12
  int v10; // r13d
  __int64 v11; // rax
  __int64 v12; // rsi
  unsigned __int8 *v13; // rdx
  unsigned __int64 v14; // r9
  unsigned __int8 *v15; // r11
  unsigned __int8 *v17; // r11

  v2 = *(_QWORD *)a2;
  v4 = *(_QWORD *)(a2 + 8);
  v5 = 0;
  v6 = *(_DWORD *)(a2 + 16);
  i = 0;
  v8 = a1[2];
  v9 = *a1;
  v10 = a1[1];
  v11 = ((40543 * (v8 ^ (16 * (v10 ^ (16 * *a1))))) >> 4) & 0xFFF;
  v12 = a2 + 16LL * (unsigned int)v11;
  v13 = *(unsigned __int8 **)(v12 + 40);
  v14 = *(_QWORD *)(a2 + 16 * (v11 + 2));
  if ( v14 >= v2 && v14 < (unsigned __int64)a1 && *(_BYTE *)v14 == v9 && *(_WORD *)(v14 + 1) == __PAIR16__(v8, v10) )
  {
    v5 = 3;
    if ( v6 > 3 )
    {
      do
      {
        v15 = &a1[v5];
        if ( (unsigned __int64)v15 >= v4 )
        {
          break;
        }
        if ( *v15 != *(_BYTE *)(v14 + v5) )
        {
          break;
        }
        ++v5;
      }
      while ( v5 < v6 );
      LOBYTE(v8) = a1[2];
    }
  }
  if ( (unsigned __int64)v13 >= v2 && v13 < a1 && *v13 == v9 && v13[1] == (_BYTE)v10 && v13[2] == (_BYTE)v8 )
  {
    for ( i = 3; i < v6; ++i )
    {
      v17 = &a1[i];
      if ( (unsigned __int64)v17 >= v4 )
      {
        break;
      }
      if ( *v17 != v13[i] )
      {
        break;
      }
    }
  }
  *(_QWORD *)(v12 + 40) = v14;
  *(_QWORD *)(a2 + 16 * (v11 + 2)) = a1;
  if ( v5 < i )
  {
    *(_QWORD *)(a2 + 24) = v13;
    return i;
  }
  else
  {
    *(_QWORD *)(a2 + 24) = v14;
    return v5;
  }
}
