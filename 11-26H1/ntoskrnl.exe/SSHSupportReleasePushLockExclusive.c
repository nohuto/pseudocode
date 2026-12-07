/*
 * XREFs of SSHSupportReleasePushLockExclusive
 * Callers:
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperCreateBlockerData
 *     SshNotifySystemSessionChange
 *     SshpAlpcProcessAlpcMessage
 *     SshpFreeDataEntry
 *     SshpPurgeBlockersWorker
 *     SshpSessionManagerFlushControlEventBufferWorker
 *     SshpSessionManagerOpenControlTrace
 *     SshpSessionManagerSendControlEvent
 *     SshpTracingRundownBlockerState
 *     SshpTracingRundownCollectionState
 *     SshSessionManagerFlushBuffers
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

__int64 __fastcall SSHSupportReleasePushLockExclusive(volatile signed __int64 *BugCheckParameter2)
{
  if ( (_InterlockedExchangeAdd64(BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(BugCheckParameter2);
  }
  return KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
}
