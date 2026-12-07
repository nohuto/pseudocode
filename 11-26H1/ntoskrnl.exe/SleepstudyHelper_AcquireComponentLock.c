/*
 * XREFs of SleepstudyHelper_AcquireComponentLock
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall SleepstudyHelper_AcquireComponentLock(KSPIN_LOCK *a1, unsigned __int8 *a2)
{
  unsigned __int8 CurrentIrql; // r11

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( a1 == (KSPIN_LOCK *)&SleepstudyHelperUnsupportedHandle )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    *a2 = CurrentIrql;
  }
  else
  {
    *a2 = KeAcquireSpinLockRaiseToDpc(a1);
  }
  return 0LL;
}
