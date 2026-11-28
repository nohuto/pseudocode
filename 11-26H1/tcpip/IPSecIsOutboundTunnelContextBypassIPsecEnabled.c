/*
 * XREFs of IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x140268CB4
 * Callers:
 *     IppLoopbackEnqueue @ 0x1400762D0 (IppLoopbackEnqueue.c)
 *     IppInspectLocalPacketsOut @ 0x140077160 (IppInspectLocalPacketsOut.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundTunnelContextBypassIPsecEnabled(_DWORD *a1)
{
  return *a1 & 0x20000;
}
