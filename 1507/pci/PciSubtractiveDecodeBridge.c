/*
 * XREFs of PciSubtractiveDecodeBridge @ 0x1C00014E0
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x1C002E170 (PciBridgeInterface_Constructor.c)
 *     PciDevice_Start @ 0x1C002FE40 (PciDevice_Start.c)
 *     PciBuildRequirementsList @ 0x1C0031510 (PciBuildRequirementsList.c)
 *     PciBuildCurrentResourceList @ 0x1C0033B20 (PciBuildCurrentResourceList.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciSubtractiveDecodeBridge(__int64 a1)
{
  return *(_BYTE *)(a1 + 44) == 1
      && (*(_BYTE *)(a1 + 39) == 1 || !*(_BYTE *)(a1 + 713) || (*(_DWORD *)(a1 + 1440) & 0x40000LL) != 0);
}
