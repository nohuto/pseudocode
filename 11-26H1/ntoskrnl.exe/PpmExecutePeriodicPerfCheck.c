/*
 * XREFs of PpmExecutePeriodicPerfCheck
 * Callers:
 *     KiUpdateTime
 *     PpmCheckTimerCallback
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeDisableInterrupts
 *     KiInsertQueueDpc
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     RtlGetInterruptTimePrecise
 */

void PpmExecutePeriodicPerfCheck()
{
  signed __int64 v0; // rdi
  unsigned __int64 v1; // rbx
  ULONGLONG InterruptTimePrecise; // rsi
  unsigned __int64 v3; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  unsigned __int64 v8; // r10
  bool v9; // bp
  signed __int64 v10; // r8
  __int64 retaddr; // [rsp+38h] [rbp+0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+8h] BYREF

  v0 = PpmCheckLastEffectiveExecutionTime;
  if ( PpmCheckLastEffectiveExecutionTime )
  {
    if ( PpmCheckTimerImplementation )
    {
      v1 = (unsigned int)KeMinimumIncrement;
      if ( PpmCheckPeriod > (unsigned __int64)(unsigned int)KeMinimumIncrement )
      {
        v1 = PpmCheckPeriod;
      }
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    else
    {
      v1 = (unsigned int)KeTimeIncrement;
      if ( PpmCheckPeriod > (unsigned __int64)(unsigned int)KeTimeIncrement )
      {
        v1 = PpmCheckPeriod;
      }
      InterruptTimePrecise = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( v1 + v0 <= InterruptTimePrecise )
    {
      v9 = KeDisableInterrupts();
      KeAcquireSpinLockAtDpcLevel(&PpmCheckExecutionLock);
      if ( PpmCheckLastActualExecutionTime + (v1 >> 1) <= InterruptTimePrecise )
      {
        LODWORD(v8) = 0;
        v10 = InterruptTimePrecise;
        if ( v0 != 1 )
        {
          if ( !PpmCheckTimerImplementation && v0 + v1 + KeMaximumIncrement > InterruptTimePrecise )
          {
            v10 = v1 + v0;
          }
          v3 = v10 - v1 - v0;
          if ( PpmCheckTimerImplementation )
          {
            if ( PpmCheckLastActualExecutionTime + v1 < InterruptTimePrecise && v3 >= v1 )
            {
              if ( v3 >= 0x989680 )
              {
                v3 = 10000000LL;
              }
              v8 = v3 / v1;
            }
          }
          else if ( v1 + PpmCheckLastActualExecutionTime + KeMaximumIncrement < InterruptTimePrecise && v3 >= v1 )
          {
            LODWORD(v8) = 64;
            if ( (unsigned int)(v3 / v1) < 0x40 )
            {
              LODWORD(v8) = v3 / v1;
            }
          }
        }
        if ( v0 == _InterlockedCompareExchange64(&PpmCheckLastEffectiveExecutionTime, v10, v0) )
        {
          PpmCheckLastActualExecutionTime = InterruptTimePrecise;
          KiInsertQueueDpc((ULONG_PTR)&PpmCheckStartDpc, (unsigned int)v8, 0LL, 0LL, 0);
        }
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd64((volatile signed __int64 *)&PpmCheckExecutionLock, 0LL);
      }
      else
      {
        KiReleaseSpinLockInstrumented((volatile signed __int64 *)&PpmCheckExecutionLock, retaddr);
      }
      if ( v9 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v6 = *SchedulerAssist;
          do
          {
            v7 = v6;
            v6 = _InterlockedCompareExchange(SchedulerAssist, v6 & 0xFFDFFFFF, v6);
          }
          while ( v7 != v6 );
          if ( (v6 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
      }
    }
  }
}
