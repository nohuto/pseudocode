/*
 * XREFs of SymCryptMlDsaPolyElementSub
 * Callers:
 *     SymCryptMlDsaVectorSub
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptMlDsaPolyElementSub(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // r11
  __int64 result; // rax

  for ( i = 0LL; i != 256; ++i )
  {
    result = *(unsigned int *)(a2 + 4 * i);
    *(_DWORD *)(a3 + 4 * i) = *(_DWORD *)(a1 + 4 * i)
                            + ((((unsigned __int64)*(unsigned int *)(a1 + 4 * i) - result) >> 32) & 0x7FE001)
                            - result;
  }
  return result;
}
