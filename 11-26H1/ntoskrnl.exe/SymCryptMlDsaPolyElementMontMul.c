/*
 * XREFs of SymCryptMlDsaPolyElementMontMul
 * Callers:
 *     SymCryptMlDsaMatrixVectorMontMul
 *     SymCryptMlDsaVectorPolyElementMontMul
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptMlDsaPolyElementMontMul(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // r10
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r9
  __int64 result; // rax

  for ( i = 0LL; i != 256; ++i )
  {
    v4 = *(unsigned int *)(a2 + 4 * i) * (unsigned __int64)*(unsigned int *)(a1 + 4 * i);
    v5 = HIDWORD(v4) - ((8380417 * (unsigned __int64)(unsigned int)(58728449 * v4)) >> 32);
    result = (unsigned int)v5 + (HIDWORD(v5) & 0x7FE001);
    *(_DWORD *)(a3 + 4 * i) = result;
  }
  return result;
}
