/*
 * XREFs of WfpTlShimMarshalOutTransportFields @ 0x140119E28
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyV6 @ 0x14026BD80 (IPSecOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x14027FB00 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x14027FC50 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV4 @ 0x1402801E0 (IPSecOutboundTunnelFilterCalloutClassifyV4.c)
 * Callees:
 *     TlShimMarshalOutTransportFields @ 0x14007B110 (TlShimMarshalOutTransportFields.c)
 */

__int64 __fastcall WfpTlShimMarshalOutTransportFields(__int64 a1, __int64 a2)
{
  return TlShimMarshalOutTransportFields(
           *(_WORD *)(a1 + 8),
           *(_DWORD *)(a1 + 12),
           *(_WORD *)(a1 + 16),
           *(_WORD *)(a1 + 18),
           *(__int64 **)(a1 + 24),
           *(_DWORD *)(a1 + 32),
           *(_DWORD *)(a1 + 36),
           *(_QWORD *)(a1 + 40),
           a2);
}
