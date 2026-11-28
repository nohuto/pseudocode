/*
 * XREFs of InetDereferenceClient @ 0x1C005D864
 * Callers:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C005D700 (TcpCleanupListenerWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C0094878 (RawCleanupEndpoint.c)
 *     InetTlNotifyAttachClient @ 0x1C00A1750 (InetTlNotifyAttachClient.c)
 *     InetTlNotifyDetachClient @ 0x1C018E400 (InetTlNotifyDetachClient.c)
 * Callees:
 *     InetCleanupClient @ 0x1C018E474 (InetCleanupClient.c)
 */

__int64 __fastcall InetDereferenceClient(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 )
    InetCleanupClient();
  return v1;
}
