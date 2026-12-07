/*
 * XREFs of build_tree
 * Callers:
 *     _tr_flush_block
 * Callees:
 *     gen_bitlen
 *     gen_codes
 *     pqdownheap
 */

__int64 __fastcall build_tree(int *a1, __int64 a2)
{
  __int64 *v2; // rax
  __int64 v3; // r14
  int v4; // esi
  unsigned int v7; // edx
  int v8; // ebp
  __int64 v9; // r9
  __int64 v10; // rcx
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  int v14; // ecx
  int v15; // r8d
  int i; // ebx
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // rcx
  _WORD *v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8

  v2 = *(__int64 **)(a2 + 16);
  v3 = *(_QWORD *)a2;
  v4 = -1;
  v7 = 0;
  v8 = *((_DWORD *)v2 + 5);
  v9 = *v2;
  a1[1339] = 0;
  a1[1340] = 573;
  if ( v8 > 0 )
  {
    do
    {
      if ( *(_WORD *)(v3 + 4LL * v7) )
      {
        v10 = a1[1339];
        v4 = v7;
        a1[1339] = v10 + 1;
        a1[v10 + 767] = v7;
        *((_BYTE *)a1 + v7 + 5364) = 0;
      }
      else
      {
        *(_WORD *)(v3 + 4LL * v7 + 2) = 0;
      }
      ++v7;
    }
    while ( (int)v7 < v8 );
  }
  v11 = a1[1339];
  if ( v11 < 2 )
  {
    if ( v9 )
    {
      do
      {
        v14 = v4 + 1;
        v15 = v4 + 1;
        a1[1339] = v11 + 1;
        if ( v4 >= 2 )
        {
          v14 = 0;
          v15 = v4;
        }
        v4 = v15;
        a1[v11 + 767] = v14;
        *(_WORD *)(v3 + 4LL * v14) = 1;
        *((_BYTE *)a1 + v14 + 5364) = 0;
        --a1[1491];
        a1[1492] -= *(unsigned __int16 *)(v9 + 4LL * v14 + 2);
        v11 = a1[1339];
      }
      while ( v11 < 2 );
    }
    else
    {
      do
      {
        a1[1339] = v11 + 1;
        v12 = v4 + 1;
        v13 = v4 + 1;
        if ( v4 >= 2 )
        {
          v12 = 0;
          v13 = v4;
        }
        v4 = v13;
        a1[v11 + 767] = v12;
        *(_WORD *)(v3 + 4LL * v12) = 1;
        *((_BYTE *)a1 + v12 + 5364) = 0;
        --a1[1491];
        v11 = a1[1339];
      }
      while ( v11 < 2 );
    }
  }
  *(_DWORD *)(a2 + 8) = v4;
  for ( i = a1[1339] / 2; i >= 1; --i )
  {
    pqdownheap((__int64)a1, v3, i);
  }
  do
  {
    v17 = a1[1339];
    v18 = a1[767];
    a1[767] = a1[v17 + 766];
    a1[1339] = v17 - 1;
    pqdownheap((__int64)a1, v3, 1);
    v19 = a1[1340];
    v20 = (_WORD *)(v3 + 4 * v18);
    v21 = a1[767];
    a1[1340] = v19 - 1;
    a1[v19 + 765] = v18;
    v22 = a1[1340];
    a1[1340] = v22 - 1;
    a1[v22 + 765] = v21;
    v23 = v18;
    *(_WORD *)(v3 + 4LL * v8) = *v20 + *(_WORD *)(v3 + 4 * v21);
    if ( *((_BYTE *)a1 + v18 + 5364) < *((_BYTE *)a1 + v21 + 5364) )
    {
      v23 = v21;
    }
    *((_BYTE *)a1 + v8 + 5364) = *((_BYTE *)a1 + v23 + 5364) + 1;
    *(_WORD *)(v3 + 4 * v21 + 2) = v8;
    v20[1] = v8;
    a1[767] = v8++;
    pqdownheap((__int64)a1, v3, 1);
  }
  while ( a1[1339] >= 2 );
  v25 = a1[1340];
  a1[1340] = v25 - 1;
  a1[v25 + 765] = a1[767];
  gen_bitlen(v24, (__int64 *)a2);
  return gen_codes(v3, v4, (__int64)(a1 + 758));
}
