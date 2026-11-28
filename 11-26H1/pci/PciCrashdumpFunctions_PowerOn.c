/*
 * XREFs of PciCrashdumpFunctions_PowerOn @ 0x140035600
 * Callers:
 *     <none>
 * Callees:
 *     PciEarlyRestoreResourcesInternal @ 0x140028474 (PciEarlyRestoreResourcesInternal.c)
 *     PciCrashdumpFunctions_PoFxPowerOnHierarchy @ 0x1400355A0 (PciCrashdumpFunctions_PoFxPowerOnHierarchy.c)
 */

__int64 __fastcall PciCrashdumpFunctions_PowerOn(__int64 a1)
{
  __int64 result; // rax

  result = PciCrashdumpFunctions_PoFxPowerOnHierarchy(*(_QWORD **)(a1 + 144));
  if ( (int)result >= 0 )
    return PciEarlyRestoreResourcesInternal(4u, 0);
  return result;
}
