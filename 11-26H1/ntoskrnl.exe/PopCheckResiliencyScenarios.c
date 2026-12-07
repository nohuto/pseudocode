/*
 * XREFs of PopCheckResiliencyScenarios
 * Callers:
 *     PdcPoResiliencyClient
 *     PopCoalescingPowerSettingCallback
 *     PopCoalescingSetActiveState
 *     PopDeepSleepPowerSettingCallback
 *     PopPdcIdleResiliencyCallback
 *     PopPowerRequestCallbackExecutionRequired
 *     PopTransitionSystemPowerStateEx
 *     PopUpdateConsoleDisplayState
 * Callees:
 *     PoFxSendSystemLatencyUpdate
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepEnabled
 *     PopDeepSleepSetDisengageReason
 *     PopEnsureCoalescingWorkerWillRun
 *     PpmAcquireLock
 *     PpmGetDeepSleepPlatformStateIndex
 *     PpmReleaseLock
 */

void PopCheckResiliencyScenarios()
{
  char v0; // bp
  char v1; // di
  char v2; // bl
  bool v3; // al
  char v4; // r8
  char v5; // si

  v0 = PopCurrentCoalescingSpindownTimeout != 0;
  if ( !PopDeepSleepEnforced && !PopCoalescingEnforced )
  {
    v1 = 1;
    if ( byte_140F11F74 )
    {
      v2 = PopPdcIdleResiliency;
      if ( PopDeepSleepEnabled() )
      {
        if ( v2 )
        {
          PpmDripsStateIndex = PpmGetDeepSleepPlatformStateIndex();
        }
        else
        {
          PpmDripsStateIndex = -1;
        }
      }
    }
    else
    {
      v2 = 0;
    }
    v3 = PopDeepSleepEnabled();
    if ( v4 && PopDppeCoalescingSpindownTimeout )
    {
      v5 = 2;
    }
    else
    {
      v1 = 0;
      v5 = 0;
    }
    if ( v2 && v3 )
    {
      PopDeepSleepClearDisengageReason(0);
    }
    else
    {
      PopDeepSleepSetDisengageReason(0);
      if ( byte_140F11F74 && !PopDeepSleepEnabled() )
      {
        PpmAcquireLock(&PopFxSystemLatencyLock);
        if ( PopIdleResiliencyIsEngagedWithoutDeepSleep != v2 )
        {
          PopIdleResiliencyIsEngagedWithoutDeepSleep = v2;
          PoFxSendSystemLatencyUpdate();
        }
        PpmReleaseLock((__int64 *)&PopFxSystemLatencyLock);
      }
    }
    if ( v1 != v0 )
    {
      PopCoalescingState = v5 | PopCoalescingState & 0xFD;
      PopEnsureCoalescingWorkerWillRun();
    }
  }
}
