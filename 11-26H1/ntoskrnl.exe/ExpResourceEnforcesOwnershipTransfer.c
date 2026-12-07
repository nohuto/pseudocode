/*
 * XREFs of ExpResourceEnforcesOwnershipTransfer
 * Callers:
 *     ExDeleteResourceLite
 *     ExpSetResourceOwnerPointerEx
 *     ExReinitializeResourceLite
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     SepFilterCheck
 * Callees:
 *     <none>
 */

bool __fastcall ExpResourceEnforcesOwnershipTransfer(__int64 a1)
{
  return (*(_BYTE *)(a1 + 26) & 1) != 0 || ExpResourceEnforceOwnerTransfer != 0;
}
