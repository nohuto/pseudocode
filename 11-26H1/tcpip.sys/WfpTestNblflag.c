/*
 * XREFs of WfpTestNblflag
 * Callers:
 *     IppInspectLocalDatagramsIn
 *     IPSecInboundTransportFilterCalloutClassifyCommon
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpTestNblflag(__int64 a1)
{
  __int64 result; // rax

  result = WfpNblInfoGet(a1);
  if ( result )
  {
    return (*(_DWORD *)(result + 4) & 1) != 0;
  }
  return result;
}
