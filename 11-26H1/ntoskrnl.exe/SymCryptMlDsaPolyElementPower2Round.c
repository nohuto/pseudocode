/*
 * XREFs of SymCryptMlDsaPolyElementPower2Round
 * Callers:
 *     SymCryptMlDsaVectorPower2Round
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptMlDsaPolyElementPower2Round(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // r10
  __int64 v6; // r8
  unsigned __int64 v7; // rcx
  __int64 result; // rax

  for ( i = 0LL; i != 256; ++i )
  {
    v6 = *(_DWORD *)(a1 + 4 * i) & 0x1FFF;
    v7 = ((unsigned __int64)(4096 - v6) >> 32) & 0x2000;
    result = (*(_DWORD *)(a1 + 4 * i) & 0x1FFF) - (unsigned int)v7;
    *(_DWORD *)(a2 + 4 * i) = (unsigned int)(*(_DWORD *)(a1 + 4 * i) - result) >> 13;
    *(_DWORD *)(a3 + 4 * i) = result + (((v6 - v7) >> 32) & 0x7FE001);
  }
  return result;
}
