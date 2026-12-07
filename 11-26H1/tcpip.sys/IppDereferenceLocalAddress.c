/*
 * XREFs of IppDereferenceLocalAddress
 * Callers:
 *     Icmpv4HandleRouterAdvertisement
 *     Icmpv4HandleRouterSolicitation
 *     Icmpv4SendRouterAdvertisementOnSubInterface
 *     InetDereferenceLocalAddressAf
 *     InetDereferenceNextHopAf
 *     IpFlcReceivePreValidatedPackets
 *     IpFlcReturnNetworkAddressList
 *     IpGetAllLocalAnycastAddressParameters
 *     IpGetAllLocalUnicastAddressParameters
 *     IpGetAllResolveNeighborParameters
 *     IpInvalidatePathCachedInformation
 *     IpIpsProviderDereferenceNextHop
 *     IpIpsProviderFindNextHop
 *     IpIpsProviderSendIcmpError
 *     IpNlpDereferenceLocalAddress
 *     IpNlpDereferenceNextHop
 *     IpNlpQueryPathInformation
 *     IpNlpReferenceLocalAddress
 *     IppActiveReferenceWorker
 *     IppAddressSetTimeout
 *     IppAddWolForAddress
 *     IppCleanupForwardPathPrimitive
 *     IppCleanupLocalAddress
 *     IppCleanupPathForReuse
 *     IppCleanupRouteListInLookupContext
 *     IppCommitSetAllLocalAddressParameters
 *     IppCompleteIpsReceiveContext
 *     IppConfigureIscsiAddress
 *     IppCreateClonePacketForForwarding
 *     IppCreateCopyPacketForForwarding
 *     IppCreateLocalTemporaryAddress
 *     IppDadAnnouncementTimeout
 *     IppDadFailed
 *     IppDereferenceAddressPrimitive
 *     IppDereferenceLocalAddress
 *     IppDereferencePathPrimitive
 *     IppDereferenceRoute
 *     IppDispatchReceivePacketHelper
 *     IppDispatchSendPacketHelper
 *     IppEnumerateInterfaceAddresses
 *     IppEvaluateSortInformation
 *     IppEvaluateSortInformationEx
 *     IppFillPathRodUnderLock
 *     IppFindAddressInAddressSet
 *     IppFindAddressInScope
 *     IppFindAddressOnInterface
 *     IppFindAddressOnInterfaceUnderLock
 *     IppFindBestSourceAddressOnHost
 *     IppFindInterfaceByAddress
 *     IppFindLocalAddress
 *     IppFindNextHopAndSource
 *     IppFindNextHopAtDpc
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopAtDpcHelper
 *     IppFindOrCreatePath
 *     IppFindOrSpoofLocalAddressForRawSend
 *     IppFindSourceAtDpcHelper
 *     IppForwardPacketsPostInspection
 *     IppFragmentPackets
 *     IppFreeFlatAddressSet
 *     IppFreePacket
 *     IppGetAllBestRouteParameters
 *     IppGetAllLocalAddressParameters
 *     IppGetInterfaceIndexFromSocketOption
 *     IppHandleAddressLifetimeTimeout
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppHandleWolContextEviction
 *     IppInjectIpsPackets
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppInspectQueryRealNextHopInterfaceWorker
 *     IppInterfaceRundown
 *     IppIpsFindNextHopWithRestrictions
 *     IppJoinPath
 *     IppNeighborSetTimeout
 *     IppNeighborSolicitationWorker
 *     IppNotifyAddressChangeAtPassive
 *     IppPersistentRoutesWorker
 *     IppPktMonRegisterInterface
 *     IppProcessHeaderIncludeHeader
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     IppProcessPhysicalInterfaceRequest
 *     IppRateLimitIcmp
 *     IppRedirectPath
 *     IppRefreshForwardPathUnderLock
 *     IppRemoveLocalEphemeralAddressUnderLock
 *     IppRemoveWolForAddress
 *     IppSendDirect
 *     IppSendError
 *     IppSetAllLocalAddressParameters
 *     IppSetNextHopInPathUnderLock
 *     IppSetWolParametersWorker
 *     IppUpdateAddressTypeUnderLock
 *     IppUpdatePathNotificationAtPassiveLevel
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock
 *     IppValidatePathUnderLock
 *     IppValidateSetAllLocalAddressParameters
 *     IppValidateSetAllRouteParameters
 *     IpSetAllDisconnectInterfaceParameters
 *     Ipv4FlcReceiveNeighborSolicitation
 *     Ipv4GetAllPathParameters
 *     Ipv4pAddLinkLayerSuffixAddresses
 *     Ipv4pAddressInterface
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pProcessOptionsPostForwarding
 *     Ipv4pProcessTimestampOption
 *     Ipv4pReassemblyTimeout
 *     Ipv4pReceiveRoutingHeader
 *     Ipv4pRouterDiscoveryTimeout
 *     Ipv4SetAllPathParameters
 *     Ipv4SetAllRouteParameters
 *     Ipv6GetAllPathParameters
 *     Ipv6pAddLinkLayerSuffixAddresses
 *     Ipv6pAddressInterface
 *     Ipv6pHandleAnycastAdvertisementTimeout
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pReassemblyTimeout
 *     Ipv6pRouterDiscoveryTimeout
 *     Ipv6pSendNeighborAdvertisement
 *     Ipv6pSendRedirectHelper
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 *     Ipv6SetAllPathParameters
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCreateAndAcceptTcb
 *     TcpTcbHeaderSend
 *     TcpTcbSend
 *     UdpBindEndpointInspectComplete
 *     WfpAleFindAndAcquireTcb
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeReceiveCompletion
 *     WfpAlepEndpointCleanup
 *     WfpAleReauthorizeConnectionFromContext
 *     WfpAleReleaseAsyncCompletionLocalContext
 *     WfpAleSetBoundLocalAddress
 *     WfpAleTcpEndpointUpdate
 *     WfpIpAddressCheckAndAdd
 * Callees:
 *     CarFreeCacheAwareReference
 *     IppCleanupLocalAddress
 *     IppDeleteAdaptiveTableEntry
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppLeaveGroupAtFl
 *     IppTraceAddressDeletedEvent
 */

void __fastcall IppDereferenceLocalAddress(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rsi
  __int64 v5; // rcx
  char v6; // al
  volatile signed __int32 *v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // rbx
  KIRQL v10; // r15
  __int64 v11; // rdx
  _QWORD *v12; // r8
  _QWORD *v13; // rdx
  ULONG v14; // edx
  __int64 v15; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a1 + 24) == 3 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v2 + 152)) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 376), &LockHandle);
    while ( *(_DWORD *)(v2 + 384) )
    {
      ;
    }
    v3 = *(_QWORD *)(a1 + 32);
    v4 = *(_QWORD *)(a1 + 8);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v3
                                      + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      v13 = (_QWORD *)(a1 + 72);
      if ( (_QWORD *)*v13 != v13 )
      {
        IppDeleteAdaptiveTableEntry(v4 + 664, v13);
        IppLeaveGroupAtFl(a1);
      }
      IppTraceAddressDeletedEvent(v4, a1);
      IppCleanupLocalAddress((PVOID)a1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppDereferenceInterface((PVOID)v2);
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v5
                                      + (unsigned int)(*(_DWORD *)(v5 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v5 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      v6 = *(_BYTE *)(a1 + 60);
      v7 = *(volatile signed __int32 **)(a1 + 8);
      if ( v6 == 69 )
      {
        if ( *(_QWORD *)(a1 + 192) )
        {
          IppDereferenceLocalAddress();
        }
      }
      else if ( v6 == 68 )
      {
        _InterlockedDecrement(v7 + 126);
      }
      v8 = *(_QWORD *)v7;
      v9 = *(_QWORD *)(a1 + 16);
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)v7 + 776LL));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 32), 0xFFFFFFFF) == 1 )
      {
        v11 = *(_QWORD *)(v9 + 16);
        if ( *(_QWORD *)(v11 + 8) != v9 + 16 || (v12 = *(_QWORD **)(v9 + 24), *v12 != v9 + 16) )
        {
          __fastfail(3u);
        }
        *v12 = v11;
        *(_QWORD *)(v11 + 8) = v12;
        v14 = 1767978057;
        v15 = *(_QWORD *)(v8 + 40);
        --*(_DWORD *)(v8 + 800);
        if ( *(_WORD *)(v15 + 28) != 2 )
        {
          v14 = 1767978569;
        }
        ExFreePoolWithTag((PVOID)v9, v14);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 776), v10);
      CarFreeCacheAwareReference(*(PVOID **)(a1 + 32));
      ExFreePoolWithTag((PVOID)a1, 0);
      IppDereferenceInterface((PVOID)v7);
    }
  }
}
