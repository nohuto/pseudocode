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

bool __fastcall ExpResourceEnforcesOwnershipTransfer(PERESOURCE a1)
{
  return (a1->ReservedLowFlags & 1) != 0 || ExpResourceEnforceOwnerTransfer != 0;
}
