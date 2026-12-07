/*
 * XREFs of PopThermalEventTransitionDisableDeepSleep
 * Callers:
 *     PopThermalProcessUsermodeEvent
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetTimer2
 *     PopDeepSleepSetDisengageReason
 */

void __fastcall PopThermalEventTransitionDisableDeepSleep(unsigned int a1)
{
  KIRQL v2; // di

  if ( a1 <= 1 )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&PopThermalEventTransitionContext);
    if ( byte_140F10D28 || a1 < dword_140F10D2C )
    {
      PopDeepSleepSetDisengageReason(10);
      dword_140F10D2C = a1;
      byte_140F10D28 = 0;
      KeSetTimer2((__int64)&unk_140F10D30, a1 != 0 ? -50000000LL : -600000000LL, 0LL, 0LL);
      byte_140F10DB8 = 1;
    }
    KeReleaseSpinLock(&PopThermalEventTransitionContext, v2);
  }
}
