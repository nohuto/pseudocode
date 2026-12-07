/*
 * XREFs of PopCoalescingSetActiveState
 * Callers:
 *     PopCoalescingCallbackWorker
 * Callees:
 *     KeCancelTimer
 *     PopCheckResiliencyScenarios
 *     PopCoalescingSetTimer
 *     PopDiagTraceIoCoalescingOff
 *     PopDiagTraceIoCoalescingOn
 *     PopUpdateDiskIdleTimeoutSetting
 */

void __fastcall PopCoalescingSetActiveState(char a1)
{
  int v1; // ecx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( a1 )
  {
    v1 = PopDppeCoalescingSpindownTimeout;
    if ( PopCoalescingEnforced )
    {
      v1 = PopEnforcedCoalescingSpindownTimeout;
    }
    PopCoalescingState |= 1u;
    PopCoalescingLastFlushTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    PopCurrentCoalescingSpindownTimeout = v1;
    PopCoalescingSetTimer();
    PopUpdateDiskIdleTimeoutSetting();
    PopDiagTraceIoCoalescingOn(v3, v2, v4, PopCoalescingEnforced == 0);
  }
  else
  {
    PopCoalescingState &= ~1u;
    PopCurrentCoalescingSpindownTimeout = 0;
    KeCancelTimer(&PopCoalescingTimer);
    PopCheckResiliencyScenarios();
    PopUpdateDiskIdleTimeoutSetting();
    PopDiagTraceIoCoalescingOff();
  }
}
