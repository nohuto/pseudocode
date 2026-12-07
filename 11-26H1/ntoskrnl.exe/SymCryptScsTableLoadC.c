/*
 * XREFs of SymCryptScsTableLoadC
 * Callers:
 *     SymCryptScsTableLoad
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptScsTableLoadC(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned int v4; // esi
  __int64 *v5; // rbx
  _QWORD *v6; // r9
  __int64 v8; // r8
  int v9; // ebp
  __int64 v10; // r11
  __int64 v11; // r10
  __int64 v12; // rdx
  __int64 v13; // r10
  __int64 v14; // r8
  int v15; // r14d
  __int64 v16; // rcx
  __int64 result; // rax
  int v18; // edx
  int v19; // r15d
  __int64 v20; // r8
  __int64 v21; // rbx
  __int64 v22; // r10
  __int64 v23; // r11
  int v24; // r13d
  __int64 *v25; // r14
  __int64 v26; // rcx
  __int64 v27; // rax

  v4 = *(_DWORD *)(a1 + 8);
  v5 = a3;
  v6 = *(_QWORD **)(a1 + 16);
  v8 = -(a2 ^ 2LL);
  v9 = *(_DWORD *)(a1 + 12) >> 5;
  v10 = ~(-(__int64)a2 >> 32);
  v11 = -(a2 ^ 3LL) >> 32;
  v12 = ~(-(a2 ^ 1LL) >> 32);
  v13 = ~v11;
  v14 = ~(v8 >> 32);
  v15 = v9;
  do
  {
    *v5 = v10 & *v6 | v12 & v6[4] | v14 & v6[8] | v13 & v6[12];
    v5 += 4;
    *(v5 - 3) = v10 & v6[1] | v12 & v6[5] | v14 & v6[9] | v13 & v6[13];
    *(v5 - 2) = v10 & v6[2] | v12 & v6[6] | v14 & v6[10] | v13 & v6[14];
    v16 = v12 & v6[7] | v14 & v6[11] | v13 & v6[15];
    result = v10 & v6[3];
    v6 += 16;
    *(v5 - 1) = result | v16;
    --v15;
  }
  while ( v15 );
  v18 = 4;
  if ( v4 >= 8 )
  {
    do
    {
      v19 = v18;
      v20 = ~(-(__int64)(v18 ^ a2) >> 32);
      v21 = ~(-(__int64)(a2 ^ (v18 + 3)) >> 32);
      v22 = ~(-(__int64)(a2 ^ (v18 + 1)) >> 32);
      v23 = ~(-(__int64)(a2 ^ (v18 + 2)) >> 32);
      v24 = v9;
      v25 = a3;
      do
      {
        *v25 |= v20 & *v6 | v22 & v6[4] | v23 & v6[8] | v21 & v6[12];
        v25 += 4;
        *(v25 - 3) |= v20 & v6[1] | v22 & v6[5] | v23 & v6[9] | v21 & v6[13];
        *(v25 - 2) |= v20 & v6[2] | v22 & v6[6] | v23 & v6[10] | v21 & v6[14];
        v26 = v22 & v6[7] | v23 & v6[11] | v21 & v6[15];
        v27 = v20 & v6[3];
        v6 += 16;
        *(v25 - 1) |= v27 | v26;
        --v24;
      }
      while ( v24 );
      v18 += 4;
      result = (unsigned int)(v19 + 8);
    }
    while ( (unsigned int)result <= v4 );
  }
  return result;
}
