/*
 * XREFs of SymCryptMlDsaVectorEncode
 * Callers:
 *     SymCryptMlDsaPkEncode
 *     SymCryptMlDsaSigEncode
 *     SymCryptMlDsaSignEx
 *     SymCryptMlDsaSkEncode
 *     SymCryptMlDsaVerifyEx
 * Callees:
 *     SymCryptMlDsaPolyElementEncode
 */

__int64 __fastcall SymCryptMlDsaVectorEncode(_BYTE *a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // r15
  __int64 result; // rax

  v4 = 0;
  v5 = 32 * a2;
  if ( *a1 )
  {
    do
    {
      SymCryptMlDsaPolyElementEncode((__int64)&a1[((unsigned __int64)v4 << 10) | 8], a2, a3, a4);
      result = (unsigned __int8)*a1;
      a4 += v5;
      ++v4;
    }
    while ( v4 < (unsigned int)result );
  }
  return result;
}
