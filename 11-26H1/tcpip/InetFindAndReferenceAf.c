/*
 * XREFs of InetFindAndReferenceAf @ 0x1400A7710
 * Callers:
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 *     UdpSetDestinationEndpoint @ 0x14003C480 (UdpSetDestinationEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 *     OlmTcpRscGetAllStats @ 0x1400A72A0 (OlmTcpRscGetAllStats.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1400B5390 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1400B56D0 (InetResolveSockAddrToAf.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1400BC8F0 (TcpResolveConnectRequestToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1400BD6D0 (InetResolveSockAddrPairToPathAndAf.c)
 *     InetGetSockOptSs @ 0x1400E2A4C (InetGetSockOptSs.c)
 *     RawSetSockOptEndpoint @ 0x1400E3DF8 (RawSetSockOptEndpoint.c)
 *     UdpCreateEndpoint @ 0x1400F0D28 (UdpCreateEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1400FCE40 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpCreateEndpoint @ 0x140102050 (TcpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1401116B0 (TcpCreateAndConnectTcb.c)
 *     WfpAleCompleteOperation @ 0x1401164E0 (WfpAleCompleteOperation.c)
 *     UdpQueryUroPerformanceCounters @ 0x14011F78C (UdpQueryUroPerformanceCounters.c)
 *     TcpQueryRscPerformanceCounters @ 0x14011F87C (TcpQueryRscPerformanceCounters.c)
 *     RawCreateEndpoint @ 0x140123EB0 (RawCreateEndpoint.c)
 *     TcpCreateListener @ 0x140125A08 (TcpCreateListener.c)
 *     InetResolveGetSockOptSs @ 0x140128AE0 (InetResolveGetSockOptSs.c)
 *     TcpTlProviderIoControlCalloutRoutine @ 0x14012D9C0 (TcpTlProviderIoControlCalloutRoutine.c)
 *     TcpGetAllGlobalParameters @ 0x140138810 (TcpGetAllGlobalParameters.c)
 *     TcpEnumerateConnections @ 0x14013B0D0 (TcpEnumerateConnections.c)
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
 *     TcpMppEvaluateFootprint @ 0x14016847C (TcpMppEvaluateFootprint.c)
 *     UdpFillGlobalCounterExWithGlobalRodStats @ 0x14016B168 (UdpFillGlobalCounterExWithGlobalRodStats.c)
 *     UdpGetAverageInNetBufferSize @ 0x14016B294 (UdpGetAverageInNetBufferSize.c)
 *     UdpSetAllGlobalParameters @ 0x14016B480 (UdpSetAllGlobalParameters.c)
 *     RawGetAllGlobalParameters @ 0x14016E8E0 (RawGetAllGlobalParameters.c)
 *     WfpAleFindAndAcquireTcb @ 0x140174180 (WfpAleFindAndAcquireTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetFindAndReferenceAf(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rsi
  KIRQL v4; // bp
  __int64 v5; // rdi
  __int64 v6; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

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
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 24), 2uLL);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
  KeLowerIrql(v4);
  return v5;
}
