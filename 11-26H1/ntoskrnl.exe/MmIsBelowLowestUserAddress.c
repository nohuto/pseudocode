/*
 * XREFs of MmIsBelowLowestUserAddress
 * Callers:
 *     MiIsVaRangeAvailable
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 * Callees:
 *     <none>
 */

bool __fastcall MmIsBelowLowestUserAddress(unsigned __int64 a1)
{
  return a1 < 0x10000;
}
