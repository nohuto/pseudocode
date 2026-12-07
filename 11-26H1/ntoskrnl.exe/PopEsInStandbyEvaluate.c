/*
 * XREFs of PopEsInStandbyEvaluate
 * Callers:
 *     PopEsInStandbyAcDcCallback
 *     PopEsInStandbyLowPowerEpochCallback
 * Callees:
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfReadStateData
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     PopEsQueueStateEvaluation
 *     PopGetPowerSettingValue
 *     PopTraceEsBgActivityPolicyUpdate
 */

__int64 __fastcall PopEsInStandbyEvaluate(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  int PowerSettingValue; // edi
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  __int64 v7; // rdx
  int v8; // ebx
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v10; // rsi
  int StateData; // eax
  int v12; // ecx
  int v14[6]; // [rsp+30h] [rbp-18h] BYREF
  char v15; // [rsp+70h] [rbp+28h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+30h] BYREF
  int v17; // [rsp+80h] [rbp+38h] BYREF
  int v18; // [rsp+88h] [rbp+40h] BYREF

  v18 = 0;
  v14[0] = 0;
  v17 = 0;
  v16 = 0;
  v15 = 0;
  PowerSettingValue = PopGetPowerSettingValue(&GUID_ACDC_POWER_SOURCE, a2, 3, &v18, 4u, &v16);
  if ( PowerSettingValue >= 0 )
  {
    PowerSettingValue = PopGetPowerSettingValue(&GUID_LOW_POWER_EPOCH, v2, 3, &v17, 4u, &v16);
    if ( PowerSettingValue >= 0 )
    {
      v7 = PopEsWnfSubscriptionOpportunisticCs;
      v8 = 1;
      v16 = 1;
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v10 = (_EX_RUNDOWN_REF *)ExpWnfAcquireSubscriptionNameInstance(v4, v7, v5, v6);
      if ( v10 )
      {
        StateData = ExpWnfReadStateData((__int64)v10, 0, v14, (struct _KLOCK_ENTRIES *)&v15, v16, (int *)&v16);
        PowerSettingValue = 0;
        if ( StateData < 0 )
        {
          PowerSettingValue = StateData;
        }
        ExReleaseRundownProtection_0(v10 + 1);
        KeLeaveCriticalRegion();
        if ( PowerSettingValue >= 0 && v16 )
        {
          if ( !v17 || v18 != 1 || v15 || (PopAggressiveStandbyAppliedActions & 1) != 0 )
          {
            v8 = 0;
          }
          v12 = PopEsBgActivityPolicy;
          if ( PopEsBgActivityPolicy != v8 )
          {
            PopEsBgActivityPolicy = v8;
            PopTraceEsBgActivityPolicyUpdate(v12);
            PopEsQueueStateEvaluation(0);
          }
        }
      }
      else
      {
        KeLeaveCriticalRegion();
        return (unsigned int)-1073741772;
      }
    }
  }
  return (unsigned int)PowerSettingValue;
}
