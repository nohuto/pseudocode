/*
 * XREFs of FlpNdisRequest @ 0x1C0097CAC
 * Callers:
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C00799A0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpRemoveWolPattern @ 0x1C0079B48 (FlpRemoveWolPattern.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C0094E94 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlUnbindAdapter @ 0x1C0094F20 (FlUnbindAdapter.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C009528C (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C009537C (FlpAddWolForTcpSyn.c)
 *     FlpSetOid @ 0x1C0095C88 (FlpSetOid.c)
 *     FlpSetArpNDOffload @ 0x1C0095E44 (FlpSetArpNDOffload.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C0096350 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlpSetAddressListWithNdis @ 0x1C00972E4 (FlpSetAddressListWithNdis.c)
 *     FlpOpenAdapterComplete @ 0x1C009745C (FlpOpenAdapterComplete.c)
 *     FlpSetTaskOffloadParameters @ 0x1C0098554 (FlpSetTaskOffloadParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C00B3140 (FlSetAllInterfaceParameters.c)
 *     FlpSetTcpChimneyOffloadParameters @ 0x1C017FBC8 (FlpSetTcpChimneyOffloadParameters.c)
 *     FlIfProviderQueryObject @ 0x1C0180450 (FlIfProviderQueryObject.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C0181260 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01825F8 (FlpAddLocalPortWolPattern.c)
 *     FlpDisableWakeup @ 0x1C0182AC4 (FlpDisableWakeup.c)
 *     FlpSetAddressWolPattern @ 0x1C01844F0 (FlpSetAddressWolPattern.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C0097D48 (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlpNdisRequest(__int64 a1, int a2, int a3, int a4, __int64 a5, int a6, __int64 a7)
{
  unsigned int v11; // ebx

  v11 = -1073741738;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u) )
  {
    v11 = FlpNdisRequestUnderReference(a1, a2, a3, a4, a5, a6, a7);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
  }
  return v11;
}
