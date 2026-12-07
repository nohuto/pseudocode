/*
 * XREFs of SleepstudyHelperBlockerActiveReference
 * Callers:
 *     PopPowerRequestStatsNotifyScenarioStateChange
 *     PopPowerRequestStatsSetActive
 *     PopSwitchUpdateUserShutdownScenarioState
 *     PopUserShutdownScenarioNotifyWinlogonCallout
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SshpIterateParentBlockers
 */

__int64 __fastcall SleepstudyHelperBlockerActiveReference(PKSPIN_LOCK SpinLock)
{
  unsigned int v1; // edi
  __int64 v3; // rdx
  KIRQL v4; // si
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( SpinLock )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    if ( *((_DWORD *)SpinLock + 5) == 0x7FFFFFFF )
    {
      v1 = -1073741675;
    }
    else
    {
      v6[0] = 0LL;
      v6[2] = 1LL;
      v6[1] = SpinLock;
      SshpIterateParentBlockers(SpinLock, v3, (__int64)v6);
    }
    KeReleaseSpinLock(SpinLock, v4);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
