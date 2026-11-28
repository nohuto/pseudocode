/*
 * XREFs of IPSecTraceFilterFromIndexingInfo @ 0x140277D2C
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x14019F70C (IPSecResponderNegotiateSa.c)
 *     IPSecResponderCreateSPIHndlr @ 0x140272EE0 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x140275E5C (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x140277BD0 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecInitiatorNegotiateSa @ 0x140279454 (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x140277D58 (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x1402792F0 (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilterFromIndexingInfo(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
