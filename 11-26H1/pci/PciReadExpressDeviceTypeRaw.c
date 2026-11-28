/*
 * XREFs of PciReadExpressDeviceTypeRaw @ 0x140002BFC
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1400A39F8 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 */

_DWORD *__fastcall PciReadExpressDeviceTypeRaw(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *result; // rax

  PciReadConfigRaw(a1, a2);
  result = a5;
  *a5 = 0;
  return result;
}
