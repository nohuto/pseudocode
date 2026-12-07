/*
 * XREFs of SymCryptMlDsaTemporariesFree
 * Callers:
 *     SymCryptMlDsaKeyGenerateEx
 *     SymCryptMlDsaSignEx
 *     SymCryptMlDsaVerifyEx
 * Callees:
 *     SymCryptCallbackFree
 *     SymCryptWipe
 */

void __fastcall SymCryptMlDsaTemporariesFree(unsigned int *a1)
{
  SymCryptWipe((__int64)a1, *a1);
  SymCryptCallbackFree((__int64)a1);
}
