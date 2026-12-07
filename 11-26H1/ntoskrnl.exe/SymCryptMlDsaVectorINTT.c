/*
 * XREFs of SymCryptMlDsaVectorINTT
 * Callers:
 *     SymCryptMlDsakeyComputeT
 *     SymCryptMlDsaPkEncode
 *     SymCryptMlDsaSignEx
 *     SymCryptMlDsaSkEncode
 *     SymCryptMlDsaVerifyEx
 * Callees:
 *     SymCryptMlDsaPolyElementINTT
 */

__int64 __fastcall SymCryptMlDsaVectorINTT(_BYTE *a1)
{
  unsigned int v1; // ebx
  __int64 result; // rax

  v1 = 0;
  if ( *a1 )
  {
    do
    {
      SymCryptMlDsaPolyElementINTT((__int64)&a1[((unsigned __int64)v1 << 10) | 8]);
      result = (unsigned __int8)*a1;
      ++v1;
    }
    while ( v1 < (unsigned int)result );
  }
  return result;
}
