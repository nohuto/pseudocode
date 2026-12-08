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

__int64 __fastcall SymCryptPrecomputation(__int64 a1, unsigned int a2, __int64 *a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int i; // ebx

  result = SymCryptEcpointDouble(a1, *a3);
  for ( i = 1; i < a2; ++i )
  {
    result = SymCryptEcpointAddDiffNonZero(a1, a4);
  }
  return result;
}
