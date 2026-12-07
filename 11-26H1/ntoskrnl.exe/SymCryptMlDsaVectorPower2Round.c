/*
 * XREFs of SymCryptMlDsaVectorPower2Round
 * Callers:
 *     SymCryptMlDsakeyComputeT
 * Callees:
 *     SymCryptMlDsaPolyElementPower2Round
 */

__int64 __fastcall SymCryptMlDsaVectorPower2Round(_BYTE *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 result; // rax

  v3 = 0;
  if ( *a1 )
  {
    do
    {
      SymCryptMlDsaPolyElementPower2Round(
        (__int64)&a1[((unsigned __int64)v3 << 10) | 8],
        a2 + (((unsigned __int64)v3 << 10) | 8),
        a3 + (((unsigned __int64)v3 << 10) | 8));
      result = (unsigned __int8)*a1;
      ++v3;
    }
    while ( v3 < (unsigned int)result );
  }
  return result;
}
