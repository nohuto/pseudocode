/*
 * XREFs of memcmp @ 0x1C00B3E70
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C0005E30 (IgmpReceiveDatagrams.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0006180 (IppHandleNeighborAdvertisement.c)
 *     WfpUpdateConnectionContext @ 0x1C0008750 (WfpUpdateConnectionContext.c)
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0012460 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0012910 (IppDispatchReceivePacketHelper.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C002D41C (WfpAleFindPeerInformationForPeerName.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0038008 (IppValidateSetAllRouteParameters.c)
 *     IppUpdateNeighbor @ 0x1C0039148 (IppUpdateNeighbor.c)
 *     IppHandleNeighborSolicitation @ 0x1C0039460 (IppHandleNeighborSolicitation.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0039E80 (IppFindNeighborUnderNSLock.c)
 *     IpNlpReferenceLocalAddress @ 0x1C003BD30 (IpNlpReferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C003C62C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetNextInterfaceOnCompartment @ 0x1C003D110 (IppGetNextInterfaceOnCompartment.c)
 *     IppEvaluateSortInformation @ 0x1C004AB00 (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C004C2E0 (IppJoinPath.c)
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppFindPathUnderLock @ 0x1C004E2D0 (IppFindPathUnderLock.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C004E490 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppUpdateBestSourceAddress @ 0x1C004F9E0 (IppUpdateBestSourceAddress.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppFillSortingElement @ 0x1C0053574 (IppFillSortingElement.c)
 *     IpGetAllRouteParameters @ 0x1C0055B30 (IpGetAllRouteParameters.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0056D34 (IppGetAllUnicastAddressesOnHost.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C005A770 (IpGetAllSubInterfaceParameters.c)
 *     IppFindAdaptiveTableEntry @ 0x1C005B084 (IppFindAdaptiveTableEntry.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C005B120 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C0066580 (IpNlpFilterDatagramBySessionInformation.c)
 *     Fl48pReceiveArpPackets @ 0x1C0069060 (Fl48pReceiveArpPackets.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C006A880 (IpGetAllInterfaceHopParameters.c)
 *     IppAddressCompare @ 0x1C006FEB0 (IppAddressCompare.c)
 *     QSortLocalAddrCompProc @ 0x1C0072A10 (QSortLocalAddrCompProc.c)
 *     FlpValidateNetBufferListChain @ 0x1C0073390 (FlpValidateNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C0073DB0 (FlpParsePacket.c)
 *     IppMatchRttRow @ 0x1C0077434 (IppMatchRttRow.c)
 *     IppFindAdjacentRows @ 0x1C0077524 (IppFindAdjacentRows.c)
 *     IppAddRttSampleToLocationTable @ 0x1C0077980 (IppAddRttSampleToLocationTable.c)
 *     IpGetAllGlobalParameters @ 0x1C007A8D0 (IpGetAllGlobalParameters.c)
 *     IppRemoveWolForAddress @ 0x1C0080754 (IppRemoveWolForAddress.c)
 *     IppFindOrCreateWolContext @ 0x1C0080C5C (IppFindOrCreateWolContext.c)
 *     IppFindWolContext @ 0x1C0080DB4 (IppFindWolContext.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00831B4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindRoute @ 0x1C008393C (IppFindRoute.c)
 *     IppSetMulticastSessionState @ 0x1C0084010 (IppSetMulticastSessionState.c)
 *     IppFindMulticastSessionState @ 0x1C0084C18 (IppFindMulticastSessionState.c)
 *     IppCreateLocalAddress @ 0x1C0084EB8 (IppCreateLocalAddress.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C008653C (IppFindPhysicalInterfaceRequest.c)
 *     IppCreateInterface @ 0x1C0088120 (IppCreateInterface.c)
 *     IppInsertSubInterfaceInSet @ 0x1C008925C (IppInsertSubInterfaceInSet.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C008C868 (IppGetNextSubInterfaceOnInterface.c)
 *     IppGetNextInterface @ 0x1C0094B04 (IppGetNextInterface.c)
 *     FlpRestartPnpEvent @ 0x1C0097954 (FlpRestartPnpEvent.c)
 *     FlpLookupGroup @ 0x1C0098DC4 (FlpLookupGroup.c)
 *     IppGetNextAddress @ 0x1C009C814 (IppGetNextAddress.c)
 *     IppUpdateNeighborAddress @ 0x1C00A18CC (IppUpdateNeighborAddress.c)
 *     IppFindEchoRequest @ 0x1C00A506C (IppFindEchoRequest.c)
 *     EQoSMatchNetPolicy @ 0x1C00AAFD4 (EQoSMatchNetPolicy.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00AB5E0 (Ipv4pReassemblyTimeout.c)
 *     EQoSEqualUnicodeString @ 0x1C00B1CF0 (EQoSEqualUnicodeString.c)
 *     FlSetAllInterfaceParameters @ 0x1C00B3140 (FlSetAllInterfaceParameters.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C01186D8 (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpAleFindTupleStateEntry @ 0x1C014868C (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x1C014946C (WfpAlepLookupPeerInformation.c)
 *     WfpIsSidTriggerExempt @ 0x1C014A7E8 (WfpIsSidTriggerExempt.c)
 *     WfpLookupFilePathEntry @ 0x1C014A8D8 (WfpLookupFilePathEntry.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C014EF70 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C014FAE4 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSUpdateQoSProfile @ 0x1C0152E0C (EQoSUpdateQoSProfile.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C01570CC (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppForwardPackets @ 0x1C01597F8 (IppForwardPackets.c)
 *     IppGetForwardInjectionParameters @ 0x1C0159C54 (IppGetForwardInjectionParameters.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015C294 (IppFindNextHopInForwardPathSet.c)
 *     IppFlushPaths @ 0x1C015C59C (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C015D354 (IppSetAllRouteState.c)
 *     IppGetNextNeighborOnInterface @ 0x1C015E98C (IppGetNextNeighborOnInterface.c)
 *     EthernetAddressType @ 0x1C016148C (EthernetAddressType.c)
 *     IppCompareRoutineAvl @ 0x1C01640F0 (IppCompareRoutineAvl.c)
 *     IppEnumerateAllLocationTables @ 0x1C0164660 (IppEnumerateAllLocationTables.c)
 *     IppRedirectPath @ 0x1C0164D40 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C01651B0 (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C0165830 (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0165A84 (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C0167FC4 (IppFindLocalMulticastSource.c)
 *     IppFindSessionMulticastSource @ 0x1C0168020 (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C0169140 (IppFindMfeUnderLock.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C016FC04 (IPsecDoPendCtxt5TuplesMatch.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C017A580 (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C017E1FC (Ipv6pHandleMldQuery.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C018070C (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C0181260 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpAcceptPacket @ 0x1C018ED54 (FlpAcceptPacket.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C01FBFA0 (IPsecIsLocalIPAddrLower.c)
 *     IPsecArePeerTokensIdentical @ 0x1C01FF444 (IPsecArePeerTokensIdentical.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C0203A48 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C0204498 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C0205358 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C0205EA4 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0208D00 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IdpQosLookupFlow @ 0x1C020D6D0 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto mcmp30;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( !(Size >> 3) )
  {
mcmp30:
    if ( !Size )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( !--Size )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto mcmp_adjust8;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto mcmp_adjust16;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
mcmp_adjust16:
        Buf1 = (char *)Buf1 + 8;
mcmp_adjust8:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( !--v6 )
      {
        Size &= 0x1Fu;
        goto mcmp70;
      }
    }
  }
  else
  {
mcmp70:
    v8 = Size >> 3;
    if ( !(Size >> 3) )
      goto mcmp30;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( !--v8 )
      {
        Size &= 7u;
        goto mcmp30;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}
