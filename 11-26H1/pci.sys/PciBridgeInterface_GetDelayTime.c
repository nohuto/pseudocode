/*
 * XREFs of PciBridgeInterface_GetDelayTime
 * Callers:
 *     <none>
 * Callees:
 *     PciDevice_GetDelayTime
 */

__int64 __fastcall PciBridgeInterface_GetDelayTime(__int64 a1, unsigned int a2, _QWORD *a3)
{
  return PciDevice_GetDelayTime(a1, a2, a3);
}
