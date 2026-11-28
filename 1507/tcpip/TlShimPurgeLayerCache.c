/*
 * XREFs of TlShimPurgeLayerCache @ 0x1C013B920
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0002930 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0003090 (WfpAleFreeRemoteEndpoint.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C000A830 (WfpProcessOutTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0019960 (WfpTlShimInspectRecvTcpDatagram.c)
 *     TlShimPurgeAllLayerCache @ 0x1C013B8F0 (TlShimPurgeAllLayerCache.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C013C400 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     TlShimReleaseLayerCache @ 0x1C013B980 (TlShimReleaseLayerCache.c)
 *     TlShimpPurgeLayerCache @ 0x1C013BF1C (TlShimpPurgeLayerCache.c)
 */

void __fastcall TlShimPurgeLayerCache(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v2 = a2;
  RtlAcquireWriteLock(a1, &LockHandle);
  if ( *(_BYTE *)(v2 + 56) )
  {
    v2 = 0LL;
    v5 = 0LL;
  }
  else
  {
    TlShimpPurgeLayerCache(a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
    TlShimReleaseLayerCache(&v5);
}
