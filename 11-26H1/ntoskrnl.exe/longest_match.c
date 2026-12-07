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
  unsigned int v16; // r14d
  _BYTE *v17; // rcx
  _BYTE *v18; // r8
  _BYTE *v19; // rcx
  _BYTE *v20; // rdx
  int v21; // eax
  int v22; // edx
  _BYTE *v24; // [rsp+48h] [rbp+8h]
  _BYTE *v25; // [rsp+58h] [rbp+18h]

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
  v24 = v10 + 258;
  if ( (unsigned int)v7 < *(_DWORD *)(a1 + 260) )
  {
    v15 = v6;
  }
  v25 = v10;
  if ( v8 > v12 )
  {
    v8 = *(_DWORD *)(a1 + 236);
  }
  do
  {
    v16 = a2;
    v17 = (_BYTE *)(a2 + v4);
    if ( v17[(int)v7] == v14 && v17[(int)v7 - 1] == v13 && *v17 == *v10 && v17[1] == v10[1] )
    {
      v18 = v10 + 2;
      v19 = v17 + 2;
      do
      {
        v20 = v18++;
        if ( *v18 != v19[1] )
        {
          break;
        }
        LODWORD(v18) = (_DWORD)v20 + 2;
        if ( v20[2] != v19[2] )
        {
          break;
        }
        LODWORD(v18) = (_DWORD)v20 + 3;
        if ( v20[3] != v19[3] )
        {
          break;
        }
        LODWORD(v18) = (_DWORD)v20 + 4;
        if ( v20[4] != v19[4] )
        {
          break;
        }
        LODWORD(v18) = (_DWORD)v20 + 5;
        if ( v20[5] != v19[5] )
        {
          break;
        }
        LODWORD(v18) = (_DWORD)v20 + 6;
        if ( v20[6] != v19[6] )
        {
          break;
        }
        LODWORD(v18) = (_DWORD)v20 + 7;
        if ( v20[7] != v19[7] )
        {
          break;
        }
        v19 += 8;
        v18 = v20 + 8;
        if ( v20[8] != *v19 )
        {
          break;
        }
      }
      while ( v18 < v24 );
      v21 = (_DWORD)v18 - (_DWORD)v24;
      v16 = a2;
      v22 = (_DWORD)v18 - (_DWORD)v24 + 258;
      v10 = v25;
      if ( v22 > (int)v7 )
      {
        *(_DWORD *)(a1 + 232) = a2;
        LODWORD(v7) = v22;
        if ( v22 >= (int)v8 )
        {
          break;
        }
        v13 = v25[v21 + 257];
        v14 = v25[v22];
      }
    }
    a2 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 176) + 2LL * (v16 & *(_DWORD *)(a1 + 156)));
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
