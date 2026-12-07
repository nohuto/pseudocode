/*
 * XREFs of PpmEndHighPerfRequest
 * Callers:
 *     PdcPoPerfOverride
 *     PoClearBroadcast
 *     PopIssueActionRequest
 *     PopSetupHighPerfPowerRequest
 *     PopSwitchUpdateUserShutdownScenarioState
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiSetTimerEx
 *     PopPowerRequestReferenceRelease
 */

void __fastcall PpmEndHighPerfRequest(int a1)
{
  __int64 v1; // rbx
  KIRQL v2; // di
  __int64 v3; // r8
  __int64 v4; // rcx

  v1 = a1;
  v2 = KeAcquireSpinLockRaiseToDpc(&PpmHighPerfRequestLock);
  if ( !PpmHighPerfDuration[v1] || PpmHighPerfDeferredEndDisabled )
  {
    PopPowerRequestReferenceRelease(PpmHighPerfPowerRequest, 4u);
  }
  else
  {
    ++PpmHighPerfDeferredEndCount;
    v3 = 10000LL * (unsigned int)PpmHighPerfDuration[v1];
    v4 = PpmHighPerfDeferredEndTime;
    if ( PpmHighPerfDeferredEndTime <= (unsigned __int64)(v3 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart) )
    {
      v4 = v3 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      PpmHighPerfDeferredEndTime = v3 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    KiSetTimerEx(
      (unsigned __int64)&PpmHighPerfEndTimer,
      *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v4,
      0,
      0,
      (__int64)&PpmHighPerfEndDpc);
  }
  KeReleaseSpinLock(&PpmHighPerfRequestLock, v2);
}
