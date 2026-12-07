/*
 * XREFs of StorPortGetVirtualAddress
 * Callers:
 *     StorPortGetVirtualAddressVrfy
 * Callees:
 *     <none>
 */

PVOID __fastcall StorPortGetVirtualAddress(__int64 a1, PHYSICAL_ADDRESS a2)
{
  return MmGetVirtualForPhysical(a2);
}
