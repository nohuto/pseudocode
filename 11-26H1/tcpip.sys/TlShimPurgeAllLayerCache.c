/*
 * XREFs of TlShimPurgeAllLayerCache
 * Callers:
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepEndpointCleanup
 *     WfpFreeTemporaryAleEndpoint
 * Callees:
 *     TlShimpPurgeLayerCache
 *     TlShimReleaseLayerCache
 */

void __fastcall TlShimPurgeAllLayerCache(PKSPIN_LOCK SpinLock)
{
  __int64 i; // rdi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF

  for ( i = SpinLock[43]; i; i = SpinLock[43] )
  {
    v4 = i;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
    {
      ;
    }
    if ( *(_BYTE *)(i + 56) )
    {
      i = 0LL;
      v4 = 0LL;
    }
    else
    {
      TlShimpPurgeLayerCache((__int64)SpinLock, i);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( i )
    {
      TlShimReleaseLayerCache((__int64)&v4);
    }
  }
}
