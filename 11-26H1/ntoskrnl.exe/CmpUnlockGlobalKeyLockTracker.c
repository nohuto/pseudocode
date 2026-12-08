/*
 * XREFs of CmpUnlockGlobalKeyLockTracker
 * Callers:
 *     CmpGlobalLockKeyForWrite
 *     CmpGlobalUnlockKeyForWrite
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void CmpUnlockGlobalKeyLockTracker()
{
  signed __int64 v0; // rdx
  ULONG_PTR v1; // rtt

  _m_prefetchw(&CmpKeyLockTracker);
  v0 = CmpKeyLockTracker - 16;
  if ( CmpKeyLockTracker >> 4 <= 1 )
  {
    v0 = 0LL;
  }
  if ( (CmpKeyLockTracker & 2) != 0
    || (v1 = CmpKeyLockTracker,
        v1 != _InterlockedCompareExchange64((volatile signed __int64 *)&CmpKeyLockTracker, v0, CmpKeyLockTracker)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&CmpKeyLockTracker);
  }
  KeAbPostRelease((ULONG_PTR)&CmpKeyLockTracker);
  KeLeaveCriticalRegion();
}
