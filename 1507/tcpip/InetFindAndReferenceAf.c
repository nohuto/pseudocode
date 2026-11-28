/*
 * XREFs of InetFindAndReferenceAf @ 0x1C0022CD8
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0020FC0 (UdpTlProviderEndpoint.c)
 *     TcpTlProviderEndpoint @ 0x1C00212E0 (TcpTlProviderEndpoint.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0030E64 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C00311D4 (TcpCreateAndConnectTcb.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0033E50 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00363C0 (UdpBindEndpointRequestInspectComplete.c)
 *     InetResolveSockAddrToAf @ 0x1C003A5A4 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C003A7DC (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpCreateListener @ 0x1C0058C44 (TcpCreateListener.c)
 *     TcpGetConnectionObject @ 0x1C0069880 (TcpGetConnectionObject.c)
 *     InetResolveSetSockOptSs @ 0x1C0071B50 (InetResolveSetSockOptSs.c)
 *     UdpCountEndpoints @ 0x1C0076518 (UdpCountEndpoints.c)
 *     TcpTlProviderIoControl @ 0x1C0078100 (TcpTlProviderIoControl.c)
 *     UdpSetDestinationEndpoint @ 0x1C00929FC (UdpSetDestinationEndpoint.c)
 *     RawSendMessages @ 0x1C00930F8 (RawSendMessages.c)
 *     RawCreateEndpoint @ 0x1C009CDB8 (RawCreateEndpoint.c)
 *     TcpCountRejectedConnections @ 0x1C0118B88 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C0118F10 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0119528 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C0119BC0 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0119C70 (TcpSetAllGlobalParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C011E43C (TcpInspectFindAndReferenceTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C0128FD8 (TcpMppEvaluateFootprint.c)
 *     UdpCreateEndpoint @ 0x1C0132584 (UdpCreateEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C0134F20 (RawGetAllGlobalParameters.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C018D270 (InetResolveSockAddrPairToPathAndAf.c)
 *     InetGetSockOptSs @ 0x1C018E4B8 (InetGetSockOptSs.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetFindAndReferenceAf(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rbx
  KIRQL v5; // r14
  __int64 v6; // rbx
  __int64 v7; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 240;
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = *(_QWORD *)(a1 + 8LL * a2 + 472);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v7
                                      + (unsigned int)(*(_DWORD *)(v7 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
  KeLowerIrql(v5);
  return v6;
}
