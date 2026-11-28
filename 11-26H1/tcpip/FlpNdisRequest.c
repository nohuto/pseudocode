/*
 * XREFs of FlpNdisRequest @ 0x140106794
 * Callers:
 *     FlpSetArpNDOffload @ 0x140104C94 (FlpSetArpNDOffload.c)
 *     FlpOpenAdapterComplete @ 0x140106068 (FlpOpenAdapterComplete.c)
 *     FlpSetAddressListWithNdis @ 0x140106520 (FlpSetAddressListWithNdis.c)
 *     FlSetAllInterfaceParameters @ 0x140107350 (FlSetAllInterfaceParameters.c)
 *     FlpSetAddressWolPattern @ 0x140107A18 (FlpSetAddressWolPattern.c)
 *     FlpRemoveWolPattern @ 0x140108094 (FlpRemoveWolPattern.c)
 *     FlpDisableWakeup @ 0x1401080EC (FlpDisableWakeup.c)
 *     FlpCleanupL2UnicastWakePatterns @ 0x140108190 (FlpCleanupL2UnicastWakePatterns.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x140108238 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1401083F0 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpAddWolForTcpSyn @ 0x140108488 (FlpAddWolForTcpSyn.c)
 *     FlpQueryOid @ 0x14011681C (FlpQueryOid.c)
 *     FlpSetOid @ 0x1401358E4 (FlpSetOid.c)
 *     FlUnbindAdapter @ 0x14014D280 (FlUnbindAdapter.c)
 *     FlpSetTaskOffloadParameters @ 0x14014DC90 (FlpSetTaskOffloadParameters.c)
 *     FlIfProviderQueryInline @ 0x1401AD910 (FlIfProviderQueryInline.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1401AF630 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1401AF810 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1401AF8B0 (FlSetAllTunnelPotentialRouterParameters.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlpNdisRequest(__int64 a1, int a2, int a3, int a4, __int64 a5, int a6, __int64 a7)
{
  unsigned int v11; // ebx

  v11 = -1073741738;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), 1u) )
  {
    v11 = FlpNdisRequestUnderReference(a1, a2, a3, a4, a5, a6, a7);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), 1u);
  }
  return v11;
}
