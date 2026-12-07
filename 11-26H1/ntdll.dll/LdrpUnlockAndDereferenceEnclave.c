/*
 * XREFs of LdrpUnlockAndDereferenceEnclave
 * Callers:
 *     LdrDeleteEnclave
 *     LdrInitializeEnclave
 *     LdrIsEnclaveAddress
 *     LdrLoadEnclaveModule
 *     LdrpIssueEnclaveCall
 * Callees:
 *     LdrpDereferenceEnclave
 *     RtlLeaveCriticalSection
 */

LOGICAL __fastcall LdrpUnlockAndDereferenceEnclave(char *BaseAddress)
{
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(BaseAddress + 16));
  return LdrpDereferenceEnclave(BaseAddress);
}
