/*
 * XREFs of SleepstudyHelperBlockerActiveDereference
 * Callers:
 *     PopPowerRequestStatsNotifyScenarioStateChange
 *     PopPowerRequestStatsSetActive
 *     PopSwitchUpdateUserShutdownScenarioState
 *     PopUserShutdownCalloutDelayTimerWorker
 *     PopUserShutdownScenarioNotifyWinlogonCallout
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SshpBlockerActiveDereference
 */

__int64 __fastcall SleepstudyHelperBlockerActiveDereference(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // bl
  unsigned int active; // esi

  if ( SpinLock )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    active = SshpBlockerActiveDereference((__int64)SpinLock, 1LL);
    KeReleaseSpinLock(SpinLock, v2);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return active;
}
