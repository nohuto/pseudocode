/*
 * XREFs of PopDeviceConstraintsEnforced
 * Callers:
 *     PopDripsWatchdogCallbackHandler
 *     PopDripsWatchdogTakeAction
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

char PopDeviceConstraintsEnforced()
{
  _PPM_IDLE_STATES *v0; // r11
  char v1; // bl
  unsigned __int8 CurrentIrql; // di

  v0 = 0LL;
  v1 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( KeGetCurrentPrcb()->PowerState.IdleStates != v0 && (_PPM_IDLE_STATES *)PpmPlatformStates != v0 )
  {
    v1 = 1;
  }
  if ( KiIrqlFlags != (_DWORD)v0 )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v1;
}
