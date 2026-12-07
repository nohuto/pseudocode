/*
 * XREFs of SymCryptIntAllocate
 * Callers:
 *     SymCryptEcDsaSelftest
 * Callees:
 *     SymCryptFdefIntAllocate
 */

_DWORD *__fastcall SymCryptIntAllocate(int a1)
{
  return SymCryptFdefIntAllocate(a1);
}
