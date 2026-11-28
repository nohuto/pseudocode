/*
 * XREFs of IN6_IS_ADDR_ISATAP @ 0x1C00A5444
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C0073390 (FlpValidateNetBufferListChain.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C00812BC (WfpIpAddressCheckAndDelete.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C0081438 (WfpIpAddressCheckAndAdd.c)
 *     Fl6tMapAddress @ 0x1C0184D30 (Fl6tMapAddress.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C018E748 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryRealNextHopInterface @ 0x1C018E82C (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_ISATAP(__int64 a1)
{
  return (*(_WORD *)(a1 + 8) & 0xFFFD) == 0 && *(_WORD *)(a1 + 10) == 0xFE5E;
}
