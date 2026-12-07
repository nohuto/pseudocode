/*
 * XREFs of SymCryptMlDsaPolyElementINTT
 * Callers:
 *     SymCryptMlDsaVectorINTT
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptMlDsaPolyElementINTT(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // ebx
  unsigned int v4; // r11d
  unsigned int v5; // ebp
  unsigned int v6; // r15d
  unsigned int i; // ecx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // r10
  unsigned int v11; // r9d
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  __int64 j; // r8
  unsigned __int64 v16; // rdx
  __int64 result; // rax

  LODWORD(v2) = 256;
  v3 = 1;
  do
  {
    v4 = 0;
    v5 = 2 * v3;
    do
    {
      v2 = (unsigned int)(v2 - 1);
      v6 = v4;
      for ( i = *((_DWORD *)MLDSA_NEGATIVE_ZETA_BITREV_TIMES_R + v2);
            v6 < v4 + v3;
            *(_DWORD *)(a1 + 4 * v10) = v14 + (HIDWORD(v14) & 0x7FE001) )
      {
        v8 = v6;
        v9 = v6 + v3;
        v10 = v9;
        ++v6;
        v11 = *(_DWORD *)(a1 + 4 * v8);
        v12 = v11 + *(_DWORD *)(a1 + 4 * v9);
        *(_DWORD *)(a1 + 4 * v8) = v12 - (((unsigned __int64)(8380416 - v12) >> 32) & 0x7FE001);
        v13 = i
            * (v11
             + (((v11 - (unsigned __int64)*(unsigned int *)(a1 + 4 * v10)) >> 32) & 0x7FE001)
             - *(_DWORD *)(a1 + 4 * v10));
        v14 = HIDWORD(v13) - ((8380417 * (unsigned __int64)(unsigned int)(58728449 * v13)) >> 32);
      }
      v4 += v5;
    }
    while ( v4 < 0x100 );
    v3 *= 2;
  }
  while ( v5 < 0x100 );
  for ( j = 0LL; j != 256; ++j )
  {
    v16 = ((16382 * (unsigned __int64)*(unsigned int *)(a1 + 4 * j)) >> 32)
        - ((8380417 * (unsigned __int64)(unsigned int)(16777214 * *(_DWORD *)(a1 + 4 * j))) >> 32);
    result = (unsigned int)v16 + (HIDWORD(v16) & 0x7FE001);
    *(_DWORD *)(a1 + 4 * j) = result;
  }
  return result;
}
