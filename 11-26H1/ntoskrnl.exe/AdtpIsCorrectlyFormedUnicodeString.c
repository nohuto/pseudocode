/*
 * XREFs of AdtpIsCorrectlyFormedUnicodeString
 * Callers:
 *     AdtpPackageParameters
 * Callees:
 *     <none>
 */

bool __fastcall AdtpIsCorrectlyFormedUnicodeString(_WORD *a1)
{
  return !a1 || a1[1] >= *a1;
}
