/*
 * XREFs of PciSetHardwarePowerStateReset @ 0x1C0001014
 * Callers:
 *     PciSetHardwarePowerStatePassive @ 0x1C002E070 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     <none>
 */

void __fastcall PciSetHardwarePowerStateReset(__int64 a1)
{
  *(_DWORD *)(a1 + 1036) = 0;
}
