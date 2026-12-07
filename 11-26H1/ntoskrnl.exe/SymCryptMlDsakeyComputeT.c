/*
 * XREFs of SymCryptMlDsakeyComputeT
 * Callers:
 *     SymCryptMlDsaKeyGenerateEx
 *     SymCryptMlDsaSkDecode
 * Callees:
 *     SymCryptMlDsaMatrixVectorMontMul
 *     SymCryptMlDsaPolyElementMulR
 *     SymCryptMlDsaVectorAdd
 *     SymCryptMlDsaVectorINTT
 *     SymCryptMlDsaVectorPower2Round
 */

__int64 __fastcall SymCryptMlDsakeyComputeT(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 *a6,
        __int64 a7)
{
  unsigned __int8 i; // di

  SymCryptMlDsaMatrixVectorMontMul(a1, a2, a6, a7);
  for ( i = 0; i < *a6; ++i )
  {
    SymCryptMlDsaPolyElementMulR((__int64)&a6[((unsigned __int64)i << 10) | 8]);
  }
  SymCryptMlDsaVectorAdd(a6, a3, (__int64)a6);
  SymCryptMlDsaVectorINTT(a6);
  return SymCryptMlDsaVectorPower2Round(a6, a5, a4);
}
