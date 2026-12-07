/*
 * XREFs of WfpTraceEnterFunction
 * Callers:
 *     IPSecAddOutboundSaHndlr
 *     IPSecCheckExistingLarvalInboundSa
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion
 *     IPSecDeleteInboundOutboundSaPairHndlr
 *     IPSecExpireInboundDeleteOutboundSaHndlr
 *     IPSecLookupSaByIPAddresesAndFilter
 *     IPSecNegotiateSa
 *     IPSecNotifyStatusHndlr
 *     IPSecQueryGlobalStatisticsHndlr
 *     IPsecQueryOffloadDone
 *     IPSecQuerySaPropertiesHndlr
 *     IPSecRekeyInboundSa
 *     IPSecRekeyOutboundSa
 *     IPSecRekeySa
 *     IPSecResponderCreateSPIHndlr
 *     IPSecResponderNegotiateSa
 *     IPSecSACommonHashLookupComparisonCallback
 *     IPSecUpdateLarvalInboundSaHndlr
 *     IPSecUpdateSaInfoHndlr
 * Callees:
 *     WPP_SF_s
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall WfpTraceEnterFunction(const char *a1)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_s(
                                         WPP_GLOBAL_Control->Logger,
                                         0xAu,
                                         (__int64)&WPP_178d24bc01d838e4728739dc382aaa33_Traceguids,
                                         a1);
  }
  return result;
}
