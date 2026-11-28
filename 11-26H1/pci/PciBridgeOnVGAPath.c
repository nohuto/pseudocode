/*
 * XREFs of PciBridgeOnVGAPath @ 0x140025C60
 * Callers:
 *     PciOnVGAPath @ 0x1400AAF28 (PciOnVGAPath.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 */

bool __fastcall PciBridgeOnVGAPath(__int64 a1)
{
  char v1; // al
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v1 = *(_BYTE *)(a1 + 46);
  if ( v1 != 4 && v1 != 7 )
    return 0;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
  return (v3 & 8) != 0;
}
