/*
 * XREFs of build_tree @ 0x1800C40F8
 * Callers:
 *     _tr_flush_block @ 0x1800C4DD0 (_tr_flush_block.c)
 * Callees:
 *     pqdownheap @ 0x1800C3E2C (pqdownheap.c)
 *     gen_bitlen @ 0x1800C3EF0 (gen_bitlen.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

signed __int64 __fastcall build_tree(int *a1, __int64 a2)
{
  __int64 *v2; // rax
  __int64 v3; // rsi
  int v4; // ebp
  int v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // r14
  __int64 v10; // r10
  int v11; // edx
  int i; // ebx
  __int64 v13; // rbx
  __int64 v14; // rdx
  unsigned __int8 v15; // al
  __int16 v16; // r8
  signed __int64 v17; // rdi
  __int64 j; // rdx
  signed __int64 result; // rax
  __int64 k; // r8
  __int64 v21; // rdx
  unsigned int v22; // r9d
  unsigned int v23; // ecx
  __int16 v24; // [rsp+20h] [rbp-68h]
  char v25; // [rsp+22h] [rbp-66h] BYREF

  v2 = *(__int64 **)(a2 + 16);
  v3 = *(_QWORD *)a2;
  v4 = -1;
  v7 = 0;
  v8 = 0LL;
  v9 = *((int *)v2 + 5);
  v10 = *v2;
  a1[1317] = 0;
  a1[1318] = 573;
  if ( (int)v9 > 0 )
  {
    do
    {
      if ( *(_WORD *)(v3 + 4 * v8) )
      {
        ++a1[1317];
        v4 = v7;
        a1[a1[1317] + 744] = v7;
        *((_BYTE *)a1 + v8 + 5276) = 0;
      }
      else
      {
        *(_WORD *)(v3 + 4 * v8 + 2) = 0;
      }
      ++v7;
      ++v8;
    }
    while ( v8 < v9 );
  }
  while ( a1[1317] < 2 )
  {
    if ( v4 >= 2 )
      v11 = 0;
    else
      v11 = ++v4;
    a1[++a1[1317] + 744] = v11;
    *(_WORD *)(v3 + 4LL * v11) = 1;
    *((_BYTE *)a1 + v11 + 5276) = 0;
    --a1[1470];
    if ( v10 )
      a1[1471] -= *(unsigned __int16 *)(v10 + 4LL * v11 + 2);
  }
  *(_DWORD *)(a2 + 8) = v4;
  for ( i = a1[1317] / 2; i >= 1; --i )
    pqdownheap((__int64)a1, v3, i);
  do
  {
    v13 = a1[745];
    a1[745] = a1[a1[1317]-- + 744];
    pqdownheap((__int64)a1, v3, 1);
    v14 = a1[745];
    a1[--a1[1318] + 744] = v13;
    a1[--a1[1318] + 744] = v14;
    *(_WORD *)(v3 + 4LL * (int)v9) = *(_WORD *)(v3 + 4 * v13) + *(_WORD *)(v3 + 4 * v14);
    v15 = *((_BYTE *)a1 + v13 + 5276);
    if ( v15 < *((_BYTE *)a1 + v14 + 5276) )
      v15 = *((_BYTE *)a1 + v14 + 5276);
    *((_BYTE *)a1 + (int)v9 + 5276) = v15 + 1;
    *(_WORD *)(v3 + 4 * v14 + 2) = v9;
    *(_WORD *)(v3 + 4 * v13 + 2) = v9;
    a1[745] = v9;
    LODWORD(v9) = v9 + 1;
    pqdownheap((__int64)a1, v3, 1);
  }
  while ( a1[1317] >= 2 );
  a1[--a1[1318] + 744] = a1[745];
  gen_bitlen(a1, (__int64 *)a2);
  v16 = 0;
  v17 = (char *)a1 - &v25;
  for ( j = 1LL; j <= 15; ++j )
  {
    result = v17 + 2 * j;
    v16 = 2 * (*(_WORD *)((char *)&STACK[0xBA0] + result) + v16);
    *(&v24 + j) = v16;
  }
  for ( k = 0LL; k <= v4; ++k )
  {
    v21 = *(unsigned __int16 *)(v3 + 4 * k + 2);
    if ( *(_WORD *)(v3 + 4 * k + 2) && *(unsigned __int16 *)(v3 + 4 * k + 2) <= 0xFu )
    {
      v22 = (unsigned __int16)*(&v24 + v21);
      v23 = 0;
      *(&v24 + v21) = v22 + 1;
      do
      {
        LODWORD(v21) = v21 - 1;
        result = v22 & 1;
        v22 >>= 1;
        v23 = 2 * (result | v23);
      }
      while ( (int)v21 > 0 );
      *(_WORD *)(v3 + 4 * k) = v23 >> 1;
    }
  }
  return result;
}
