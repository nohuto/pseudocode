/*
 * XREFs of PciSubtractiveDecodeBridge @ 0x14001F0DC
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x140071910 (PciBridgeInterface_Constructor.c)
 *     PciBuildRequirementsList @ 0x140098948 (PciBuildRequirementsList.c)
 *     PciDecodesFromDeviceResources @ 0x1400A178C (PciDecodesFromDeviceResources.c)
 *     PciBuildCurrentResourceList @ 0x1400AB004 (PciBuildCurrentResourceList.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciSubtractiveDecodeBridge(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 52) != 1 )
    return 0;
  if ( *(_BYTE *)(a1 + 47) == 1 || !*(_BYTE *)(a1 + 1049) )
    return 1;
  return (*(_DWORD *)(a1 + 1744) & 0x40000LL) != 0;
}
