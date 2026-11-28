/*
 * XREFs of WfpTraceEnterFunction @ 0x1C018EBA8
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C0174AA4 (IPSecResponderNegotiateSa.c)
 *     IPSecNegotiateSa @ 0x1C0205798 (IPSecNegotiateSa.c)
 *     IPSecRekeyInboundSa @ 0x1C0205888 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C0205B2C (IPSecRekeyOutboundSa.c)
 *     IPSecRekeySa @ 0x1C0205E10 (IPSecRekeySa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02092CC (IPSecAddOutboundSaHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0209740 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C02098BC (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0209BD4 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     WPP_SF_s @ 0x1C01550A4 (WPP_SF_s_ea_1C01550A4.c)
 */

TraceLoggingHProvider *__fastcall WfpTraceEnterFunction(const char *a1)
{
  TraceLoggingHProvider *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    return (TraceLoggingHProvider *)WPP_SF_s(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0xAu,
                                      (__int64)&WPP_6938424cc90e097558a8f6d3c8707ee9_Traceguids,
                                      a1);
  }
  return result;
}
