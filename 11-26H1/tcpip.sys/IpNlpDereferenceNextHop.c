/*
 * XREFs of IpNlpDereferenceNextHop
 * Callers:
 *     IppDiscoverPhysicalInterfaceRequestComplete
 *     IppInspectAcquireNexthopInterface
 *     TcpInitializeRttEstimateTcb
 *     TcpNotifyTcbDelay
 *     TcpSackRetransmitTcbSend
 *     UdpSendMessagesOnPath
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeSend
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAleStreamLayerChanged
 *     WfpDestroyNextHopCtxt
 *     WfpIsOffloadPossibleEx
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppDereferenceSubInterface
 */

void __fastcall IpNlpDereferenceNextHop(volatile signed __int64 *P)
{
  signed __int64 v1; // rdx
  void *v2; // rbx

  if ( *(_DWORD *)P == 1634496585 )
  {
    IppDereferenceLocalAddress((__int64)P);
  }
  else if ( *(_DWORD *)P == 1701736521 )
  {
    v1 = _InterlockedExchangeAdd64(P + 12, 0xFFFFFFFFFFFFFFFEuLL) - 2;
    if ( v1 < 0 )
    {
      __fastfail(0xEu);
    }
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
      {
        IppDereferenceSubInterface(v2);
      }
    }
  }
}
