/*
 * XREFs of IPSecTraceFilterFromIndexingInfo
 * Callers:
 *     IPSecCheckExistingLarvalInboundSa
 *     IPSecInitiatorNegotiateSa
 *     IPSecLookupSaByIPAddresesAndFilter
 *     IPSecResponderCreateSPIHndlr
 *     IPSecResponderNegotiateSa
 * Callees:
 *     IPSecTraceFilterV4
 *     IPSecTraceFilterV6
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecTraceFilterFromIndexingInfo(_DWORD *a1)
{
  if ( *a1 == 4 )
  {
    return IPSecTraceFilterV4((__int64)(a1 + 1), 4u);
  }
  else
  {
    return IPSecTraceFilterV6((__int64)(a1 + 1), 4u);
  }
}
