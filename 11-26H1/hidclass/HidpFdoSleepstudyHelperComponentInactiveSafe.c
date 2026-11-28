/*
 * XREFs of HidpFdoSleepstudyHelperComponentInactiveSafe @ 0x1800261E8
 * Callers:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18001240C (HidpFdoUpdatePdosInStableState.c)
 * Callees:
 *     <none>
 */

void __fastcall HidpFdoSleepstudyHelperComponentInactiveSafe(__int64 a1, _QWORD *a2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v4; // si

  v2 = (KSPIN_LOCK *)(a1 + 2136);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2136));
  if ( *a2 )
    SleepstudyHelper_ComponentInactive();
  KeReleaseSpinLock(v2, v4);
}
