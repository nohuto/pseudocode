/*
 * XREFs of IPSecIsOutboundTunnelContextBypassIPsecEnabled
 * Callers:
 *     IppInspectLocalPacketsOut
 *     IppLoopbackEnqueue
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundTunnelContextBypassIPsecEnabled(_DWORD *a1)
{
  return *a1 & 0x20000;
}
