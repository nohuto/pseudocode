/*
 * XREFs of PciBridgeInterface_Delay @ 0x140019810
 * Callers:
 *     <none>
 * Callees:
 *     PciDevice_DelayByTimePassive @ 0x140019828 (PciDevice_DelayByTimePassive.c)
 */

__int64 __fastcall PciBridgeInterface_Delay(__int64 a1, __int64 a2)
{
  return PciDevice_DelayByTimePassive(a2);
}
