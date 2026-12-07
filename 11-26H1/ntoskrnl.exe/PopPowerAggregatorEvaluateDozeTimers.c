/*
 * XREFs of PopPowerAggregatorEvaluateDozeTimers
 * Callers:
 *     PopPowerAggregatorDozeTimerWorker
 *     PopPowerAggregatorNotifyAcDcStateChange
 *     PopPowerAggregatorNotifyPdcPhaseState
 * Callees:
 *     PopPowerAggregatorDozeTimerArm
 *     PopPowerAggregatorDozeTimerDisarm
 *     PopQueryRestrictedStandbyTimeoutSeconds
 */

char PopPowerAggregatorEvaluateDozeTimers()
{
  __int64 v0; // rax
  unsigned __int64 v1; // rcx

  PopPowerAggregatorDozeTimerDisarm((__int64)PopPowerAggregatorContext, 0);
  LOBYTE(v0) = PopPowerAggregatorDozeTimerDisarm((__int64)PopPowerAggregatorContext, 1);
  if ( !byte_140F0EAAC )
  {
    return v0;
  }
  LODWORD(v0) = 0;
  if ( PopPowerAggregatorRestrictedStandbyDozeTimeoutSeconds )
  {
    LODWORD(v0) = PopQueryRestrictedStandbyTimeoutSeconds();
    PopPowerAggregatorRestrictedStandbyDozeTimeoutSeconds = v0;
  }
  if ( !*(_BYTE *)PopSmartSuspendDecision )
  {
    goto LABEL_10;
  }
  v1 = *(_QWORD *)(PopSmartSuspendDecision + 32);
  if ( !v1 )
  {
    return v0;
  }
  if ( v1 >= *(_QWORD *)&SharedUserData.SystemTime.LowPart )
  {
    LODWORD(v0) = 10;
    if ( (unsigned int)((v1 - *(_QWORD *)&SharedUserData.SystemTime.LowPart) / 0x989680) < 0xA )
    {
      goto LABEL_11;
    }
    LODWORD(v0) = (v1 - *(_QWORD *)&SharedUserData.SystemTime.LowPart) / 0x989680;
LABEL_10:
    if ( !(_DWORD)v0 )
    {
      return v0;
    }
    goto LABEL_11;
  }
  LODWORD(v0) = 10;
LABEL_11:
  PopPowerAggregatorDozeTimerArm((__int64)PopPowerAggregatorContext, 0, -10000000LL * (unsigned int)v0);
  LOBYTE(v0) = PopSmartSuspendDecision;
  if ( *(_BYTE *)PopSmartSuspendDecision )
  {
    v0 = *(_QWORD *)(PopSmartSuspendDecision + 40);
    if ( v0 != -1 )
    {
      LOBYTE(v0) = PopPowerAggregatorDozeTimerArm(
                     (__int64)PopPowerAggregatorContext,
                     1,
                     *(_QWORD *)&SharedUserData.SystemTime.LowPart - v0);
    }
  }
  return v0;
}
