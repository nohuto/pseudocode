/*
 * XREFs of IPSecGetIPProtoFromOutboundSessionSecurityContext
 * Callers:
 *     IPSecAddSendDatagramToTunnelPacketQueue
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetIPProtoFromOutboundSessionSecurityContext(__int64 a1)
{
  return *(_DWORD *)(a1 + 8) != 4 ? 0x29 : 0;
}
