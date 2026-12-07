/*
 * XREFs of SleepstudyHelper_ComponentActive
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SleepstudyHelper_ComponentActiveLocked
 */

__int64 __fastcall SleepstudyHelper_ComponentActive(PKSPIN_LOCK SpinLock)
{
  unsigned int active; // esi
  KIRQL v4; // bl

  if ( SpinLock )
  {
    if ( SpinLock == (PKSPIN_LOCK)&SleepstudyHelperUnsupportedHandle )
    {
      return 0;
    }
    else
    {
      v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      active = SleepstudyHelper_ComponentActiveLocked((__int64)SpinLock);
      KeReleaseSpinLock(SpinLock, v4);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return active;
}
