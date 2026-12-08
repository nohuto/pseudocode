/*
 * XREFs of PspApplyJobChainLimitsToProcess
 * Callers:
 *     PspAssignProcessToJob
 *     PspImplicitAssignProcessToJob
 * Callees:
 *     Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline
 *     PspApplyJobLimitsToProcess
 *     PspComputeExecutionState
 *     PspNotifyProcessEffectiveIoLimitChanged
 *     PspRequestProcessExecutionState
 *     PspRequestProcessExecutionStateLegacy
 *     PspSetProcessSchedulingGroup
 *     PsUpdateComponentPower
 *     RtlInterlockedSetClearBits
 */

__int64 __fastcall PspApplyJobChainLimitsToProcess(PESILO a1, _EJOB *a2, __int64 a3)
{
  char v6; // al
  char v7; // al
  __int64 EffectiveIoPriorityLimit; // rdx

  PspApplyJobLimitsToProcess((struct _KPROCESS *)a3, 0);
  if ( a1->EffectiveSchedulingGroup )
  {
    if ( a2 && a2->EffectiveSchedulingGroup || PsCpuFairShareEnabled )
    {
      PspSetProcessSchedulingGroup(a3, 0LL);
    }
    PspSetProcessSchedulingGroup(a3, (_KSCHEDULING_GROUP *)a1->EffectiveSchedulingGroup);
  }
  if ( (a1->JobFlags & 0x40000) != 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(a3 + 136), 4u);
  }
  if ( (unsigned int)Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = PspComputeExecutionState((__int64)a1);
    PspRequestProcessExecutionState(a3, v6, 0, 7);
  }
  else
  {
    v7 = PspComputeExecutionState((__int64)a1);
    PspRequestProcessExecutionStateLegacy(a3, v7, 0);
  }
  if ( a2 )
  {
    EffectiveIoPriorityLimit = a2->EffectiveIoPriorityLimit;
  }
  else
  {
    EffectiveIoPriorityLimit = 5LL;
  }
  if ( (_DWORD)EffectiveIoPriorityLimit != a1->EffectiveIoPriorityLimit )
  {
    PspNotifyProcessEffectiveIoLimitChanged(a3, EffectiveIoPriorityLimit, 0);
  }
  PsUpdateComponentPower((struct _KPROCESS *)a3, 8, a1->EnergyTrackingState.Value);
  return RtlInterlockedSetClearBits((volatile signed __int32 *)(a3 + 496), 4, 32);
}
