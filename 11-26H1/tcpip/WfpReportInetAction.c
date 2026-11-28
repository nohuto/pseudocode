/*
 * XREFs of WfpReportInetAction @ 0x1400C9210
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     ProcessIcmpErrorClassify @ 0x140028204 (ProcessIcmpErrorClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x14007B680 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x14007C100 (ProcessOutboundTransportLayerClassify.c)
 *     WfpProcessOutTransportStackIndication @ 0x14007CBD8 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14007DA00 (TlShimOptionalReauthorizeConnection.c)
 *     ProcessOutTransportStackIndicationFast @ 0x1400BBE10 (ProcessOutTransportStackIndicationFast.c)
 *     WfpProcessInTransportStackIndicationFast @ 0x1400BC0B0 (WfpProcessInTransportStackIndicationFast.c)
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1400C7D78 (ProcessAleForTcpFastPath.c)
 *     ProcessALEForTransportPacket @ 0x1400C8460 (ProcessALEForTransportPacket.c)
 *     WfpIndicateSendControl @ 0x1400C8CF0 (WfpIndicateSendControl.c)
 *     WFPDatagramDataShimV4 @ 0x1401418C0 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x140141ED0 (WFPDatagramDataShimV6.c)
 * Callees:
 *     WPP_SF_sDD @ 0x140153550 (WPP_SF_sDD.c)
 */

__int64 __fastcall WfpReportInetAction(unsigned int a1, int a2, int a3)
{
  __int64 result; // rax

  result = a1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    return WPP_SF_sDD(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a2, a3, a1);
  }
  return result;
}
