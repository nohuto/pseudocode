/*
 * XREFs of WfpTestNblflag @ 0x1400C5BB0
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1400C56A0 (IppInspectLocalDatagramsIn.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x14027C468 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x14027CB70 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpTestNblflag(__int64 a1)
{
  __int64 result; // rax

  result = WfpNblInfoGet(a1);
  if ( result )
    return (*(_DWORD *)(result + 4) & 1) != 0;
  return result;
}
