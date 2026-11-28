/*
 * XREFs of IpNlpDereferenceNextHop @ 0x1400398D0
 * Callers:
 *     WfpAleStreamLayerChanged @ 0x140001FE0 (WfpAleStreamLayerChanged.c)
 *     TcpInitializeRttEstimateTcb @ 0x14003AA70 (TcpInitializeRttEstimateTcb.c)
 *     IppInspectAcquireNexthopInterface @ 0x14003BDAC (IppInspectAcquireNexthopInterface.c)
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 *     TcpNotifyTcbDelay @ 0x14004F870 (TcpNotifyTcbDelay.c)
 *     TcpSackRetransmitTcbSend @ 0x140050310 (TcpSackRetransmitTcbSend.c)
 *     UdpSendMessagesOnPath @ 0x140057760 (UdpSendMessagesOnPath.c)
 *     WfpIsOffloadPossibleEx @ 0x140090D90 (WfpIsOffloadPossibleEx.c)
 *     WfpDestroyNextHopCtxt @ 0x1400D7B2C (WfpDestroyNextHopCtxt.c)
 *     WfpAleAuthorizeSend @ 0x1400E85F0 (WfpAleAuthorizeSend.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x140121724 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x140153DC0 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 */

void __fastcall IpNlpDereferenceNextHop(volatile signed __int64 *P)
{
  signed __int64 v1; // rdx
  void *v2; // rbx

  if ( *(_DWORD *)P == 1634496585 )
  {
    IppDereferenceLocalAddress(P);
  }
  else if ( *(_DWORD *)P == 1701736521 )
  {
    v1 = _InterlockedExchangeAdd64(P + 12, 0xFFFFFFFFFFFFFFFEuLL) - 2;
    if ( v1 < 0 )
      __fastfail(0xEu);
    if ( !(v1 >> 1) && (v1 & 1) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)P + 1) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)P + 1) + 344LL) + 88LL));
    }
    if ( !v1 )
    {
      v2 = (void *)*((_QWORD *)P + 2);
      ExFreePoolWithTag((PVOID)P, 0);
      if ( v2 )
        IppDereferenceSubInterface(v2);
    }
  }
}
