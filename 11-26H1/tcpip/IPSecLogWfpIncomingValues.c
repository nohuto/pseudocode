/*
 * XREFs of IPSecLogWfpIncomingValues @ 0x14026B9A0
 * Callers:
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x14026C030 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x14027C910 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x14027CA40 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x14027FB00 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x14027FC50 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IPSecLogWfpValue @ 0x14026B9F8 (IPSecLogWfpValue.c)
 */

PDEVICE_OBJECT __fastcall IPSecLogWfpIncomingValues(__int64 a1, __int64 a2)
{
  PDEVICE_OBJECT result; // rax
  unsigned int i; // ebx

  result = WPP_GLOBAL_Control;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a2 + 4); ++i )
      result = (PDEVICE_OBJECT)IPSecLogWfpValue(a1, (unsigned __int16)i, *(_QWORD *)(a2 + 8) + 16LL * i);
  }
  return result;
}
