/*
 * XREFs of PopPowerButtonSuppressionInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExSubscribeWnfStateChange
 *     PopAcquireRwLockExclusive
 *     PopBSDiagSetTriageData
 *     PopEvaluatePowerButtonSuppressionState
 *     PopTracePowerButtonSuppressionOptedIn
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

_QWORD *PopPowerButtonSuppressionInit()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // edi
  int v5; // ebx
  char v6; // si
  unsigned __int32 v7; // eax
  unsigned __int32 v8; // ett
  char v10; // [rsp+60h] [rbp+8h]

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerButtonSuppressionLock);
  if ( PopPlatformAoAcCapabilityInitialized && PopPlatformAoAc )
  {
    v4 = 0;
    v5 = 16;
    if ( (Feature_PowerButtonSuppression__private_featureState & 0x10) == 0 )
    {
      v10 = Feature_PowerButtonSuppression__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_PowerButtonSuppression__private_descriptor,
        Feature_PowerButtonSuppression__private_featureState | 1,
        3,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v10,
        3,
        (__int64)&Feature_PowerButtonSuppression__private_descriptor);
    }
    v6 = 1;
    if ( PopEnablePowerButtonSuppressionOverride )
    {
      PopPowerButtonSuppression = 1;
    }
    else
    {
      PopPowerButtonSuppression = 0;
      v5 = 20;
      v4 = 4;
    }
    if ( (int)ExSubscribeWnfStateChange(
                &qword_140F0E450,
                (volatile void *)&WNF_PO_INPUT_SUPPRESS_NOTIFICATION_EX,
                1,
                0,
                (__int64)PopWnfInSupCallback,
                (__int64)&PopPowerButtonSuppression) >= 0 )
    {
      v5 = v4;
    }
    else
    {
      qword_140F0E450 = 0LL;
      PopPowerButtonSuppression = 0;
    }
    byte_140F0E441 = PopPowerButtonSuppression;
    _m_prefetchw(&PopLidStateIsReliable);
    v7 = PopLidStateIsReliable;
    do
    {
      v1 = v7;
      v8 = v7;
      v7 = _InterlockedCompareExchange(&PopLidStateIsReliable, v7, v7);
    }
    while ( v8 != v7 );
    if ( !v7 )
    {
      byte_140F0E441 = 0;
      v5 |= 0x20u;
    }
  }
  else
  {
    v6 = 0;
    v5 = 1;
  }
  LOBYTE(v3) = byte_140F0E441;
  LOBYTE(v2) = v6;
  LOBYTE(v1) = PopPowerButtonSuppression;
  dword_140F0E444 = v5;
  PopTracePowerButtonSuppressionOptedIn(v1, v0, v2, v3, v5);
  PopEvaluatePowerButtonSuppressionState();
  return PopBSDiagSetTriageData(5, (__int64)&PopPowerButtonSuppression, 32);
}
