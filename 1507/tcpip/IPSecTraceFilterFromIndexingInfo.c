/*
 * XREFs of IPSecTraceFilterFromIndexingInfo @ 0x1C0202E8C
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C0174AA4 (IPSecResponderNegotiateSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C020562C (IPSecInitiatorNegotiateSa.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C02098BC (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecTraceFilterFromIndexingInfo(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
