/*
 * XREFs of VfSuspectDriversLookupName
 * Callers:
 *     VfDriverApplyDifVerification
 *     VfDriverEnableVerifier
 * Callees:
 *     ViSuspectDriversLookupEntry
 */

_BOOL8 __fastcall VfSuspectDriversLookupName(const UNICODE_STRING *a1)
{
  return ViSuspectDriversLookupEntry(a1) != 0;
}
