/*
 * XREFs of IPSecIsInboundContextRecvPacketBatched @ 0x140268C08
 * Callers:
 *     IppInspectLocalPacketsIn @ 0x1400779B0 (IppInspectLocalPacketsIn.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextRecvPacketBatched(_DWORD *a1)
{
  return *a1 & 0x20000000;
}
