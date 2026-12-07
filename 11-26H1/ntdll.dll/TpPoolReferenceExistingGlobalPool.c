/*
 * XREFs of TpPoolReferenceExistingGlobalPool
 * Callers:
 *     RtlpTpWorkCallback
 *     TpSetDefaultPoolMaxThreads
 *     TpSetDefaultPoolStackInformation
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

__int64 TpPoolReferenceExistingGlobalPool()
{
  __int64 v0; // rbx

  v0 = 0LL;
  if ( TppPoolpGlobalPool )
  {
    RtlAcquireSRWLockShared(&TppPoolpGlobalPoolLock);
    v0 = TppPoolpGlobalPool;
    if ( TppPoolpGlobalPool )
    {
      _InterlockedIncrement((volatile signed __int32 *)TppPoolpGlobalPool);
    }
    RtlReleaseSRWLockShared(&TppPoolpGlobalPoolLock);
  }
  return v0;
}
