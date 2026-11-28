/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1C0139C30
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0011AB0 (IppReceiveHeadersHelper.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0019960 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0025020 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0028AD0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeSend @ 0x1C002AF7C (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C002DB50 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0034708 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C004861C (WfpAlepFlowEstablishedNotification.c)
 *     ShimIpPacketOutV4 @ 0x1C005F230 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x1C0064930 (ShimIpPacketOutV6.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C006D6E4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C006E118 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleClassify @ 0x1C009B4F0 (WfpAleClassify.c)
 *     Ipv4pReceiveFragment @ 0x1C00A7BE0 (Ipv4pReceiveFragment.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00AD1EC (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00ADA20 (WfpInspectReceiveControlShimV6.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C0136008 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0136A88 (ProcessOutboundTransportLayerClassify.c)
 *     WFPDatagramDataShimV4 @ 0x1C0137FC8 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C01384C8 (WFPDatagramDataShimV6.c)
 *     ShimIpFragmentInV4 @ 0x1C013A3BC (ShimIpFragmentInV4.c)
 *     ShimIpFragmentInV6 @ 0x1C013A61C (ShimIpFragmentInV6.c)
 *     TlShimDirectClassify @ 0x1C013AE58 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C013C400 (WfpTlShimInspectSendTcpDatagram.c)
 *     NlShimFwLayerDirectClassify @ 0x1C013F584 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C014001C (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C0002698 (ShimIndicateDiscard.c)
 *     DetermineDiscardLayerId @ 0x1C00027A0 (DetermineDiscardLayerId.c)
 */

__int64 __fastcall WfpShimIndicateDiscardGeneral(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  __int64 v7; // rbx
  unsigned __int16 v10; // r14
  __int128 v12; // [rsp+50h] [rbp-18h] BYREF

  v7 = a6;
  DWORD1(v12) = a5;
  LODWORD(v12) = 2;
  v10 = a1;
  *((_QWORD *)&v12 + 1) = *(_QWORD *)(a6 + 16);
  DetermineDiscardLayerId(a1, (__int16 *)&a5);
  return ShimIndicateDiscard(v10, a5, a2, a3, a4, &v12, *(_DWORD *)(v7 + 32), &a6, 0LL, 0LL);
}
