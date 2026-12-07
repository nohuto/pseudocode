/*
 * XREFs of SymCryptMlDsakeyFree
 * Callers:
 *     HashpVerifyMldsaSignature
 *     SymCryptMlDsaSelftest
 * Callees:
 *     SymCryptCallbackFree
 *     SymCryptWipe
 */

void __fastcall SymCryptMlDsakeyFree(__int64 a1)
{
  SymCryptWipe(a1, *(unsigned int *)(a1 + 16));
  SymCryptCallbackFree(a1);
}
