/*
 * XREFs of IppDereferenceLocalAddress @ 0x140059DC0
 * Callers:
 *     IppSetNextHopInPathUnderLock @ 0x14001AC5C (IppSetNextHopInPathUnderLock.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x14001BEC0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppDadAnnouncementTimeout @ 0x14001C6A0 (IppDadAnnouncementTimeout.c)
 *     IppNeighborSetTimeout @ 0x14001C9D0 (IppNeighborSetTimeout.c)
 *     IppAddressSetTimeout @ 0x14001CE50 (IppAddressSetTimeout.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x14001D5D4 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 *     IppCleanupLocalAddress @ 0x1400214A0 (IppCleanupLocalAddress.c)
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x140034980 (IppFindNextHopAtDpcForForwarding.c)
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     IpNlpDereferenceNextHop @ 0x1400398D0 (IpNlpDereferenceNextHop.c)
 *     IppFindBestSourceAddressOnHost @ 0x140039A50 (IppFindBestSourceAddressOnHost.c)
 *     IppFindSourceAtDpcHelper @ 0x14003A530 (IppFindSourceAtDpcHelper.c)
 *     IppFindNextHopAtDpcHelper @ 0x14003A760 (IppFindNextHopAtDpcHelper.c)
 *     IpNlpQueryPathInformation @ 0x14003AC10 (IpNlpQueryPathInformation.c)
 *     IppFillPathRodUnderLock @ 0x14003AD70 (IppFillPathRodUnderLock.c)
 *     IppFindNextHopAndSource @ 0x14003B4E0 (IppFindNextHopAndSource.c)
 *     IppValidatePathUnderLock @ 0x14003BBBC (IppValidatePathUnderLock.c)
 *     WfpAleTcpEndpointUpdate @ 0x14003CF98 (WfpAleTcpEndpointUpdate.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppFindAddressInAddressSet @ 0x140059200 (IppFindAddressInAddressSet.c)
 *     IppDereferencePathPrimitive @ 0x140059550 (IppDereferencePathPrimitive.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreatePath @ 0x14005A720 (IppFindOrCreatePath.c)
 *     IppEvaluateSortInformation @ 0x14005ADF0 (IppEvaluateSortInformation.c)
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 *     IppGetAllBestRouteParameters @ 0x14005E680 (IppGetAllBestRouteParameters.c)
 *     IppCompleteIpsReceiveContext @ 0x14005F500 (IppCompleteIpsReceiveContext.c)
 *     UdpBindEndpointInspectComplete @ 0x1400615F0 (UdpBindEndpointInspectComplete.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x140066D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     IpNlpDereferenceLocalAddress @ 0x1400696C0 (IpNlpDereferenceLocalAddress.c)
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppFreePacket @ 0x14006CBB0 (IppFreePacket.c)
 *     IppCleanupPathForReuse @ 0x14006CF4C (IppCleanupPathForReuse.c)
 *     IppRedirectPath @ 0x140082390 (IppRedirectPath.c)
 *     IppCleanupRouteListInLookupContext @ 0x1400828F0 (IppCleanupRouteListInLookupContext.c)
 *     IppEvaluateSortInformationEx @ 0x140082C9C (IppEvaluateSortInformationEx.c)
 *     IppFreeFlatAddressSet @ 0x1400842F8 (IppFreeFlatAddressSet.c)
 *     IppNotifyAddressChangeAtPassive @ 0x140086030 (IppNotifyAddressChangeAtPassive.c)
 *     IppNeighborSolicitationWorker @ 0x140086570 (IppNeighborSolicitationWorker.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1400890C0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x14008917C (IppGetAllLocalAddressParameters.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14008A49C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppEnumerateInterfaceAddresses @ 0x14008A9E0 (IppEnumerateInterfaceAddresses.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x14008B520 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     IppHandleNeighborSolicitation @ 0x14008B760 (IppHandleNeighborSolicitation.c)
 *     IppProcessHeaderIncludeHeader @ 0x14008D4B0 (IppProcessHeaderIncludeHeader.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x14008DB20 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindLocalAddress @ 0x14008E390 (IppFindLocalAddress.c)
 *     IppFindAddressInScope @ 0x14008E4C0 (IppFindAddressInScope.c)
 *     IppForwardPacketsPostInspection @ 0x14008F680 (IppForwardPacketsPostInspection.c)
 *     IppFindAddressOnInterface @ 0x140090730 (IppFindAddressOnInterface.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x140091A54 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpIpAddressCheckAndAdd @ 0x140092F94 (WfpIpAddressCheckAndAdd.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400950C0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppSetAllLocalAddressParameters @ 0x14009536C (IppSetAllLocalAddressParameters.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x140096B2C (IppCommitSetAllLocalAddressParameters.c)
 *     IppHandleAddressLifetimeTimeout @ 0x140097130 (IppHandleAddressLifetimeTimeout.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x140097668 (Ipv6pRouterDiscoveryTimeout.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1400984E4 (IppGetInterfaceIndexFromSocketOption.c)
 *     Ipv4pAddressInterface @ 0x1400985C0 (Ipv4pAddressInterface.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x140098BBC (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x140099FD0 (Ipv4SetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x14009A660 (IppValidateSetAllRouteParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14009D36C (IppUpdatePathNotificationAtPassiveLevel.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     WfpAleSetBoundLocalAddress @ 0x1400AEC80 (WfpAleSetBoundLocalAddress.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1400B0EC0 (Ipv6pHandleNeighborSolicitation.c)
 *     IpNlpReferenceLocalAddress @ 0x1400B5C90 (IpNlpReferenceLocalAddress.c)
 *     WfpAleHandleSendCompletion @ 0x1400BC51C (WfpAleHandleSendCompletion.c)
 *     IppDereferenceAddressPrimitive @ 0x1400CB1B0 (IppDereferenceAddressPrimitive.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     IppCreateCopyPacketForForwarding @ 0x1400D9194 (IppCreateCopyPacketForForwarding.c)
 *     IppCreateLocalTemporaryAddress @ 0x1400DB89C (IppCreateLocalTemporaryAddress.c)
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1400F1930 (WfpAlepAuthorizeReceiveCompletion.c)
 *     IppInjectIpsPackets @ 0x1400F2008 (IppInjectIpsPackets.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400F9DD0 (IpGetAllResolveNeighborParameters.c)
 *     Ipv4pHandleEchoRequest @ 0x1400FA310 (Ipv4pHandleEchoRequest.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1400FA990 (Ipv6pSendNeighborAdvertisement.c)
 *     IppSendDirect @ 0x1400FABE8 (IppSendDirect.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1400FB0F0 (IppUpdateAddressTypeUnderLock.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1400FB134 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     Ipv6pAddressInterface @ 0x140112F90 (Ipv6pAddressInterface.c)
 *     IppRateLimitIcmp @ 0x140113808 (IppRateLimitIcmp.c)
 *     IpIpsProviderDereferenceNextHop @ 0x1401159F0 (IpIpsProviderDereferenceNextHop.c)
 *     IppAddWolForAddress @ 0x140116FE0 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x14011728C (IppRemoveWolForAddress.c)
 *     IppActiveReferenceWorker @ 0x14011A9B0 (IppActiveReferenceWorker.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x14011B8F4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppPersistentRoutesWorker @ 0x14011EAA0 (IppPersistentRoutesWorker.c)
 *     IppCleanupForwardPathPrimitive @ 0x140120B58 (IppCleanupForwardPathPrimitive.c)
 *     IppRefreshForwardPathUnderLock @ 0x14012139C (IppRefreshForwardPathUnderLock.c)
 *     IpIpsProviderFindNextHop @ 0x140126DC0 (IpIpsProviderFindNextHop.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x140127D60 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x14012927C (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x14012CA00 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     IppPktMonRegisterInterface @ 0x14012DCB4 (IppPktMonRegisterInterface.c)
 *     WfpAlepEndpointCleanup @ 0x140130D30 (WfpAlepEndpointCleanup.c)
 *     IpFlcReturnNetworkAddressList @ 0x140131790 (IpFlcReturnNetworkAddressList.c)
 *     IppFindInterfaceByAddress @ 0x1401334F4 (IppFindInterfaceByAddress.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1401362A0 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1401365C4 (WfpAleReauthorizeConnectionFromContext.c)
 *     IppSetWolParametersWorker @ 0x140145790 (IppSetWolParametersWorker.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140158698 (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140158978 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     WfpAleFindAndAcquireTcb @ 0x140174180 (WfpAleFindAndAcquireTcb.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x140188AA0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x140189530 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppInterfaceRundown @ 0x140189674 (IppInterfaceRundown.c)
 *     IpInvalidatePathCachedInformation @ 0x14018B1D0 (IpInvalidatePathCachedInformation.c)
 *     IpGetAllLocalAnycastAddressParameters @ 0x14018DF50 (IpGetAllLocalAnycastAddressParameters.c)
 *     IppConfigureIscsiAddress @ 0x14018E2E4 (IppConfigureIscsiAddress.c)
 *     IppDadFailed @ 0x14018E430 (IppDadFailed.c)
 *     IppHandleWolContextEviction @ 0x14018EA60 (IppHandleWolContextEviction.c)
 *     IpIpsProviderSendIcmpError @ 0x1401930B0 (IpIpsProviderSendIcmpError.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x1401936E8 (IppIpsFindNextHopWithRestrictions.c)
 *     IppCreateClonePacketForForwarding @ 0x140195C74 (IppCreateClonePacketForForwarding.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1401A2FD8 (Ipv4pProcessOptionsPostForwarding.c)
 *     Ipv4pProcessTimestampOption @ 0x1401A311C (Ipv4pProcessTimestampOption.c)
 *     Ipv4pHandleTimestampRequest @ 0x1401A35EC (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1401A3930 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x1401A3FF8 (Ipv4pRouterDiscoveryTimeout.c)
 *     Ipv4GetAllPathParameters @ 0x1401A4310 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1401A4470 (Ipv4SetAllPathParameters.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassemblyTimeout @ 0x1401A5600 (Ipv4pReassemblyTimeout.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1401A6CC8 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRedirectHelper @ 0x1401A73D0 (Ipv6pSendRedirectHelper.c)
 *     Ipv6GetAllPathParameters @ 0x1401A8270 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401A83B0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pReassemblyTimeout @ 0x1401A92C0 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     IppCleanupLocalAddress @ 0x1400214A0 (IppCleanupLocalAddress.c)
 *     IppTraceAddressDeletedEvent @ 0x1400215B0 (IppTraceAddressDeletedEvent.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1400217DC (IppDeleteAdaptiveTableEntry.c)
 *     IppLeaveGroupAtFl @ 0x140021834 (IppLeaveGroupAtFl.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     CarFreeCacheAwareReference @ 0x1400CB324 (CarFreeCacheAwareReference.c)
 */

__int64 __fastcall IppDereferenceLocalAddress(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v6; // rcx
  char v7; // al
  volatile signed __int32 *v8; // rsi
  __int64 v9; // rbp
  __int64 v10; // rbx
  KIRQL v11; // r15
  __int64 v12; // rdx
  _QWORD *v13; // r8
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  ULONG v16; // edx
  __int64 v17; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a1 + 24) == 3 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v2 + 152)) <= 1 )
      __fastfail(0xEu);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 376), &LockHandle);
    while ( *(_DWORD *)(v2 + 384) )
      ;
    v3 = *(_QWORD *)(a1 + 32);
    v4 = *(_QWORD *)(a1 + 8);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v3
                                      + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      v14 = (_QWORD *)(a1 + 72);
      if ( (_QWORD *)*v14 != v14 )
      {
        IppDeleteAdaptiveTableEntry(v4 + 664, v14);
        IppLeaveGroupAtFl(a1);
      }
      IppTraceAddressDeletedEvent(v4);
      IppCleanupLocalAddress((PVOID)a1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return IppDereferenceInterface((PVOID)v2);
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 32);
    result = _InterlockedExchangeAdd64(
               (volatile signed __int64 *)(*(_QWORD *)v6
                                         + (unsigned int)(*(_DWORD *)(v6 + 16)
                                                        * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v6 + 20)))),
               0xFFFFFFFFFFFFFFFEuLL);
    if ( (result & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      v7 = *(_BYTE *)(a1 + 60);
      v8 = *(volatile signed __int32 **)(a1 + 8);
      if ( v7 == 69 )
      {
        v15 = *(_QWORD *)(a1 + 192);
        if ( v15 )
          IppDereferenceLocalAddress(v15);
      }
      else if ( v7 == 68 )
      {
        _InterlockedDecrement(v8 + 126);
      }
      v9 = *(_QWORD *)v8;
      v10 = *(_QWORD *)(a1 + 16);
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)v8 + 776LL));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 32), 0xFFFFFFFF) == 1 )
      {
        v12 = *(_QWORD *)(v10 + 16);
        if ( *(_QWORD *)(v12 + 8) != v10 + 16 || (v13 = *(_QWORD **)(v10 + 24), *v13 != v10 + 16) )
          __fastfail(3u);
        *v13 = v12;
        *(_QWORD *)(v12 + 8) = v13;
        v16 = 1767978057;
        v17 = *(_QWORD *)(v9 + 40);
        --*(_DWORD *)(v9 + 800);
        if ( *(_WORD *)(v17 + 28) != 2 )
          v16 = 1767978569;
        ExFreePoolWithTag((PVOID)v10, v16);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 776), v11);
      CarFreeCacheAwareReference(*(PVOID *)(a1 + 32));
      ExFreePoolWithTag((PVOID)a1, 0);
      return IppDereferenceInterface((PVOID)v8);
    }
  }
  return result;
}
