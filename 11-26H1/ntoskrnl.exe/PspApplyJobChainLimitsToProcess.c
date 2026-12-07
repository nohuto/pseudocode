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

__int64 __fastcall PspApplyJobChainLimitsToProcess(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // al
  char v7; // al
  __int64 v8; // rdx

  PspApplyJobLimitsToProcess((struct _KPROCESS *)a3, 0);
  if ( *(_QWORD *)(a1 + 1248) )
  {
    if ( a2 && *(_QWORD *)(a2 + 1248) || PsCpuFairShareEnabled )
    {
      PspSetProcessSchedulingGroup(a3, 0LL);
    }
    PspSetProcessSchedulingGroup(a3, *(_KSCHEDULING_GROUP **)(a1 + 1248));
  }
  if ( (*(_DWORD *)(a1 + 1552) & 0x40000) != 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(a3 + 136), 4u);
  }
  if ( (unsigned int)Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = PspComputeExecutionState(a1);
    PspRequestProcessExecutionState(a3, v6, 0, 7);
  }
  else
  {
    v7 = PspComputeExecutionState(a1);
    PspRequestProcessExecutionStateLegacy(a3, v7, 0);
  }
  if ( a2 )
  {
    v8 = *(unsigned int *)(a2 + 1084);
  }
  else
  {
    v8 = 5LL;
  }
  if ( (_DWORD)v8 != *(_DWORD *)(a1 + 1084) )
  {
    PspNotifyProcessEffectiveIoLimitChanged(a3, v8, 0);
  }
  PsUpdateComponentPower((struct _KPROCESS *)a3, 8, *(_QWORD *)(a1 + 1808));
  return RtlInterlockedSetClearBits((volatile signed __int32 *)(a3 + 496), 4, 32);
}
