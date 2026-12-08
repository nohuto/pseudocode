/*
 * XREFs of PciBridgeOnVGAPath
 * Callers:
 *     PciOnVGAPath
 * Callees:
 *     PciReadDeviceConfig
 */

bool __fastcall PciBridgeOnVGAPath(__int64 a1)
{
  __int64 v1; // rax
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v1 = *(unsigned __int8 *)(a1 + 46);
  if ( (_BYTE)v1 != 4 && (_BYTE)v1 != 7 )
  {
    return 0;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
  return (v3 & 8) != 0;
}
