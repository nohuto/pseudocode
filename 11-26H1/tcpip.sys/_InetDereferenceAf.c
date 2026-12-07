/*
 * XREFs of _InetDereferenceAf
 * Callers:
 *     InetCleanupSs
 *     InetNlNotifyAttachProvider
 *     InetResolveLocalAddressAndSockAddrToPathAndAf
 *     InetResolveSockAddrPairToPathAndAf
 *     InetResolveSockAddrToAf
 *     InetResolveSockAddrToLocalAddressAndAf
 *     OlmDereferenceAfInfo
 *     OlmTcpRscGetAllStats
 *     RawBindEndpointInspectComplete
 *     RawCleanupEndpoint
 *     RawContinueSetDestinationEndpoint
 *     RawCreateEndpoint
 *     RawGetAllGlobalParameters
 *     RawSendMessagesOnPathCreation
 *     TcpAcquireAndInspectWildcardPort
 *     TcpAfRundown
 *     TcpBindEndpointInspectComplete
 *     TcpBindEndpointRequestInspectComplete
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCleanupListenerWorkQueueRoutine
 *     TcpCleanupSynTcb
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpCleanupTimeWaitTcb
 *     TcpCountConnectionsForFamily
 *     TcpCountRejectedConnections
 *     TcpCreateAndConnectTcb
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpCreateEndpoint
 *     TcpCreateListener
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpEnumerateConnections
 *     TcpEnumerateConnections_scrap
 *     TcpFillGlobalCounterExWithGlobalRodStats
 *     TcpGetAllGlobalExParameters
 *     TcpGetAllGlobalParameters
 *     TcpGetAverageInSegSize
 *     TcpGetConnectionObject
 *     TcpGetTcbConnectionParameters
 *     TcpMppEvaluateFootprint
 *     TcpQueryRscPerformanceCounters
 *     TcpResolveConnectRequestToPathAndAf
 *     TcpSetAllGlobalExParameters
 *     TcpSetAllGlobalParameters
 *     TcpSetConnectionObject
 *     TcpTcbProcessNotificationChannelSetup
 *     TcpTcbProcessNotificationChannelSetupRequest
 *     TcpTlProviderIoControlCalloutRoutine
 *     TcpUnlinkNcmContext
 *     UdpBindEndpointInspectComplete
 *     UdpBindEndpointRequestInspectComplete
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpCountEndpoints
 *     UdpCreateEndpoint
 *     UdpDereferenceOffloadAfInfo
 *     UdpFillGlobalCounterExWithGlobalRodStats
 *     UdpGetAllGlobalParameters
 *     UdpGetAverageInNetBufferSize
 *     UdpQueryUroPerformanceCounters
 *     UdpSendMessagesOnPath
 *     UdpSetAllGlobalParameters
 *     UdpSetDestinationEndpoint
 *     WfpAleCompleteOperation
 *     WfpAleFindAndAcquireTcb
 * Callees:
 *     _guard_dispatch_icall
 *     CarFreeCacheAwareReference
 *     InetDereferenceTransport
 */

void __fastcall InetDereferenceAf(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // rax
  PVOID *v4; // rcx
  void *v5; // rcx
  void (__fastcall *v6)(__int64); // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v1
                                    + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 )
    {
      v6 = *(void (__fastcall **)(__int64))(v3 + 232);
      if ( v6 )
      {
        v6(a1);
      }
      InetDereferenceTransport(*(volatile signed __int64 **)(a1 + 32));
    }
    v4 = *(PVOID **)(a1 + 16);
    if ( v4 )
    {
      CarFreeCacheAwareReference(v4);
    }
    v5 = *(void **)(a1 + 64);
    if ( v5 )
    {
      NmrClientDetachProviderComplete(v5);
    }
  }
}
