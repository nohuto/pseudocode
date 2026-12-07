/*
 * XREFs of SymCryptPrecomputation
 * Callers:
 *     SymCryptEcpointMultiScalarMulWnafWithInterleaving
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptOfflinePrecomputation
 * Callees:
 *     SymCryptEcpointAddDiffNonZero
 *     SymCryptEcpointDouble
 */

__int64 __fastcall SymCryptPrecomputation(__int64 a1, unsigned int a2, __int64 *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  unsigned int i; // ebx

  result = SymCryptEcpointDouble(a1, *a3, a4, 0LL, a5, a6);
  for ( i = 1; i < a2; ++i )
  {
    result = SymCryptEcpointAddDiffNonZero(a1, a4, a3[i - 1], a3[i], a5, a6);
  }
  return result;
}
