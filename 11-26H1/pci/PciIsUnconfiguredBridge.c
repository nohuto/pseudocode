/*
 * XREFs of PciIsUnconfiguredBridge @ 0x140002B2C
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1400A39F8 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 */

char __fastcall PciIsUnconfiguredBridge(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi

  v2 = a2;
  PciReadConfigRaw(a1, a2);
  PciReadConfigRaw(a1, v2);
  PciReadConfigRaw(a1, v2);
  return 1;
}
