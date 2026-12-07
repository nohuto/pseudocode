/*
 * XREFs of PopIsStateTransitionBlockingThread
 * Callers:
 *     PopInvokeWin32Callout
 *     PopNotifyConsoleUserPresent
 *     PopPowerAggregatorNotifyCsStateExited
 * Callees:
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 */

bool PopIsStateTransitionBlockingThread()
{
  bool v0; // bl

  v0 = 0;
  PfLockSharedAcquire((struct _KTHREAD *)&xmmword_140F13188);
  if ( dword_140F13180 != -1 )
  {
    v0 = KeGetCurrentThread() == PopStateTransitonBlameStack[6 * (unsigned int)dword_140F13180];
  }
  PopReleaseRwLock((signed __int64 *)&xmmword_140F13188);
  return v0;
}
