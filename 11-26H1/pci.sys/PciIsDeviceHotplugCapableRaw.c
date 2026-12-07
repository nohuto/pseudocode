/*
 * XREFs of PciIsDeviceHotplugCapableRaw
 * Callers:
 *     PciPreScanAllocateBridgeRaw
 * Callees:
 *     PciReadConfigRaw
 */

bool __fastcall PciIsDeviceHotplugCapableRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  __int16 v8; // ax
  unsigned __int8 v10[24]; // [rsp+30h] [rbp-18h] BYREF
  __int16 v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0;
  *(_DWORD *)v10 = 0;
  if ( !a4 )
  {
    return 0;
  }
  PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&v11, a4 + 2, 2);
  v8 = (unsigned __int8)v11 >> 4;
  if ( v8 != 4 && v8 != 6 )
  {
    return 0;
  }
  if ( (v11 & 0x100) == 0 )
  {
    return 0;
  }
  PciReadConfigRaw(a1, a2, a3, v10, a4 + 20, 4);
  return (v10[0] & 0x40) != 0;
}
