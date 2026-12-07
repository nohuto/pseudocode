/*
 * XREFs of SymCryptMlDsaPolyElementAdd
 * Callers:
 *     SymCryptMlDsaMatrixVectorMontMul
 *     SymCryptMlDsaVectorAdd
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptMlDsaPolyElementAdd(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // r11
  __int64 result; // rax

  for ( i = 0LL; i != 256; ++i )
  {
    result = (unsigned int)(*(_DWORD *)(a2 + 4 * i) + *(_DWORD *)(a1 + 4 * i));
    *(_DWORD *)(a3 + 4 * i) = result - (((unsigned __int64)(8380416 - result) >> 32) & 0x7FE001);
  }
  return result;
}
