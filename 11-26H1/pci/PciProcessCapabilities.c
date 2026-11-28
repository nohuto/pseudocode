/*
 * XREFs of PciProcessCapabilities @ 0x140091490
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciDeviceOptInFpb @ 0x14006FD84 (PciDeviceOptInFpb.c)
 *     PciProcessPowerCapability @ 0x14007CE14 (PciProcessPowerCapability.c)
 *     PciProcessHtCapabilities @ 0x140092150 (PciProcessHtCapabilities.c)
 *     PciFpbPdoInitializeNode @ 0x1400A778C (PciFpbPdoInitializeNode.c)
 */

__int64 __fastcall PciProcessCapabilities(__int64 a1)
{
  unsigned int v1; // edi
  int v3; // eax

  v1 = 0;
  if ( *(_BYTE *)(a1 + 55) )
  {
    v3 = PciProcessPowerCapability(a1);
    if ( v3 < 0 )
      v1 = v3;
  }
  PciProcessHtCapabilities(a1);
  if ( PciDeviceOptInFpb(a1) )
    PciFpbPdoInitializeNode(a1);
  return v1;
}
