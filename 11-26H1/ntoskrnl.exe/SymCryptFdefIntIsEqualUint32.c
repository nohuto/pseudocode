/*
 * XREFs of SymCryptFdefIntIsEqualUint32
 * Callers:
 *     SymCryptIntIsEqualUint32
 * Callees:
 *     SymCryptFdefRawIsEqualUint32
 */

__int64 __fastcall SymCryptFdefIntIsEqualUint32(__int64 a1, int a2)
{
  return SymCryptFdefRawIsEqualUint32((_DWORD *)(a1 + 32), *(_DWORD *)(a1 + 4), a2);
}
