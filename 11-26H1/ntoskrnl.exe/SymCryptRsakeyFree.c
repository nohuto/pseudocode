/*
 * XREFs of SymCryptRsakeyFree
 * Callers:
 *     SymCryptRsaSelftest
 * Callees:
 *     SymCryptCallbackFree
 *     SymCryptWipe
 */

void __fastcall SymCryptRsakeyFree(__int64 a1)
{
  SymCryptWipe(a1, *(unsigned int *)(a1 + 4));
  SymCryptCallbackFree(a1);
}
