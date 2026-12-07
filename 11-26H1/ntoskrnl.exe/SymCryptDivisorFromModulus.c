/*
 * XREFs of SymCryptDivisorFromModulus
 * Callers:
 *     SymCryptEckeySetValue
 *     SymCryptRsaCoreDecCrt
 *     SymCryptRsakeySetValueInternal
 * Callees:
 *     SymCryptFdefDivisorFromModulus
 */

__int64 __fastcall SymCryptDivisorFromModulus(__int64 a1)
{
  return SymCryptFdefDivisorFromModulus(a1);
}
