/*
 * XREFs of PciRpRcecCollectCapabilityStructure @ 0x14003D458
 * Callers:
 *     PciRpRcecCollectCxlProtocolErrors @ 0x14003D4A0 (PciRpRcecCollectCxlProtocolErrors.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciRpRcecCollectCapabilityStructure(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  *(_QWORD *)(a1 + 128) &= ~0x10uLL;
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    result = PciReadDeviceConfig(v2, (unsigned __int8 *)(a1 + 140), *(unsigned __int8 *)(v2 + 64), 0x34u);
    *(_QWORD *)(a1 + 128) |= 0x10uLL;
  }
  return result;
}
