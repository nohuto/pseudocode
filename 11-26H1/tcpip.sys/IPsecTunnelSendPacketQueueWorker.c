/*
 * XREFs of IPsecTunnelSendPacketQueueWorker
 * Callers:
 *     <none>
 * Callees:
 *     IPSecNlSendTunnelDatagramBatched
 */

void __fastcall IPsecTunnelSendPacketQueueWorker(__int64 a1, __int64 a2)
{
  if ( a2 )
  {
    *(_BYTE *)(a2 + 368) = 1;
  }
  IPSecNlSendTunnelDatagramBatched((__int64 *)a2);
}
