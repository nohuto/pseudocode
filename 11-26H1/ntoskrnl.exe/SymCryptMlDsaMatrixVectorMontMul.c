/*
 * XREFs of SymCryptMlDsaMatrixVectorMontMul
 * Callers:
 *     SymCryptMlDsakeyComputeT
 *     SymCryptMlDsaSignEx
 *     SymCryptMlDsaVerifyEx
 * Callees:
 *     SymCryptMlDsaPolyElementAdd
 *     SymCryptMlDsaPolyElementMontMul
 *     SymCryptMlDsaVectorSetZero
 */

__int64 __fastcall SymCryptMlDsaMatrixVectorMontMul(unsigned __int8 *a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // r14d

  result = SymCryptMlDsaVectorSetZero(a3);
  v9 = 0;
  if ( *a1 )
  {
    do
    {
      LOBYTE(v10) = a1[1];
      if ( (_BYTE)v10 )
      {
        v11 = 0;
        do
        {
          SymCryptMlDsaPolyElementMontMul(
            (__int64)&a1[((unsigned __int64)(v11 + v9 * (unsigned __int8)v10) << 10) | 8],
            a2 + (((unsigned __int64)v11 << 10) | 8),
            a4);
          SymCryptMlDsaPolyElementAdd(
            (__int64)&a3[((unsigned __int64)v9 << 10) | 8],
            a4,
            (__int64)&a3[((unsigned __int64)v9 << 10) | 8]);
          v10 = a1[1];
          ++v11;
        }
        while ( v11 < v10 );
      }
      result = *a1;
      ++v9;
    }
    while ( v9 < (unsigned int)result );
  }
  return result;
}
