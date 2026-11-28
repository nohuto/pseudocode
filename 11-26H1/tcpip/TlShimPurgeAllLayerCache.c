/*
 * XREFs of TlShimPurgeAllLayerCache @ 0x1400A8CD0
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x1400A8020 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x140130D30 (WfpAlepEndpointCleanup.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x140170488 (WfpFreeTemporaryAleEndpoint.c)
 * Callees:
 *     TlShimReleaseLayerCache @ 0x1400A8D70 (TlShimReleaseLayerCache.c)
 *     TlShimpPurgeLayerCache @ 0x1400A8DFC (TlShimpPurgeLayerCache.c)
 */

void __fastcall TlShimPurgeAllLayerCache(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK i; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KSPIN_LOCK v4; // [rsp+50h] [rbp+8h] BYREF

  for ( i = SpinLock[43]; i; i = SpinLock[43] )
  {
    v4 = i;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    if ( *(_BYTE *)(i + 56) )
    {
      i = 0LL;
      v4 = 0LL;
    }
    else
    {
      TlShimpPurgeLayerCache(SpinLock, i);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( i )
      TlShimReleaseLayerCache(&v4);
  }
}
