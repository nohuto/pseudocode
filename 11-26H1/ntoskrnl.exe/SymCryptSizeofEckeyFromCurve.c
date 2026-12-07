/*
 * XREFs of SymCryptSizeofEckeyFromCurve
 * Callers:
 *     SymCryptEckeyAllocate
 *     SymCryptEckeyWipe
 * Callees:
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptSizeofEckeyFromCurve(__int64 a1)
{
  int v2; // edi
  int v3; // eax

  v2 = SymCryptSizeofEcpointFromCurve(a1);
  v3 = SymCryptEcurveDigitsofScalarMultiplier(a1);
  return v2 + 64 + (unsigned int)SymCryptSizeofIntFromDigits(v3);
}
