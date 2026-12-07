/*
 * XREFs of IPSecLogWfpIncomingValues
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyV4
 *     IPSecInboundTransportFilterCalloutClassifyV6
 *     IPSecOutboundTransportFilterCalloutClassifyV4
 *     IPSecOutboundTransportFilterCalloutClassifyV6
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPSecTraceAndAuditInboundTunnelFilterDrop
 * Callees:
 *     IPSecLogWfpValue
 */

void *__fastcall IPSecLogWfpIncomingValues(__int64 a1, __int64 a2)
{
  void *result; // rax
  unsigned int i; // ebx

  result = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control->Level >= 2u && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a2 + 4); ++i )
    {
      result = IPSecLogWfpValue(a1, (unsigned __int16)i, *(_QWORD *)(a2 + 8) + 16LL * i);
    }
  }
  return result;
}
