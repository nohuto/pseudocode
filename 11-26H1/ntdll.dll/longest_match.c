/*
 * XREFs of longest_match
 * Callers:
 *     deflate_fast
 *     deflate_slow
 * Callees:
 *     <none>
 */

__int64 __fastcall longest_match(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v4; // r15
  unsigned int v6; // edx
  __int64 v7; // r11
  unsigned int v8; // ebp
  int v9; // ecx
  _BYTE *v10; // r8
  unsigned int v11; // r9d
  unsigned int v12; // ebx
  char v13; // r12
  char v14; // r13
  unsigned int v15; // esi
  _BYTE *v16; // rcx
  _BYTE *v17; // r8
  _BYTE *v18; // rcx
  _BYTE *v19; // rdx
  int v20; // eax
  int v21; // edx
  _BYTE *v23; // [rsp+38h] [rbp+8h]
  _BYTE *v24; // [rsp+48h] [rbp+18h]

  v2 = *(unsigned int *)(a1 + 228);
  v4 = *(_QWORD *)(a1 + 160);
  v6 = *(_DWORD *)(a1 + 244);
  v7 = *(int *)(a1 + 240);
  v8 = *(_DWORD *)(a1 + 264);
  v9 = *(_DWORD *)(a1 + 148);
  v10 = (_BYTE *)(v4 + v2);
  if ( (unsigned int)v2 <= v9 - 262 )
  {
    v11 = 0;
  }
  else
  {
    v11 = v2 - v9 + 262;
  }
  v12 = *(_DWORD *)(a1 + 236);
  v13 = v10[v7 - 1];
  v14 = v10[v7];
  v15 = v6 >> 2;
  v23 = v10 + 258;
  if ( (unsigned int)v7 < *(_DWORD *)(a1 + 260) )
  {
    v15 = v6;
  }
  v24 = v10;
  if ( v8 > v12 )
  {
    v8 = *(_DWORD *)(a1 + 236);
  }
  do
  {
    v16 = (_BYTE *)(a2 + v4);
    if ( v16[(int)v7] == v14 && v16[(int)v7 - 1] == v13 && *v16 == *v10 && v16[1] == v10[1] )
    {
      v17 = v10 + 2;
      v18 = v16 + 2;
      do
      {
        v19 = v17++;
        if ( *v17 != v18[1] )
        {
          break;
        }
        LODWORD(v17) = (_DWORD)v19 + 2;
        if ( v19[2] != v18[2] )
        {
          break;
        }
        LODWORD(v17) = (_DWORD)v19 + 3;
        if ( v19[3] != v18[3] )
        {
          break;
        }
        LODWORD(v17) = (_DWORD)v19 + 4;
        if ( v19[4] != v18[4] )
        {
          break;
        }
        LODWORD(v17) = (_DWORD)v19 + 5;
        if ( v19[5] != v18[5] )
        {
          break;
        }
        LODWORD(v17) = (_DWORD)v19 + 6;
        if ( v19[6] != v18[6] )
        {
          break;
        }
        LODWORD(v17) = (_DWORD)v19 + 7;
        if ( v19[7] != v18[7] )
        {
          break;
        }
        v18 += 8;
        v17 = v19 + 8;
        if ( v19[8] != *v18 )
        {
          break;
        }
      }
      while ( v17 < v23 );
      v4 = *(_QWORD *)(a1 + 160);
      v20 = (_DWORD)v17 - (_DWORD)v23;
      v21 = (_DWORD)v17 - (_DWORD)v23 + 258;
      v10 = v24;
      if ( v21 > (int)v7 )
      {
        *(_DWORD *)(a1 + 232) = a2;
        LODWORD(v7) = v21;
        if ( v21 >= (int)v8 )
        {
          break;
        }
        v13 = v24[v20 + 257];
        v14 = v24[v21];
      }
    }
    a2 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 176) + 2LL * (a2 & *(_DWORD *)(a1 + 156)));
    if ( a2 <= v11 )
    {
      break;
    }
    --v15;
  }
  while ( v15 );
  if ( (unsigned int)v7 <= v12 )
  {
    return (unsigned int)v7;
  }
  return v12;
}
