/*
 * XREFs of PciFindCapOffsetRaw @ 0x140003254
 * Callers:
 *     PciIsDeviceFpbRaw @ 0x140002BDC (PciIsDeviceFpbRaw.c)
 *     PciSetPowerStateRaw @ 0x140002C40 (PciSetPowerStateRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x140002E5C (PciFindExtCapOffsetRaw.c)
 *     PciDisableBridgeARIRaw @ 0x140029C8C (PciDisableBridgeARIRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x140029DD4 (PciTryEnableBridgeARIRaw.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1400A39F8 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 */

__int64 __fastcall PciFindCapOffsetRaw(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi

  v2 = a2;
  PciReadConfigRaw(a1, a2);
  PciReadConfigRaw(a1, v2);
  return 0LL;
}
