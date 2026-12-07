/*
 * XREFs of SymCryptKeccakInit
 * Callers:
 *     SymCryptShake128Init
 *     SymCryptShake256
 *     SymCryptShake256Init
 * Callees:
 *     SymCryptKeccakReset
 */

__int64 __fastcall SymCryptKeccakInit(__int64 a1, int a2, char a3)
{
  *(_DWORD *)(a1 + 200) = a2;
  *(_BYTE *)(a1 + 208) = a3;
  return SymCryptKeccakReset(a1);
}
