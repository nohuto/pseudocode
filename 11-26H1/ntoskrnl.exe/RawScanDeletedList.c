/*
 * XREFs of RawScanDeletedList
 * Callers:
 *     RawMountVolume
 *     RawShutdown
 * Callees:
 *     ExAcquireFastMutex
 *     ExTryToAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     RawCheckForDeleteVolume
 */

void RawScanDeletedList()
{
  __int64 *v0; // rbx
  __int64 *v1; // rdi
  _FAST_MUTEX *v2; // rcx
  FSRTL_ADVANCED_FCB_HEADER *v3; // rsi

  if ( (__int64 *)RawDismountedQueue != &RawDismountedQueue )
  {
    ExAcquireFastMutex(&RawGlobalLock);
    v0 = (__int64 *)RawDismountedQueue;
    while ( v0 != &RawDismountedQueue )
    {
      v1 = v0;
      v2 = (_FAST_MUTEX *)(v0 + 8);
      v3 = (FSRTL_ADVANCED_FCB_HEADER *)(v0 - 22);
      v0 = (__int64 *)*v0;
      if ( ExTryToAcquireFastMutex(v2) )
      {
        if ( !RawCheckForDeleteVolume(v3) )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v1 + 8));
        }
      }
    }
    KeReleaseGuardedMutex(&RawGlobalLock);
  }
}
