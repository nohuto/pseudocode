/*
 * XREFs of IPSecIsOutboundContextBatchingEnabled
 * Callers:
 *     IppPacketizeDatagrams
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextBatchingEnabled(_DWORD *a1)
{
  return *a1 & 0x8000000;
}
