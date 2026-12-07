/*
 * XREFs of SymCryptMlDsaPolyElementNTT
 * Callers:
 *     SymCryptMlDsaSignEx
 *     SymCryptMlDsaVectorNTT
 *     SymCryptMlDsaVerifyEx
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptMlDsaPolyElementNTT(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  unsigned int i; // r11d
  unsigned int v5; // r14d
  unsigned int j; // ecx
  __int64 v7; // rax
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  unsigned int v10; // r8d
  __int64 result; // rax

  LODWORD(v2) = 0;
  v3 = 128;
  do
  {
    for ( i = 0; i < 0x100; i += 2 * v3 )
    {
      v2 = (unsigned int)(v2 + 1);
      v5 = i;
      for ( j = *((_DWORD *)MLDSA_ZETA_BITREV_TIMES_R + v2);
            v5 < i + v3;
            *(_DWORD *)(a1 + 4 * v8) = result - (((unsigned __int64)(8380416 - result) >> 32) & 0x7FE001) )
      {
        v7 = v5 + v3;
        v8 = v5++;
        v9 = j * (unsigned __int64)*(unsigned int *)(a1 + 4 * v7);
        v10 = HIDWORD(v9)
            - ((8380417 * (unsigned __int64)(unsigned int)(58728449 * v9)) >> 32)
            + (((HIDWORD(v9) - ((8380417 * (unsigned __int64)(unsigned int)(58728449 * v9)) >> 32)) >> 32) & 0x7FE001);
        *(_DWORD *)(a1 + 4LL * (unsigned int)v7) = *(_DWORD *)(a1 + 4 * v8)
                                                 + (((*(unsigned int *)(a1 + 4 * v8) - (unsigned __int64)v10) >> 32) & 0x7FE001)
                                                 - v10;
        result = v10 + *(_DWORD *)(a1 + 4 * v8);
      }
    }
    v3 >>= 1;
  }
  while ( v3 );
  return result;
}
