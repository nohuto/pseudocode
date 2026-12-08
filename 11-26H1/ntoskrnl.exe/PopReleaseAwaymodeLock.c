/*
 * XREFs of PopReleaseAwaymodeLock
 * Callers:
 *     PopIssueActionRequest
 *     PopPowerRequestCallbackAwayModeRequired
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void PopReleaseAwaymodeLock()
{
  signed __int64 v0; // r8
  ULONG_PTR v1; // rtt

  if ( (struct _KTHREAD *)PopAwaymodeLockExclusiveThread == KeGetCurrentThread() )
  {
    PopAwaymodeLockExclusiveThread = 0LL;
  }
  _m_prefetchw(&PopAwaymodeLock);
  v0 = PopAwaymodeLock - 16;
  if ( PopAwaymodeLock >> 4 <= 1 )
  {
    v0 = 0LL;
  }
  if ( (PopAwaymodeLock & 2) != 0
    || (v1 = PopAwaymodeLock,
        v1 != _InterlockedCompareExchange64((volatile signed __int64 *)&PopAwaymodeLock, v0, PopAwaymodeLock)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&PopAwaymodeLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopAwaymodeLock);
  KeLeaveCriticalRegion();
}
