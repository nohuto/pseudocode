/*
 * XREFs of WfpGetProfileIdFromInterface @ 0x1C0001E0C
 * Callers:
 *     WfpIsLayerOffloadPossible @ 0x1C0001E98 (WfpIsLayerOffloadPossible.c)
 *     WfpIndicateSendControl @ 0x1C00021D4 (WfpIndicateSendControl.c)
 *     IppInspectLocalDatagramsOut @ 0x1C000D7D0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0015EA0 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0019960 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00AD1EC (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00ADA20 (WfpInspectReceiveControlShimV6.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C013C400 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0146B00 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0146C70 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C018E5F0 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryForSingleProfile @ 0x1C018E6AC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C018E748 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpGetProfileIdFromInterface(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  int OutgoingPhysicalInterfaceForTunnel; // ebp
  __int64 v10; // r8
  PVOID Context; // [rsp+58h] [rbp+20h] BYREF

  Context = 0LL;
  v5 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 20LL) == 131 )
  {
    if ( a4 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             a1,
                                             a3,
                                             0,
                                             a4,
                                             (__int64)&Context,
                                             0LL);
      if ( Context )
      {
        v5 = *((_DWORD *)Context + 12);
        IppDereferenceInterface(Context);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
      {
        LOBYTE(v10) = 1;
        IppResolveNeighbor(a4, 0LL, v10);
      }
      if ( !v5 && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL) == 14 )
        return (unsigned int)WfpQueryForSingleProfile();
    }
    else if ( a5 )
    {
      return (unsigned int)WfpGetProfileIdFromPacketInbound();
    }
  }
  else
  {
    if ( !a4 && a5 )
      return (unsigned int)WfpGetProfileIdFromPacketInbound();
    return *(unsigned int *)(a1 + 48);
  }
  return v5;
}
