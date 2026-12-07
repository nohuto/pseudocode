/*
 * XREFs of PciIsUnconfiguredBridge
 * Callers:
 *     PciPreScanAllocateBridgeRaw
 * Callees:
 *     PciReadConfigRaw
 */

bool __fastcall PciIsUnconfiguredBridge(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int8 v7; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int8 v8[23]; // [rsp+31h] [rbp-17h] BYREF
  unsigned __int8 v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  v7 = 0;
  v8[0] = 0;
  PciReadConfigRaw(a1, a2, a3, &v9, 0x18u, 1);
  PciReadConfigRaw(a1, a2, a3, &v7, 0x19u, 1);
  PciReadConfigRaw(a1, a2, a3, v8, 0x1Au, 1);
  return !v9 && !v7 && v8[0] == 0;
}
