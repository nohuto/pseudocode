/*
 * XREFs of _InetDereferenceAf @ 0x140067230
 * Callers:
 *     OlmDereferenceAfInfo @ 0x140003948 (OlmDereferenceAfInfo.c)
 *     RawBindEndpointInspectComplete @ 0x140004CC0 (RawBindEndpointInspectComplete.c)
 *     RawCleanupEndpoint @ 0x1400055E8 (RawCleanupEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14000C3A0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x140024150 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 *     UdpSetDestinationEndpoint @ 0x14003C480 (UdpSetDestinationEndpoint.c)
 *     UdpSendMessagesOnPath @ 0x140057760 (UdpSendMessagesOnPath.c)
 *     UdpBindEndpointInspectComplete @ 0x1400615F0 (UdpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x140063C00 (TcpBindEndpointInspectComplete.c)
 *     UdpCountEndpoints @ 0x140066AE0 (UdpCountEndpoints.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x140066D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x140068070 (InetCleanupSs.c)
 *     RawSendMessagesOnPathCreation @ 0x140085514 (RawSendMessagesOnPathCreation.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x140094D48 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1400A5A80 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 *     OlmTcpRscGetAllStats @ 0x1400A72A0 (OlmTcpRscGetAllStats.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1400B5390 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1400B56D0 (InetResolveSockAddrToAf.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1400BC8F0 (TcpResolveConnectRequestToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1400BD6D0 (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400BFF20 (TcpCleanupListenerWorkQueueRoutine.c)
 *     UdpGetAllGlobalParameters @ 0x1400ED200 (UdpGetAllGlobalParameters.c)
 *     UdpCreateEndpoint @ 0x1400F0D28 (UdpCreateEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1400FCE40 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpCreateEndpoint @ 0x140102050 (TcpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1401116B0 (TcpCreateAndConnectTcb.c)
 *     WfpAleCompleteOperation @ 0x1401164E0 (WfpAleCompleteOperation.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x14011910C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     UdpQueryUroPerformanceCounters @ 0x14011F78C (UdpQueryUroPerformanceCounters.c)
 *     TcpQueryRscPerformanceCounters @ 0x14011F87C (TcpQueryRscPerformanceCounters.c)
 *     RawCreateEndpoint @ 0x140123EB0 (RawCreateEndpoint.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x140124630 (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpCreateListener @ 0x140125A08 (TcpCreateListener.c)
 *     TcpTlProviderIoControlCalloutRoutine @ 0x14012D9C0 (TcpTlProviderIoControlCalloutRoutine.c)
 *     UdpDereferenceOffloadAfInfo @ 0x140133EE8 (UdpDereferenceOffloadAfInfo.c)
 *     TcpUnlinkNcmContext @ 0x140135B60 (TcpUnlinkNcmContext.c)
 *     TcpGetAllGlobalParameters @ 0x140138810 (TcpGetAllGlobalParameters.c)
 *     TcpEnumerateConnections @ 0x14013B0D0 (TcpEnumerateConnections.c)
 *     TcpCleanupSynTcb @ 0x14013DD0C (TcpCleanupSynTcb.c)
 *     TcpCountRejectedConnections @ 0x140155CCC (TcpCountRejectedConnections.c)
 *     TcpCountConnectionsForFamily @ 0x140155DA4 (TcpCountConnectionsForFamily.c)
 *     TcpAfRundown @ 0x14015EE20 (TcpAfRundown.c)
 *     TcpEnumerateConnections_scrap @ 0x14015F2D8 (TcpEnumerateConnections_scrap.c)
 *     TcpFillGlobalCounterExWithGlobalRodStats @ 0x14015FE4C (TcpFillGlobalCounterExWithGlobalRodStats.c)
 *     TcpGetAllGlobalExParameters @ 0x1401600D0 (TcpGetAllGlobalExParameters.c)
 *     TcpGetAverageInSegSize @ 0x1401604FC (TcpGetAverageInSegSize.c)
 *     TcpGetTcbConnectionParameters @ 0x14016087C (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x140161660 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x140161770 (TcpSetAllGlobalParameters.c)
 *     TcpCleanupTimeWaitTcb @ 0x14016688C (TcpCleanupTimeWaitTcb.c)
 *     TcpMppEvaluateFootprint @ 0x14016847C (TcpMppEvaluateFootprint.c)
 *     UdpFillGlobalCounterExWithGlobalRodStats @ 0x14016B168 (UdpFillGlobalCounterExWithGlobalRodStats.c)
 *     UdpGetAverageInNetBufferSize @ 0x14016B294 (UdpGetAverageInNetBufferSize.c)
 *     UdpSetAllGlobalParameters @ 0x14016B480 (UdpSetAllGlobalParameters.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x14016C2F0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawContinueSetDestinationEndpoint @ 0x14016DF10 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x14016E8E0 (RawGetAllGlobalParameters.c)
 *     WfpAleFindAndAcquireTcb @ 0x140174180 (WfpAleFindAndAcquireTcb.c)
 *     InetNlNotifyAttachProvider @ 0x1401C40A0 (InetNlNotifyAttachProvider.c)
 * Callees:
 *     CarFreeCacheAwareReference @ 0x1400CB324 (CarFreeCacheAwareReference.c)
 *     InetDereferenceTransport @ 0x140156574 (InetDereferenceTransport.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall InetDereferenceAf(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 v3; // rax
  void *v4; // rcx
  void *v5; // rcx
  void (__fastcall *v6)(_QWORD *); // rax

  v1 = a1[2];
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v1
                                    + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    v3 = a1[4];
    if ( v3 )
    {
      v6 = *(void (__fastcall **)(_QWORD *))(v3 + 232);
      if ( v6 )
        v6(a1);
      InetDereferenceTransport(a1[4]);
    }
    v4 = (void *)a1[2];
    if ( v4 )
      CarFreeCacheAwareReference(v4);
    v5 = (void *)a1[8];
    if ( v5 )
      NmrClientDetachProviderComplete(v5);
  }
}
