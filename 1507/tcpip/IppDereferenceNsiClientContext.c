/*
 * XREFs of IppDereferenceNsiClientContext @ 0x1C005C23C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppNotifyNeighborChange @ 0x1C005C1AC (IppNotifyNeighborChange.c)
 *     IppNotifySitePrefixChange @ 0x1C00803F0 (IppNotifySitePrefixChange.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00827D0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C0089AA0 (IppNotifyInterfaceChangeAtPassive.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C008BC90 (IppNotifyRouteChangeAtPassive.c)
 *     IppNotifyRouteChange @ 0x1C008BE14 (IppNotifyRouteChange.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C00A4B10 (IppNotifyEchoRequestChangeWorker.c)
 *     IppNotifyEchoRequestChange @ 0x1C00A4BF0 (IppNotifyEchoRequestChange.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x1C00A7700 (IpDeregisterEchoRequestChangeNotification.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x1C0155110 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x1C015B450 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x1C015B4B0 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x1C015CF60 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterNeighborChangeNotification @ 0x1C015DF70 (IpDeregisterNeighborChangeNotification.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C015EBF0 (IppNotifyNeighborChangeAtPassive.c)
 *     IpDeregisterAddressChangeNotification @ 0x1C015FAA0 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1C0168770 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppNotifyMfeChange @ 0x1C0169868 (IppNotifyMfeChange.c)
 *     IppNotifyMfeChangeWorker @ 0x1C0169A50 (IppNotifyMfeChangeWorker.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x1C016E280 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C016E900 (IppPhysicalInterfaceRequestNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x1C016EA20 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0179E8C (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6DeregisterPotentialRouterChangeNotification @ 0x1C01E6CE0 (Ipv6DeregisterPotentialRouterChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C01EF9A0 (Ipv6NotifyPotentialRouterChangeAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 20368), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 20360) + 16LL));
}
