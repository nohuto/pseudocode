/*
 * XREFs of SymCryptIntFree
 * Callers:
 *     SymCryptEcDsaSelftest
 * Callees:
 *     SymCryptCallbackFree
 *     SymCryptWipe
 */

void __fastcall SymCryptIntFree(__int64 a1)
{
  SymCryptWipe(a1, *(unsigned int *)(a1 + 8));
  SymCryptCallbackFree(a1);
}
