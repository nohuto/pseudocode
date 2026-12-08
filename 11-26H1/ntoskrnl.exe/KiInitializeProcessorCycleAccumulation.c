/*
 * XREFs of KiInitializeProcessorCycleAccumulation
 * Callers:
 *     KeInitializeClock
 *     KiInitializeKernel
 * Callees:
 *     KeDisableInterrupts
 *     KiRebaselineProcessorStartCycles
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpComputeFraction
 */

void __fastcall KiInitializeProcessorCycleAccumulation(struct _KPRCB *a1)
{
  __int64 MHz; // rax
  unsigned __int64 v3; // rax
  unsigned __int8 v4; // cl
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r9
  bool v7; // bl
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  char v12; // [rsp+30h] [rbp+8h] BYREF

  MHz = a1->MHz;
  v12 = 0;
  v3 = RtlpComputeFraction(1000000 * MHz, SharedUserData.QpcFrequency, &v12);
  v4 = v12;
  if ( v12 >= 0 )
  {
    v6 = v3;
  }
  else
  {
    v5 = v3 + (unsigned int)(1 << ~v12);
    if ( v5 < v3 )
    {
      v5 = v3;
    }
    v6 = v5 >> -v12;
    v4 = 0;
  }
  a1->QpcToTscIncrement = v6;
  a1->QpcToTscIncrementShift = v4;
  v7 = KeDisableInterrupts();
  KiRebaselineProcessorStartCycles(a1);
  a1->CycleAccumulationInitialized = 1;
  if ( v7 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v10 = *SchedulerAssist;
      do
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
      }
      while ( v11 != v10 );
      if ( (v10 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
}
