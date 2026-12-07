/*
 * XREFs of WfpReportInetAction
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     ProcessAleForTcpFastPath
 *     ProcessALEForTransportPacket
 *     ProcessIcmpErrorClassify
 *     ProcessInboundTransportLayerClassify
 *     ProcessOutboundTransportLayerClassify
 *     ProcessOutTransportStackIndicationFast
 *     TlShimOptionalReauthorizeConnection
 *     WFPDatagramDataShimV4
 *     WFPDatagramDataShimV6
 *     WfpIndicateSendControl
 *     WfpProcessInTransportStackIndication
 *     WfpProcessInTransportStackIndicationFast
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     WPP_SF_sDD
 */

__int64 __fastcall WfpReportInetAction(unsigned int a1, const char *a2, __int64 a3)
{
  __int64 result; // rax

  result = a1;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    return WPP_SF_sDD(WPP_GLOBAL_Control->Logger, (__int64)a2, a3, a2, a3, a1);
  }
  return result;
}
