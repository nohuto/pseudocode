/*
 * XREFs of KiEndInterruptCycleAccumulation
 * Callers:
 *     KiChainedDispatch
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiIpiInterruptDispatchTrap
 *     KiIsrLinkageDispatchTrap
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterruptDispatchTrap
 *     KiVmbusInterruptDispatch
 * Callees:
 *     HalRequestSoftwareInterrupt
 *     KeQueryPerformanceCounter
 */

char __fastcall KiEndInterruptCycleAccumulation(struct _KPRCB *a1, unsigned __int8 a2)
{
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int8 QpcToTscIncrementShift; // cl
  unsigned int v6; // r11d
  unsigned __int64 QuadPart; // rsi
  LARGE_INTEGER v8; // rdx
  unsigned __int64 StartCyclesQpc; // r8
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rdi
  unsigned __int128 v13; // rax
  unsigned __int64 v14; // r8
  int v15; // edx
  struct _KTHREAD *CurrentThread; // r10
  UCHAR Size; // r9
  _PROC_PERF_DOMAIN *Domain; // rcx
  _PROC_PERF_CONSTRAINT *Constraint; // rax
  unsigned int CurrentFrequencyPercent; // r8d
  unsigned int i; // edx
  __int64 v22; // rcx
  _BYTE *SchedulerAssist; // rax
  unsigned __int8 NestingLevel; // al
  _QWORD *SparePtr; // rdi
  __int64 v26; // r10
  unsigned int v27; // esi
  __int64 v28; // r9
  bool v30; // zf

  if ( a1->NestingLevel != 1 )
  {
    goto LABEL_31;
  }
  if ( a1->CycleAccumulationInitialized )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    QpcToTscIncrementShift = a1->QpcToTscIncrementShift;
    v6 = 0;
    QuadPart = PerformanceCounter.QuadPart;
    v8 = PerformanceCounter;
    if ( QpcToTscIncrementShift )
    {
      v8.QuadPart = PerformanceCounter.QuadPart << QpcToTscIncrementShift;
    }
    StartCyclesQpc = a1->StartCyclesQpc;
    v10 = PerformanceCounter.QuadPart - StartCyclesQpc;
    v11 = ((unsigned __int64)v8.QuadPart * (unsigned __int128)a1->QpcToTscIncrement) >> 64;
    v12 = v11 - a1->StartCycles;
    if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
    {
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v13 = (StartCyclesQpc << SharedUserData.QpcInterruptTimeIncrementShift)
            * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v14 = QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v13 = StartCyclesQpc * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v14 = QuadPart;
      }
      v15 = ((unsigned __int64)((((v14 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                               * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          - ((unsigned __int64)((*((unsigned __int64 *)&v13 + 1)
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      if ( v15 )
      {
        a1->KernelTime += v15;
        a1->InterruptTime += v15;
      }
    }
  }
  else
  {
    v6 = 0;
    QuadPart = 0LL;
    v11 = 0LL;
    v10 = 0LL;
    v12 = 0LL;
  }
  a1->CycleTimeQpc += v10;
  a1->CycleTime += v12;
  a1->StartCyclesQpc = QuadPart;
  a1->StartCycles = v11;
  if ( (a1->CurrentThread->Header.Size & 0x72) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    Size = CurrentThread->Header.Size;
    if ( (Size & 0x20) != 0 )
    {
      Domain = a1->PowerState.CheckContext.Domain;
      if ( Domain && (Constraint = a1->PowerState.CheckContext.Constraint) != 0LL )
      {
        CurrentFrequencyPercent = Constraint->CurrentFrequencyPercent;
        if ( CurrentFrequencyPercent == -1 )
        {
          CurrentFrequencyPercent = Constraint->LatestFrequencyPercent;
        }
        else if ( CurrentFrequencyPercent >= Domain->GuaranteedPercent )
        {
          CurrentFrequencyPercent = Domain->GuaranteedPercent;
        }
      }
      else
      {
        CurrentFrequencyPercent = 100;
      }
      for ( i = 0; i < 3; ++i )
      {
        if ( CurrentFrequencyPercent <= a1->PowerState.FrequencyBucketThresholds[i] )
        {
          break;
        }
      }
      v22 = 8 * ((a1->PowerState.ArchitecturalEfficiencyClass != 0) + 2LL * i) + 34816;
      *(_QWORD *)((char *)&a1->MxCsr + v22) += v12;
    }
    if ( (Size & 0x40) != 0 )
    {
      SchedulerAssist = CurrentThread->SchedulerAssist;
      if ( SchedulerAssist )
      {
        SchedulerAssist[64] = 1;
      }
    }
    NestingLevel = 0;
    a1->NestingLevel = 0;
    if ( (Size & 2) != 0 )
    {
      SparePtr = CurrentThread->WaitBlock[0].SparePtr;
      v26 = SparePtr[4];
      if ( v26 )
      {
        v27 = KiHwCountersCount;
        v28 = 1LL;
        if ( KiHwCountersCount )
        {
          do
          {
            if ( (v26 & v28) != 0 )
            {
              SparePtr[3 * v6 + 6] = __readpmc(KiHwCounters[v6]);
            }
            v28 *= 2LL;
            ++v6;
          }
          while ( v6 < v27 );
          NestingLevel = a1->NestingLevel;
        }
      }
    }
  }
  else
  {
LABEL_31:
    NestingLevel = a1->NestingLevel - 1;
    a1->NestingLevel = NestingLevel;
  }
  if ( NestingLevel )
  {
    return 0;
  }
  if ( !a1->InterruptRequest )
  {
    return 0;
  }
  v30 = a1->IdleHalt == 0;
  a1->InterruptRequest = 0;
  if ( !v30 )
  {
    return 0;
  }
  if ( a2 < 2u )
  {
    return 1;
  }
  HalRequestSoftwareInterrupt(2);
  return 0;
}
