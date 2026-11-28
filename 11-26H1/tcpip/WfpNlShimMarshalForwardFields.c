/*
 * XREFs of WfpNlShimMarshalForwardFields @ 0x140173938
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x1401727B0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1401737C0 (WfpNlShimLogShimPacketDrop.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x14026B280 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x14026B3C0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x14027C2C0 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1402818D0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 * Callees:
 *     NlShimMarshalFwLayerFields @ 0x14007A230 (NlShimMarshalFwLayerFields.c)
 */

__int64 __fastcall WfpNlShimMarshalForwardFields(_DWORD *a1, __int64 a2)
{
  return NlShimMarshalFwLayerFields(*a1 != 0 ? 23 : 2, (__int64)a1, a2);
}
