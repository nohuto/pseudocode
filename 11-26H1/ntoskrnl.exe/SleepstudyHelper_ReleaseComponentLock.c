/*
 * XREFs of SleepstudyHelper_ReleaseComponentLock
 * Callers:
 *     <none>
 * Callees:
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall SleepstudyHelper_ReleaseComponentLock(KSPIN_LOCK *a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx

  v2 = a2;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( a1 == (KSPIN_LOCK *)&SleepstudyHelperUnsupportedHandle )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(v2);
  }
  else
  {
    KeReleaseSpinLock(a1, a2);
  }
  return 0LL;
}
