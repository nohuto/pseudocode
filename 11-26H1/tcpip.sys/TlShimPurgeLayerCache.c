/*
 * XREFs of TlShimPurgeLayerCache
 * Callers:
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     TlShimpPurgeLayerCache
 *     TlShimReleaseLayerCache
 */

void __fastcall TlShimPurgeLayerCache(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v2 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
  {
    ;
  }
  if ( *(_BYTE *)(v2 + 56) )
  {
    v2 = 0LL;
    v5 = 0LL;
  }
  else
  {
    TlShimpPurgeLayerCache(a1, v2);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
  {
    TlShimReleaseLayerCache((__int64)&v5);
  }
}
