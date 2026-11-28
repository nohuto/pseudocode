/*
 * XREFs of IppDereferenceCompartment @ 0x1C003D954
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0012460 (IppFlcReceivePacketsCore.c)
 *     IppGetAllLocalAddressParameters @ 0x1C003CB1C (IppGetAllLocalAddressParameters.c)
 *     IpEnumerateAllMulticastAddresses @ 0x1C003CDE0 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllAnycastAddresses @ 0x1C003CEF0 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C003D000 (IpEnumerateAllUnicastAddresses.c)
 *     IpGetAllNeighborParameters @ 0x1C005AE40 (IpGetAllNeighborParameters.c)
 *     Ipv6EnumerateAllPaths @ 0x1C005DC40 (Ipv6EnumerateAllPaths.c)
 *     IpGetAllInterfaceParameters @ 0x1C0066F20 (IpGetAllInterfaceParameters.c)
 *     IpEnumerateAllInterfaces @ 0x1C00670B0 (IpEnumerateAllInterfaces.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0067BD0 (Ipv4EnumerateAllPaths.c)
 *     IpNlpReferenceCompartment @ 0x1C0068380 (IpNlpReferenceCompartment.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0076C18 (Ipv6SetEchoRequestCreate.c)
 *     IppFindInterfaceByRequest @ 0x1C007FA94 (IppFindInterfaceByRequest.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00816E8 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0081780 (IppInspectReferenceLocalAddress.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C00865C8 (IppProcessPhysicalInterfaceRequest.c)
 *     IpFlcAddInterface @ 0x1C0089430 (IpFlcAddInterface.c)
 *     IppUpdateLocalityRttWorker @ 0x1C008C3C0 (IppUpdateLocalityRttWorker.c)
 *     IpGetAllCompartmentParameters @ 0x1C0092EF0 (IpGetAllCompartmentParameters.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C009FDC8 (IppAddOrDeletePersistentRoutes.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00A2740 (IppCleanupInterfaceWorkerRoutine.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00A35B0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00ABCD0 (Ipv6SetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00ABE50 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B1E18 (Ipv4SetEchoRequestCreate.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0155CA8 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectBuildHeaders @ 0x1C0157F20 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C0158370 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C01584C0 (IppInspectInjectTlSend.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015894C (IppProcessHeaderIncludeHeader.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C0159284 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0159F10 (IppInspectInjectForward.c)
 *     IppInspectInjectReceive @ 0x1C015A520 (IppInspectInjectReceive.c)
 *     IpGetAllSitePrefixParameters @ 0x1C015B510 (IpGetAllSitePrefixParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C015B700 (IpInvalidatePathCachedInformation.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0163960 (IpSetAllCompartmentForwardingParameters.c)
 *     IpSetAllCompartmentParameters @ 0x1C01639F0 (IpSetAllCompartmentParameters.c)
 *     IppCleanupCompartmentManager @ 0x1C0163AE0 (IppCleanupCompartmentManager.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C0163B58 (IppCommitSetAllCompartmentParameters.c)
 *     IppRemoveCompartment @ 0x1C0163BC0 (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0163EFC (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C0166280 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0166950 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0166B90 (IpIpsProviderSetInterfaceContext.c)
 *     IppCleanupMfe @ 0x1C0168804 (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C01688B4 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0169534 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateMfeKey @ 0x1C0169E24 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0169E9C (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 */

__int64 __fastcall IppDereferenceCompartment(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 )
    IppCleanupCompartment(a1);
  return v1;
}
