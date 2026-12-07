/*
 * XREFs of PciProcessCapabilities
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     PciDeviceOptInFpb
 *     PciFpbPdoInitializeNode
 *     PciProcessHtCapabilities
 *     PciProcessPowerCapability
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
    {
      v1 = v3;
    }
  }
  PciProcessHtCapabilities(a1);
  if ( PciDeviceOptInFpb(a1) )
  {
    PciFpbPdoInitializeNode(a1);
  }
  return v1;
}
