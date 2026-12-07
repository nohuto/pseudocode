/*
 * XREFs of SymCryptMlDsaPolyElementMulR
 * Callers:
 *     SymCryptMlDsakeyComputeT
 *     SymCryptMlDsaSignEx
 *     SymCryptMlDsaVerifyEx
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptMlDsaPolyElementMulR(__int64 a1)
{
  __int64 i; // r9
  unsigned __int64 v2; // r8
  __int64 result; // rax

  for ( i = 0LL; i != 256; ++i )
  {
    v2 = ((2365951 * (unsigned __int64)*(unsigned int *)(a1 + 4 * i)) >> 32)
       - ((8380417 * (unsigned __int64)(unsigned int)(2145647103 * *(_DWORD *)(a1 + 4 * i))) >> 32);
    result = (unsigned int)v2 + (HIDWORD(v2) & 0x7FE001);
    *(_DWORD *)(a1 + 4 * i) = result;
  }
  return result;
}
