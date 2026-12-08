/*
 * XREFs of PpmParkReportParkedCore
 * Callers:
 *     PpmPerfAction
 * Callees:
 *     KeCheckProcessorAffinityEx
 *     KeDisableInterrupts
 *     KeInterlockedSetProcessorAffinityEx
 *     KeTransitionProcessorParkState
 *     KiRemoveSystemWorkPriorityKick
 *     PpmEventCoreParkingStateChangeEx
 *     PpmIdleUpdateProcessorLatencyLimit
 */

__int64 __fastcall PpmParkReportParkedCore(struct _KPRCB *a1)
{
  unsigned int Number; // ebx
  int v3; // eax
  int v4; // esi
  char v5; // bp
  char v6; // bl
  unsigned int v7; // edx
  bool v8; // al
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v12; // eax
  signed __int32 v13; // ett

  Number = a1->Number;
  v3 = KeCheckProcessorAffinityEx(&PpmParkNewSoftParkingMask.Count, Number);
  v4 = (v3 != 0) + 1;
  v5 = v3 != 0;
  if ( (unsigned int)KeCheckProcessorAffinityEx(&PpmParkNewForceParkingMask.Count, Number) )
  {
    v4 = 3;
    v6 = 1;
    v5 = 0;
  }
  else
  {
    v6 = 0;
  }
  KeTransitionProcessorParkState(a1, v4);
  v7 = a1->Number;
  a1->PowerState.Parked = 1;
  KeInterlockedSetProcessorAffinityEx(&PpmPerfCoreParkingMask, v7);
  v8 = KeDisableInterrupts();
  *(_QWORD *)&a1->InterruptLastCount = a1->InterruptCount;
  if ( v8 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v12 = *SchedulerAssist;
      do
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange(SchedulerAssist, v12 & 0xFFDFFFFF, v12);
      }
      while ( v13 != v12 );
      if ( (v12 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  if ( v5 )
  {
    KeInterlockedSetProcessorAffinityEx(&PpmParkSoftParkingMask, a1->Number);
    a1->PowerState.SoftParked = 1;
  }
  if ( v6 )
  {
    KeInterlockedSetProcessorAffinityEx(&PpmParkForceParkingMask, a1->Number);
  }
  PpmEventCoreParkingStateChangeEx((__int64)a1, v5);
  return PpmIdleUpdateProcessorLatencyLimit(a1, 0LL);
}
