/*
 * XREFs of PopThermalEventTransitionTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopDeepSleepClearDisengageReason
 */

void PopThermalEventTransitionTimerCallback()
{
  KIRQL v0; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&PopThermalEventTransitionContext);
  if ( byte_140F10DB8 )
  {
    PopDeepSleepClearDisengageReason(10);
    dword_140F10D2C = -1;
    byte_140F10DB8 = 0;
  }
  KeReleaseSpinLock(&PopThermalEventTransitionContext, v0);
}
