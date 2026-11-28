/*
 * XREFs of IppDereferenceCompartment @ 0x1400B7710
 * Callers:
 *     IppFindInterfaceByRequest @ 0x140006310 (IppFindInterfaceByRequest.c)
 *     IppCompartmentSetTimeout @ 0x14001EDD0 (IppCompartmentSetTimeout.c)
 *     Ipv4EnumerateAllPaths @ 0x14003B910 (Ipv4EnumerateAllPaths.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x14006DC10 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppIpsL2ForwardPackets @ 0x14006F144 (IppIpsL2ForwardPackets.c)
 *     IppCreateSortedAddressPairsEx @ 0x140083E84 (IppCreateSortedAddressPairsEx.c)
 *     IpEnumerateAllNeighbors @ 0x1400897E0 (IpEnumerateAllNeighbors.c)
 *     IppProcessHeaderIncludeHeader @ 0x14008D4B0 (IppProcessHeaderIncludeHeader.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x140091A54 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     Ipv4SetAllRouteParameters @ 0x140099FD0 (Ipv4SetAllRouteParameters.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x14009BC20 (IppCompartmentSetGetNextExpirationTick.c)
 *     IpNlpReferenceCompartment @ 0x1400A58F0 (IpNlpReferenceCompartment.c)
 *     AlepReferenceLocalAddress @ 0x1400AF0E8 (AlepReferenceLocalAddress.c)
 *     IppNotifyRoutingEpochChangeAtPassive @ 0x1400B2880 (IppNotifyRoutingEpochChangeAtPassive.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1400B3200 (IppNotifyEchoRequestChangeWorker.c)
 *     IpNlpReferenceLocalAddress @ 0x1400B5C90 (IpNlpReferenceLocalAddress.c)
 *     IppInspectInjectTlSend @ 0x1400B5E20 (IppInspectInjectTlSend.c)
 *     IpEnumerateAllInterfaces @ 0x1400B6660 (IpEnumerateAllInterfaces.c)
 *     IppInspectInjectRawSend @ 0x1400B7BD0 (IppInspectInjectRawSend.c)
 *     IpFlcAddInterface @ 0x1400CC510 (IpFlcAddInterface.c)
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400CCD68 (IppFindOrCreateCompartmentByIdEx.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1400CE490 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppIpsInjectPackets @ 0x1400D7588 (IppIpsInjectPackets.c)
 *     IppInspectInjectForward @ 0x1400D7D10 (IppInspectInjectForward.c)
 *     IpNlpQuerySessionInfo @ 0x1400E2B90 (IpNlpQuerySessionInfo.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 *     IppDereferenceEchoRequest @ 0x1400F9BFC (IppDereferenceEchoRequest.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1400FC260 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectReferenceLocalAddress @ 0x140103600 (IppInspectReferenceLocalAddress.c)
 *     Ipv6EnumerateAllPaths @ 0x14010C6B0 (Ipv6EnumerateAllPaths.c)
 *     IppInspectBuildHeaders @ 0x14010E330 (IppInspectBuildHeaders.c)
 *     IpIpsProviderSetInterfaceContext @ 0x140119E80 (IpIpsProviderSetInterfaceContext.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x14011B8F4 (IppProcessPhysicalInterfaceRequest.c)
 *     IpIpsProviderQueryAddressInformation @ 0x14011E530 (IpIpsProviderQueryAddressInformation.c)
 *     IppAddOrDeletePersistentRoutes @ 0x14011EB04 (IppAddOrDeletePersistentRoutes.c)
 *     IpIpsProviderFindNextHop @ 0x140126DC0 (IpIpsProviderFindNextHop.c)
 *     IpGetAllSitePrefixParameters @ 0x140128830 (IpGetAllSitePrefixParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x14012E2D0 (IppNotifyMfeChangeWorker.c)
 *     IppProtocolRouteRundown @ 0x14012F2FC (IppProtocolRouteRundown.c)
 *     IpSetAllCompartmentParameters @ 0x1401345D0 (IpSetAllCompartmentParameters.c)
 *     IppCommitSetAllCompartmentParameters @ 0x14013463C (IppCommitSetAllCompartmentParameters.c)
 *     IpGetAllRouteParameters @ 0x140145A40 (IpGetAllRouteParameters.c)
 *     IpGetAllCompartmentParameters @ 0x140146B00 (IpGetAllCompartmentParameters.c)
 *     IpGetAllSortedAddressParameters @ 0x140146D10 (IpGetAllSortedAddressParameters.c)
 *     IppCleanupCompartmentManager @ 0x1401576A0 (IppCleanupCompartmentManager.c)
 *     IppRemoveCompartment @ 0x140157714 (IppRemoveCompartment.c)
 *     IpInvalidatePathCachedInformation @ 0x14018B1D0 (IpInvalidatePathCachedInformation.c)
 *     IppProtocolFlushPaths @ 0x14018C008 (IppProtocolFlushPaths.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x14018FBD0 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x140190514 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x140192EC0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1401930B0 (IpIpsProviderSendIcmpError.c)
 *     IppCleanupMfe @ 0x140195808 (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1401958BC (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x140195E40 (IppGetAllMulticastForwardingParameters.c)
 *     IppSetAllMulticastForwardingParameters @ 0x1401964DC (IppSetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x14019660C (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1401A4470 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401A83B0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceCompartment(PVOID Context)
{
  signed __int64 v1; // rax
  bool v2; // cc
  signed __int64 v3; // rax

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)Context + 4, 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  v3 = v1 - 1;
  if ( v2 )
  {
    if ( v3 )
      __fastfail(0xEu);
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, Context);
  }
}
