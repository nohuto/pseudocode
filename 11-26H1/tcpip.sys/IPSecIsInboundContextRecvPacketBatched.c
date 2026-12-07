/*
 * XREFs of IPSecIsInboundContextRecvPacketBatched
 * Callers:
 *     IppInspectLocalPacketsIn
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextRecvPacketBatched(_DWORD *a1)
{
  return *a1 & 0x20000000;
}
