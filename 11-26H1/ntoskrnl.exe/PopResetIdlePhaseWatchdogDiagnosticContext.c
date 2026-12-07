/*
 * XREFs of PopResetIdlePhaseWatchdogDiagnosticContext
 * Callers:
 *     PopDisarmIdlePhaseWatchdog
 * Callees:
 *     ExFreePoolWithTag
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

_QWORD *PopResetIdlePhaseWatchdogDiagnosticContext()
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&xmmword_140F0D388);
  dword_140F0D3A0 = 0;
  if ( qword_140F0D398 )
  {
    ExFreePoolWithTag(qword_140F0D398, 'gidP');
    qword_140F0D398 = 0LL;
  }
  return PopReleaseRwLock((signed __int64 *)&xmmword_140F0D388);
}
