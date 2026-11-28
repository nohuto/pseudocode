/*
 * XREFs of WfpTlShimMarshalInTransportFields @ 0x14011F250
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyV6 @ 0x14026B8C0 (IPSecInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV4 @ 0x14027C1D0 (IPSecInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x14027C910 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x14027CA40 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 * Callees:
 *     TlShimMarshalInTransportFields @ 0x14007B290 (TlShimMarshalInTransportFields.c)
 */

__int64 __fastcall WfpTlShimMarshalInTransportFields(__int64 a1, __int64 a2)
{
  return TlShimMarshalInTransportFields(
           *(_WORD *)(a1 + 8),
           *(_DWORD *)(a1 + 12),
           *(_WORD *)(a1 + 16),
           *(_WORD *)(a1 + 18),
           *(_QWORD *)(a1 + 24),
           *(_DWORD *)(a1 + 32),
           *(_DWORD *)(a1 + 36),
           *(_QWORD *)(a1 + 40),
           a2);
}
