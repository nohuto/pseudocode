/*
 * XREFs of PciBridgeSaveRestoreConfigSpace
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceSaveRestoreConfigSpace
 */

__int64 __fastcall PciBridgeSaveRestoreConfigSpace(ULONG_PTR a1, char a2)
{
  return PciDeviceSaveRestoreConfigSpace(a1, a2);
}
