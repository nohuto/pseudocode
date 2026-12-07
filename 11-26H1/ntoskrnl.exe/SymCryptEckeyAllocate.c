/*
 * XREFs of SymCryptEckeyAllocate
 * Callers:
 *     HashpVerifyEcdsaSignature
 *     SymCryptEcDhSecretAgreementSelftest
 *     SymCryptEcDsaSelftest
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptEckeyCreate
 *     SymCryptSizeofEckeyFromCurve
 */

__int64 __fastcall SymCryptEckeyAllocate(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  unsigned __int64 v4; // rax

  v2 = 0LL;
  v3 = (unsigned int)SymCryptSizeofEckeyFromCurve(a1);
  v4 = SymCryptCallbackAlloc(v3);
  if ( v4 )
  {
    return SymCryptEckeyCreate(v4, (unsigned int)v3, a1);
  }
  return v2;
}
