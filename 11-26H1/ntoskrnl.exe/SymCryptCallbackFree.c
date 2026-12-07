/*
 * XREFs of SymCryptCallbackFree
 * Callers:
 *     SymCryptEcDhSecretAgreement
 *     SymCryptEcDsaSignEx
 *     SymCryptEcDsaVerify
 *     SymCryptEckeyFree
 *     SymCryptEckeySetValue
 *     SymCryptEcurveAllocate
 *     SymCryptEcurveFree
 *     SymCryptIntFree
 *     SymCryptMlDsakeyAllocate
 *     SymCryptMlDsakeyFree
 *     SymCryptMlDsaPkDecode
 *     SymCryptMlDsaPkEncode
 *     SymCryptMlDsaSelftest
 *     SymCryptMlDsaSkDecode
 *     SymCryptMlDsaSkEncode
 *     SymCryptMlDsaTemporariesFree
 *     SymCryptRsakeyFree
 *     SymCryptRsakeySetValueInternal
 *     SymCryptRsaPkcs1Sign
 *     SymCryptRsaPkcs1Verify
 *     SymCryptRsaSelftest
 * Callees:
 *     MincryptFree
 */

void __fastcall SymCryptCallbackFree(__int64 a1)
{
  MincryptFree((void *)(a1 - *(unsigned int *)(a1 - 4)));
}
