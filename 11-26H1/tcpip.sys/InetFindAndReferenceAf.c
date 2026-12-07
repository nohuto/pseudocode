/*
 * XREFs of InetFindAndReferenceAf
 * Callers:
 *     InetGetSockOptSs
 *     InetResolveGetSockOptSs
 *     InetResolveLocalAddressAndSockAddrToPathAndAf
 *     InetResolveSockAddrPairToPathAndAf
 *     InetResolveSockAddrToAf
 *     InetResolveSockAddrToLocalAddressAndAf
 *     OlmTcpRscGetAllStats
 *     RawCreateEndpoint
 *     RawGetAllGlobalParameters
 *     RawSetSockOptEndpoint
 *     TcpAfRundown
 *     TcpBindEndpointRequestInspectComplete
 *     TcpCountConnectionsForFamily
 *     TcpCountRejectedConnections
 *     TcpCreateAndConnectTcb
 *     TcpCreateEndpoint
 *     TcpCreateListener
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
 *     TcpTlProviderIoControlCalloutRoutine
 *     UdpBindEndpointRequestInspectComplete
 *     UdpCreateEndpoint
 *     UdpFillGlobalCounterExWithGlobalRodStats
 *     UdpGetAverageInNetBufferSize
 *     UdpQueryUroPerformanceCounters
 *     UdpSetAllGlobalParameters
 *     UdpSetDestinationEndpoint
 *     UdpSetSockOptEndpoint
 *     WfpAleCompleteOperation
 *     WfpAleFindAndAcquireTcb
 * Callees:
 *     <none>
 */

__int64 __fastcall InetFindAndReferenceAf(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rsi
  KIRQL v4; // bp
  __int64 v5; // rdi
  __int64 v6; // r9
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v3 = a2;
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 248));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 240)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 240), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 248));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = *(_QWORD *)(a1 + 8 * v3 + 352);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v6
                                      + (unsigned int)(*(_DWORD *)(v6 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v6 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 24), 2uLL);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
  KeLowerIrql(v4);
  return v5;
}
