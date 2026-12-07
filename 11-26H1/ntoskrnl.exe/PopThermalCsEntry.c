/*
 * XREFs of PopThermalCsEntry
 * Callers:
 *     PopSleepstudyStartNextSession
 * Callees:
 *     ExQueueWorkItem
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PopThermalStandbyEndTracking
 *     PopTraceThermalStandbyInitiated
 */

void __fastcall PopThermalCsEntry(char a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSystemThermalInfo);
  LOBYTE(word_140F10E30) = 0;
  if ( a1 )
  {
    byte_140F10E3D = 1;
    LOBYTE(v3) = byte_140F10E3C;
    qword_140F10E40 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    PopTraceThermalStandbyInitiated(v3);
  }
  if ( !dword_140F10E34 )
  {
    PopThermalStandbyEndTracking(0LL, v2, v4);
  }
  PopReleaseRwLock((signed __int64 *)&PopSystemThermalInfo);
  if ( _InterlockedIncrement(&dword_140F10F08) == 1 )
  {
    ExQueueWorkItem(&stru_140F10EE8, DelayedWorkQueue);
  }
}
