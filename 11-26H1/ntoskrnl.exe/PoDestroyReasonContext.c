/*
 * XREFs of PoDestroyReasonContext
 * Callers:
 *     ExpDeleteTimer
 *     ExpSetTimerObject
 *     NtCancelTimer
 *     NtInitiatePowerAction
 *     NtSetSystemPowerState
 *     NtSetThreadExecutionState
 *     NtSetTimer
 *     NtSetTimerEx
 *     PoCreatePowerLimitRequest
 *     PoCreatePowerRequest
 *     PoCreateThermalRequest
 *     PoDeleteThermalRequest
 *     PopFreePowerLimitRequest
 *     PopInitializeHighPerfPowerRequest
 *     PopPowerAggregatorInitialize
 *     PopPowerRequestCreateUserModeRequest
 *     PopPowerRequestDelete
 *     PoRegisterSystemState
 *     PoSetPowerLimitValue
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 */

void __fastcall PoDestroyReasonContext(_QWORD *P)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( *(_DWORD *)P )
  {
    goto LABEL_5;
  }
  v2 = (void *)P[1];
  if ( v2 )
  {
    ObfDereferenceObjectWithTag(v2, 'gDoP');
  }
  if ( *(_DWORD *)P )
  {
LABEL_5:
    v3 = (void *)P[2];
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'xCRP');
    }
  }
  ExFreePoolWithTag(P, 'xCRP');
}
