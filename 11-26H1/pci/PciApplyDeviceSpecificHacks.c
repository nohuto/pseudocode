/*
 * XREFs of PciApplyDeviceSpecificHacks @ 0x14006E0AC
 * Callers:
 *     PciApplyInitialHacks @ 0x140091178 (PciApplyInitialHacks.c)
 * Callees:
 *     PciReconnectDevice @ 0x140003E1C (PciReconnectDevice.c)
 *     PciDisconnectDevice @ 0x140005210 (PciDisconnectDevice.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciApplyDeviceSpecificHacks(__int64 a1)
{
  bool v1; // zf
  __int64 result; // rax
  unsigned __int8 v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_BYTE *)(a1 + 52) == 2;
  v5 = 0;
  v4 = 0;
  if ( v1 )
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v5, 0x44u, 4u);
  result = 4116LL;
  if ( *(_WORD *)(a1 + 40) == 4116 )
  {
    result = 149LL;
    if ( *(_WORD *)(a1 + 42) == 149 )
    {
      PciDisconnectDevice(a1);
      PciReadDeviceConfig(a1, &v4, 0xE0u, 1u);
      v4 = v4 & 0xFC | 1;
      PciWriteDeviceConfig(a1, &v4, 0xE0u, 1u);
      return PciReconnectDevice(a1);
    }
  }
  return result;
}
