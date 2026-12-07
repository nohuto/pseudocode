/*
 * XREFs of PopPowerRequestCallbackPerfBoostRequired
 * Callers:
 *     <none>
 * Callees:
 *     Feature_PpmHighPerfSoftParkLatency__private_IsEnabledDeviceUsageNoInline
 *     PoLatencySensitivityHint
 *     PpmAcquireLock
 *     PpmHeteroHgsCheckContainmentDecision
 *     PpmParkApplyPolicy
 *     PpmPerfClearBootOverrides
 *     PpmPerfUpdateDomainPolicy
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall PopPowerRequestCallbackPerfBoostRequired(__int64 a1, __int64 a2, char a3)
{
  unsigned __int64 Buffer; // [rsp+68h] [rbp+20h] BYREF

  Buffer = 0LL;
  if ( a3 )
  {
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
    PpmPerfMaxOverrideEnabled = 1;
    PpmHeteroHgsCheckContainmentDecision();
    if ( (unsigned int)Feature_PpmHighPerfSoftParkLatency__private_IsEnabledDeviceUsageNoInline() )
    {
      PpmParkApplyPolicy();
    }
    PpmPerfUpdateDomainPolicy(0);
    PoLatencySensitivityHint(3);
  }
  else
  {
    PpmPerfClearBootOverrides();
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
    PpmPerfMaxOverrideEnabled = 0;
    PpmHeteroHgsCheckContainmentDecision();
    if ( (unsigned int)Feature_PpmHighPerfSoftParkLatency__private_IsEnabledDeviceUsageNoInline() )
    {
      PpmParkApplyPolicy();
    }
    PpmPerfUpdateDomainPolicy(0);
  }
  Buffer = 0xFFFFFFFF00000001uLL;
  if ( a3 )
  {
    LODWORD(Buffer) = 3;
  }
  return ZwUpdateWnfStateData(&WNF_SEB_LOW_LATENCY_POWER_REQUEST, &Buffer, 8u, 0LL, 0LL, 0, 0);
}
