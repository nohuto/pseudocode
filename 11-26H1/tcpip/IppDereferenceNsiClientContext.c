/*
 * XREFs of IppDereferenceNsiClientContext @ 0x1400B351C
 * Callers:
 *     IppNotifyNeighborChange @ 0x14001AAFC (IppNotifyNeighborChange.c)
 *     IppNotifyAddressChangeAtPassive @ 0x140086030 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifySitePrefixChange @ 0x140099D20 (IppNotifySitePrefixChange.c)
 *     IppNotifyRoutingEpochChangeAtPassive @ 0x1400B2880 (IppNotifyRoutingEpochChangeAtPassive.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x1400B2960 (IpDeregisterEchoRequestChangeNotification.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1400B3200 (IppNotifyEchoRequestChangeWorker.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1400B32E0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1400B3560 (IppNotifyInterfaceChangeAtPassive.c)
 *     IppNotifyEchoRequestChange @ 0x1400F9AA0 (IppNotifyEchoRequestChange.c)
 *     Ipv6pNotifyRouterInformationChangeWorker @ 0x14012C360 (Ipv6pNotifyRouterInformationChangeWorker.c)
 *     IppNotifyMfeChangeWorker @ 0x14012E2D0 (IppNotifyMfeChangeWorker.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x14012FD74 (Ipv6pNotifyRouterInformationChange.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x140153150 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x1401889E0 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterNeighborChangeNotification @ 0x14018A960 (IpDeregisterNeighborChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x14018B170 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterRoutingEpochChangeNotification @ 0x14018B190 (IpDeregisterRoutingEpochChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x14018B1B0 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifyRouteChange @ 0x14018BBE8 (IppNotifyRouteChange.c)
 *     IppNotifyRouteChangeAtPassive @ 0x14018BD50 (IppNotifyRouteChangeAtPassive.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x14018BF00 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterAddressChangeNotification @ 0x14018DF30 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1401957B0 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppNotifyMfeChange @ 0x140196194 (IppNotifyMfeChange.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x140196D00 (IppPhysicalInterfaceRequestNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x140196E10 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     Ipv6DeregisterRouterInformationChangeNotification @ 0x1401A5BD0 (Ipv6DeregisterRouterInformationChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1401A5E94 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6DeregisterPotentialRouterChangeNotification @ 0x140261F60 (Ipv6DeregisterPotentialRouterChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChangeAtPassive @ 0x140261F80 (Ipv6NotifyPotentialRouterChangeAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19536), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 19528) + 16LL));
}
