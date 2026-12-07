/*
 * XREFs of SymCryptWidthNafRecoding
 * Callers:
 *     SymCryptEcpointMultiScalarMulWnafWithInterleaving
 * Callees:
 *     SymCryptIntAddUint32
 *     SymCryptIntDivPow2
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntSubUint32
 */

void __fastcall SymCryptWidthNafRecoding(char a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v5; // rdi
  int v7; // ebp
  unsigned int v10; // r15d
  int i; // r13d
  unsigned int v12; // eax

  v5 = 0LL;
  v7 = -(-1 << a1);
  v10 = 1 << (a1 - 1);
  for ( i = ~(-1 << a1); (unsigned int)v5 < a5; v5 = (unsigned int)(v5 + 1) )
  {
    v12 = i & SymCryptIntGetValueLsbits32(a2);
    if ( (v12 & 1) != 0 )
    {
      if ( v12 <= v10 )
      {
        *(_DWORD *)(a4 + 4 * v5) = 1;
        *(_DWORD *)(a3 + 4 * v5) = v12;
        SymCryptIntSubUint32(a2, v12, a2);
      }
      else
      {
        *(_DWORD *)(a4 + 4 * v5) = -1;
        *(_DWORD *)(a3 + 4 * v5) = v7 - v12;
        SymCryptIntAddUint32(a2, v7 - v12, a2);
      }
    }
    else
    {
      *(_DWORD *)(a3 + 4 * v5) = 0;
      *(_DWORD *)(a4 + 4 * v5) = 0;
    }
    SymCryptIntDivPow2(a2, 1uLL, a2);
  }
}
