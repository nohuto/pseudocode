/*
 * XREFs of SymCryptIntBitsizeOfValue
 * Callers:
 *     HashpVerifyPkcs1Signature
 *     SymCryptEcurveInitialize
 *     SymCryptFdefDecideModulusType
 *     SymCryptFdefIntToDivisor
 *     SymCryptRsaCoreDecCrt
 *     SymCryptRsaCoreEnc
 *     SymCryptRsakeySetValueInternal
 * Callees:
 *     SymCryptFdefIntBitsizeOfValue
 */

__int64 __fastcall SymCryptIntBitsizeOfValue(__int64 a1)
{
  return SymCryptFdefIntBitsizeOfValue(a1);
}
