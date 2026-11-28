/*
 * XREFs of memcmp @ 0x1401C5CA0
 * Callers:
 *     IppFindMulticastSessionState @ 0x14001FF18 (IppFindMulticastSessionState.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140020A8C (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppModifyMulticastSessionState @ 0x140020D00 (IppModifyMulticastSessionState.c)
 *     IppSetMulticastSessionState @ 0x1400210C8 (IppSetMulticastSessionState.c)
 *     IppRemoveSourcesFromMulticastSessionState @ 0x140022DD0 (IppRemoveSourcesFromMulticastSessionState.c)
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     IppFindEchoRequest @ 0x140029898 (IppFindEchoRequest.c)
 *     IppFindNextHopInForwardPathSet @ 0x140035190 (IppFindNextHopInForwardPathSet.c)
 *     IppUpdateBestSourceAddress @ 0x140038DE0 (IppUpdateBestSourceAddress.c)
 *     IppFindAddressInAddressSet @ 0x140059200 (IppFindAddressInAddressSet.c)
 *     IppFindOrCreatePath @ 0x14005A720 (IppFindOrCreatePath.c)
 *     IppEvaluateSortInformation @ 0x14005ADF0 (IppEvaluateSortInformation.c)
 *     IppReceivePackets @ 0x14005C4E0 (IppReceivePackets.c)
 *     IppFindWolContext @ 0x14005D020 (IppFindWolContext.c)
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     InsertEventEntryInLookUpTable @ 0x14007FB30 (InsertEventEntryInLookUpTable.c)
 *     IppRedirectPath @ 0x140082390 (IppRedirectPath.c)
 *     IppFillSortingElement @ 0x14008307C (IppFillSortingElement.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x140085B2C (IppGetAllUnicastAddressesOnHost.c)
 *     IppGetNextAddress @ 0x140085F04 (IppGetNextAddress.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x140087DA0 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IgmpReceiveDatagrams @ 0x140087EB0 (IgmpReceiveDatagrams.c)
 *     IppGetNextInterfaceForThread @ 0x140088460 (IppGetNextInterfaceForThread.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1400889A0 (IppGetNextSubInterfaceOnInterface.c)
 *     IppUpdateNeighbor @ 0x14008A6D4 (IppUpdateNeighbor.c)
 *     IppFindProxyNeighbor @ 0x14008B49C (IppFindProxyNeighbor.c)
 *     IppHandleNeighborSolicitation @ 0x14008B760 (IppHandleNeighborSolicitation.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x14008BD40 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetProxyLocalAddress @ 0x14008C130 (IppGetProxyLocalAddress.c)
 *     IppFindNeighborUnderNSLock @ 0x14008C480 (IppFindNeighborUnderNSLock.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14008C660 (IppFindOrCreateNeighborUnderLock.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x14008D0F0 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppFindAddressInScopeEx @ 0x14008E4F0 (IppFindAddressInScopeEx.c)
 *     IppForwardPackets @ 0x14008EF20 (IppForwardPackets.c)
 *     IppFindAddressOnInterfaceEx @ 0x140090770 (IppFindAddressOnInterfaceEx.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400950C0 (IppValidateSetAllLocalAddressParameters.c)
 *     FlpCheckAndCoalesceNBLChain @ 0x140095970 (FlpCheckAndCoalesceNBLChain.c)
 *     IppFindAdaptiveTableEntry @ 0x140097FF0 (IppFindAdaptiveTableEntry.c)
 *     IppFindRoute @ 0x140099360 (IppFindRoute.c)
 *     IppFindPathFromPrimitiveIds @ 0x14009B590 (IppFindPathFromPrimitiveIds.c)
 *     IppFindPathUnderLock @ 0x14009C910 (IppFindPathUnderLock.c)
 *     IppFindPath @ 0x14009CB20 (IppFindPath.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1400A2940 (IpNlpFilterDatagramBySessionInformation.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1400AB7D0 (WfpLookupFilePathTableAndUpdateCount.c)
 *     IppGetNextRoute @ 0x1400C9B80 (IppGetNextRoute.c)
 *     IppCreateInterface @ 0x1400CD068 (IppCreateInterface.c)
 *     IppGetNextInterface @ 0x1400D06A0 (IppGetNextInterface.c)
 *     IppGetNextNeighborOnInterface @ 0x1400D08BC (IppGetNextNeighborOnInterface.c)
 *     FlpParsePacket @ 0x1400D3030 (FlpParsePacket.c)
 *     Fl48pReceiveArpPackets @ 0x1400D3820 (Fl48pReceiveArpPackets.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     IppFindMfeUnderLock @ 0x1400D8DC0 (IppFindMfeUnderLock.c)
 *     IppGetForwardInjectionParameters @ 0x1400D9788 (IppGetForwardInjectionParameters.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1400DBAF0 (IppFindAddressInAddressSetUnderLock.c)
 *     EQoSMatchNetPolicy @ 0x1400DE0A0 (EQoSMatchNetPolicy.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1400F6CF0 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppAddressCompare @ 0x1400F70C0 (IppAddressCompare.c)
 *     IppFindSessionMulticastSource @ 0x140103A50 (IppFindSessionMulticastSource.c)
 *     FlpRestartPnpEvent @ 0x140106664 (FlpRestartPnpEvent.c)
 *     FlSetAllInterfaceParameters @ 0x140107350 (FlSetAllInterfaceParameters.c)
 *     FlpGetNextInterface @ 0x140108CC8 (FlpGetNextInterface.c)
 *     IppCompareRoutineAvl @ 0x140110020 (IppCompareRoutineAvl.c)
 *     IppRemoveWolForAddress @ 0x14011728C (IppRemoveWolForAddress.c)
 *     IppFindOrCreateWolContext @ 0x140117744 (IppFindOrCreateWolContext.c)
 *     IppUpdateNetworkCategoryState @ 0x140117FF8 (IppUpdateNetworkCategoryState.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x14011A484 (IsUdpPacketGoingToConnectedPeer.c)
 *     IppFindPhysicalInterfaceRequest @ 0x14011C09C (IppFindPhysicalInterfaceRequest.c)
 *     FlpLookupGroup @ 0x14011CFC4 (FlpLookupGroup.c)
 *     IppInsertSubInterfaceInSet @ 0x14011D618 (IppInsertSubInterfaceInSet.c)
 *     Ipv6pHandleMldQuery @ 0x14011F968 (Ipv6pHandleMldQuery.c)
 *     IppUpdateNeighborAddress @ 0x140120D38 (IppUpdateNeighborAddress.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1401284EC (IPsecDoPendCtxt5TuplesMatch.c)
 *     QSortLocalAddrCompProc @ 0x14012E880 (QSortLocalAddrCompProc.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14013391C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     IppSendRedirect @ 0x140136040 (IppSendRedirect.c)
 *     WfpAlepLookupPeerInformation @ 0x140144940 (WfpAlepLookupPeerInformation.c)
 *     FlpAcceptPacket @ 0x14014DF60 (FlpAcceptPacket.c)
 *     Fl8AddGroup @ 0x14014ED50 (Fl8AddGroup.c)
 *     WfpLookupFilePathEntry @ 0x14015133C (WfpLookupFilePathEntry.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x140152528 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSUpdateQoSProfile @ 0x140152AFC (EQoSUpdateQoSProfile.c)
 *     AlepCacheConnectionPolicyRecord @ 0x1401577A8 (AlepCacheConnectionPolicyRecord.c)
 *     AlepGetCachedConnectionPolicyUnderLock @ 0x14016ED5C (AlepGetCachedConnectionPolicyUnderLock.c)
 *     WfpIsSidTriggerExempt @ 0x140179C54 (WfpIsSidTriggerExempt.c)
 *     IsTupleEntryMatch @ 0x14017C5A0 (IsTupleEntryMatch.c)
 *     EQoSEqualUnicodeString @ 0x14017F520 (EQoSEqualUnicodeString.c)
 *     EQoSpPolicyMatchUrlPath @ 0x140181618 (EQoSpPolicyMatchUrlPath.c)
 *     IppFlushPaths @ 0x14018B910 (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x14018C060 (IppSetAllRouteState.c)
 *     IppFindLocalMulticastSource @ 0x140192058 (IppFindLocalMulticastSource.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x140194C50 (IppGetNextProxyNeighborOnInterface.c)
 *     IPsecShouldIgnoreRemoteAddressP2S @ 0x14019CAB4 (IPsecShouldIgnoreRemoteAddressP2S.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1401A68D4 (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     FlIfpAllocateVirtualInterface @ 0x1401AE0B4 (FlIfpAllocateVirtualInterface.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1401AF630 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     ?EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z @ 0x1401BB5C8 (-EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z.c)
 *     IpsLbHandleInterfaceAddition @ 0x1401C27C0 (IpsLbHandleInterfaceAddition.c)
 *     IPsecIsLocalIPAddrLower @ 0x14026C120 (IPsecIsLocalIPAddrLower.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x14026F604 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1402705F8 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecScoreMatch @ 0x14027B940 (IPSecScoreMatch.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027D134 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecCompareKeyModuleBlobs @ 0x14027D640 (IPSecCompareKeyModuleBlobs.c)
 *     IPsecCompareTokens @ 0x14027D6F0 (IPsecCompareTokens.c)
 *     IPsecArePeerTokensIdentical @ 0x140280988 (IPsecArePeerTokensIdentical.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1402820F0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x140282C78 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IdpQosLookupFlow @ 0x140287274 (IdpQosLookupFlow.c)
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
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( !(Size >> 3) )
  {
LABEL_6:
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
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( !--v6 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( !(Size >> 3) )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( !--v8 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}
