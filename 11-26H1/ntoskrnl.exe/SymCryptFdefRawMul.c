/*
 * XREFs of SymCryptFdefRawMul
 * Callers:
 *     SymCryptFdefIntMulMixedSize
 *     SymCryptFdefModMulGeneric
 *     SymCryptFdefModMulMontgomery
 *     SymCryptFdefModSetPostMontgomery
 * Callees:
 *     SymCryptCpuFeaturesNeverPresent
 *     SymCryptFdefRawMulAsm
 *     SymCryptFdefRawMulMulx
 */

unsigned __int64 __fastcall SymCryptFdefRawMul(
        unsigned __int64 *a1,
        unsigned int a2,
        unsigned __int64 *a3,
        unsigned int a4,
        _QWORD *a5)
{
  if ( (((unsigned __int16)g_SymCryptCpuFeaturesNotPresent | (unsigned __int16)SymCryptCpuFeaturesNeverPresent()) & 0x181) != 0 )
  {
    return SymCryptFdefRawMulAsm(a1, a2, a3, a4, a5);
  }
  else
  {
    return SymCryptFdefRawMulMulx((__int64)a1, a2, a3, a4, a5);
  }
}
