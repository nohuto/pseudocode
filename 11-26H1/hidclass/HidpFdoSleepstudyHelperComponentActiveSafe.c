/*
 * XREFs of HidpFdoSleepstudyHelperComponentActiveSafe @ 0x180026180
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x180004800 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18001240C (HidpFdoUpdatePdosInStableState.c)
 *     HidpFdoConfigureIdleSettings @ 0x180043560 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     <none>
 */

void __fastcall HidpFdoSleepstudyHelperComponentActiveSafe(__int64 a1, _QWORD *a2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v4; // si

  v2 = (KSPIN_LOCK *)(a1 + 2136);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2136));
  if ( *a2 )
    SleepstudyHelper_ComponentActive();
  KeReleaseSpinLock(v2, v4);
}
