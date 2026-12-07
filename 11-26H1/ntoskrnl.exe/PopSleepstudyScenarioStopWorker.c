/*
 * XREFs of PopSleepstudyScenarioStopWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceSleepStudyStart
 *     PopDiagTraceSleepStudyStop
 *     PopReleaseRwLock
 */

_QWORD *PopSleepstudyScenarioStopWorker()
{
  __int64 v0; // rbx

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSleepstudySessionLock);
  v0 = 15LL * (unsigned int)dword_140F10068;
  byte_140F0FFB8 = 0;
  PopDiagTraceSleepStudyStop(qword_140F0FFB0);
  qword_140F0FFB0 = -1LL;
  if ( (unsigned int)(LODWORD(PopSleepstudySessionContext[v0 + 26]) - 1) <= 1 )
  {
    PopDiagTraceSleepStudyStart(BYTE1(PopSleepstudySessionContext[v0 + 33]));
  }
  return PopReleaseRwLock((signed __int64 *)&PopSleepstudySessionLock);
}
