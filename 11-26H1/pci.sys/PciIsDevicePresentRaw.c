/*
 * XREFs of PciIsDevicePresentRaw
 * Callers:
 *     PciBus_RetireChildPowerIrps
 *     PciPreScanNextPopulatedSlot
 * Callees:
 *     PciReadConfigRaw
 */

bool __fastcall PciIsDevicePresentRaw(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int16 v4; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&v4, 0, 2);
  return v4 != -1 && v4 != 0;
}
