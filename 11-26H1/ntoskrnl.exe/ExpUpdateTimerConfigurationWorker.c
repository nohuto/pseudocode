/*
 * XREFs of ExpUpdateTimerConfigurationWorker
 * Callers:
 *     ExpUpdateTimerConfiguration
 * Callees:
 *     KeSetTimeAdjustment
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KiSendClockInterruptToTargetProcessor
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetClockTimerKTimerDeadlines
 *     KiSetNextClockTickDueTime
 *     KxWaitForSpinLockAndAcquire
 *     PoTraceSystemTimerResolutionKernel
 *     RtlGetInterruptTimePrecise
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

__int64 __fastcall ExpUpdateTimerConfigurationWorker(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int8 CurrentIrql; // si
  unsigned __int8 v4; // cl
  bool v5; // zf
  unsigned int v6; // edi
  unsigned __int64 Root; // rdx
  BOOLEAN v8; // r8
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  ULONGLONG InterruptTimePrecise; // rbp
  int ClockTickDueTime; // eax
  int v13; // ebp
  __int64 *v14; // rcx
  char *v15; // rax
  __int64 result; // rax
  __int64 retaddr; // [rsp+38h] [rbp+0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpKernelResolutionLock, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&ExpKernelResolutionLock);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)&ExpKernelResolutionLock);
  }
  v4 = KeGetCurrentIrql();
  if ( v4 != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v4, 15);
  }
  v5 = *(_QWORD *)v2 == 0LL;
  *(_DWORD *)(v2 + 24) = 0;
  if ( !v5 )
  {
    v6 = ExpLastRequestedTime;
    if ( byte_140F03B58 )
    {
      RtlRbRemoveNode(&KiClockIntervalRequests, &ExpClockIntervalRequest);
    }
    Root = (unsigned __int64)KiClockIntervalRequests.Root;
    dword_140F03B5C = v6;
    if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
    {
      if ( !KiClockIntervalRequests.Root )
      {
        v8 = 0;
LABEL_26:
        RtlRbInsertNodeEx(&KiClockIntervalRequests, (PRTL_BALANCED_NODE)Root, v8, &ExpClockIntervalRequest);
        byte_140F03B58 = 1;
        KePseudoHrTimeIncrement = v6;
        if ( KiClockTimerPerCpuTickScheduling )
        {
          if ( KiClockTimerReducePreciseTimeQueries )
          {
            InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
          }
          else
          {
            InterruptTimePrecise = 0LL;
          }
          KiSetClockTimerKTimerDeadlines((__int64)KeGetCurrentPrcb(), InterruptTimePrecise, 0);
          ClockTickDueTime = KiSetNextClockTickDueTime(InterruptTimePrecise, 1);
        }
        else
        {
          ClockTickDueTime = KiSetClockIntervalToMinimumRequested();
        }
        v13 = ClockTickDueTime;
        if ( dword_140F03B60 )
        {
          PoTraceSystemTimerResolutionKernel(v6, dword_140F03B60, 1);
        }
        KiSendClockInterruptToTargetProcessor(KiClockTimerOwner);
        **(_DWORD **)v2 = v13;
        goto LABEL_33;
      }
      Root = (unsigned __int64)&KiClockIntervalRequests ^ (unsigned __int64)KiClockIntervalRequests.Root;
    }
    v8 = 0;
    if ( Root )
    {
      while ( 1 )
      {
        while ( v6 < *(_DWORD *)(Root + 28) )
        {
          v9 = *(_QWORD *)Root;
          if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
          {
            if ( !v9 )
            {
              goto LABEL_26;
            }
            v9 ^= Root;
          }
          if ( !v9 )
          {
            goto LABEL_26;
          }
          Root = v9;
        }
        v10 = *(_QWORD *)(Root + 8);
        if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
        {
          if ( !v10 )
          {
            break;
          }
          v10 ^= Root;
        }
        if ( !v10 )
        {
          break;
        }
        Root = v10;
      }
      v8 = 1;
    }
    goto LABEL_26;
  }
LABEL_33:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)&ExpKernelResolutionLock, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)&ExpKernelResolutionLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0xFu);
  }
  __writecr8(0xFuLL);
  v14 = *(__int64 **)(v2 + 8);
  if ( v14 )
  {
    *(_DWORD *)(v2 + 24) = KeSetTimeAdjustment(*v14);
  }
  v15 = *(char **)(v2 + 16);
  if ( v15 )
  {
    KeTimeSynchronization = *v15;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
