/*
 * XREFs of ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 * Callers:
 *     ?KiForceIdleParkUnparkDpcRoutine@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 * Callees:
 *     KeInterlockedClearProcessorAffinityEx
 *     KeInterlockedSetProcessorAffinityEx
 *     KeTransitionProcessorParkState
 *     KeYieldProcessorEx
 *     KiRcuCheckQuiescent
 */

void __fastcall KiForceIdleParkUnparkProcessor(struct _KPRCB *a1, char a2)
{
  unsigned int Number; // edx
  _KSCHEDULING_GROUP_POLICY v4; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    KiRcuCheckQuiescent(a1);
    if ( a1->PowerState.Parked )
    {
      if ( a1->PowerState.SoftParked )
      {
        KeInterlockedSetProcessorAffinityEx((struct _KAFFINITY_EX *)KiForceIdleSoftParkRestoreMask, a1->Number);
        KeTransitionProcessorParkState(a1, 1);
      }
    }
    else
    {
      KeInterlockedSetProcessorAffinityEx(&KiForceIdleUnparkRestoreMask, a1->Number);
      KeTransitionProcessorParkState(a1, 1);
    }
    v4.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v4);
      }
      while ( a1->PrcbLock );
    }
    a1->QuantumEnd = 0;
    a1->IdleSchedule = 0;
LABEL_18:
    _InterlockedAnd64((volatile signed __int64 *)&a1->PrcbLock, 0LL);
    return;
  }
  Number = a1->Number;
  if ( a1->PowerState.SoftParked )
  {
    KeInterlockedClearProcessorAffinityEx((struct _KAFFINITY_EX *)KiForceIdleSoftParkRestoreMask, Number);
    KeTransitionProcessorParkState(a1, 2);
    v4.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v4);
      }
      while ( a1->PrcbLock );
    }
    if ( (a1->IdleState & 1) == 0 )
    {
      a1->IdleSchedule = 1;
    }
    goto LABEL_18;
  }
  KeInterlockedClearProcessorAffinityEx(&KiForceIdleUnparkRestoreMask, Number);
  KeTransitionProcessorParkState(a1, 0);
}
