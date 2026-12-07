/*
 * XREFs of SleepstudyHelper_ResetComponentsStartTime
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall SleepstudyHelper_ResetComponentsStartTime(PKSPIN_LOCK SpinLock)
{
  KIRQL v3; // dl

  if ( !SpinLock )
  {
    return 3221225485LL;
  }
  if ( SpinLock != (PKSPIN_LOCK)&SleepstudyHelperUnsupportedHandle )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    if ( (SpinLock[1] & 3) == 3 )
    {
      SpinLock[4] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    KeReleaseSpinLock(SpinLock, v3);
  }
  return 0LL;
}
