/*
 * XREFs of SymCryptMlDsaVectorSetZero
 * Callers:
 *     SymCryptMlDsaMatrixVectorMontMul
 *     SymCryptMlDsaPkDecode
 *     SymCryptMlDsaSkDecode
 * Callees:
 *     memset_0
 */

__int64 __fastcall SymCryptMlDsaVectorSetZero(_BYTE *a1)
{
  unsigned int v1; // edi
  __int64 result; // rax

  v1 = 0;
  if ( *a1 )
  {
    do
    {
      memset_0(&a1[((unsigned __int64)v1 << 10) | 8], 0, 0x400uLL);
      result = (unsigned __int8)*a1;
      ++v1;
    }
    while ( v1 < (unsigned int)result );
  }
  return result;
}
