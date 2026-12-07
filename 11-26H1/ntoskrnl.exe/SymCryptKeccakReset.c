/*
 * XREFs of SymCryptKeccakReset
 * Callers:
 *     SymCryptKeccakAppend
 *     SymCryptKeccakExtract
 *     SymCryptKeccakInit
 * Callees:
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptKeccakReset(__int64 a1)
{
  __int64 result; // rax

  result = SymCryptWipe(a1, 0xC8uLL);
  *(_DWORD *)(a1 + 204) = 0;
  *(_BYTE *)(a1 + 209) = 0;
  return result;
}
