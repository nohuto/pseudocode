/*
 * XREFs of KiStartInterruptCycleAccumulation
 * Callers:
 *     KiHvInterruptSubDispatch
 *     KiInterruptSubDispatch
 *     KiInterruptSubDispatchNoLock
 *     KiInterruptSubDispatchNoLockNoEtw
 *     KiIpiInterruptSubDispatch
 *     KiIsrLinkageDispatchTrap
 *     KiScanInterruptObjectList
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterruptDispatchTrap
 *     KiVmbusInterruptSubDispatch
 * Callees:
 *     KeQueryPerformanceCounter
 *     KiUpdateThreadHgsFeedback
 */

void __fastcall KiStartInterruptCycleAccumulation(struct _KPRCB *a1, char a2)
{
  unsigned __int8 NestingLevel; // al
  _KTHREAD *CurrentThread; // rdi
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int8 QpcToTscIncrementShift; // cl
  unsigned int v8; // ebp
  unsigned __int64 QuadPart; // r11
  LARGE_INTEGER v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r14
  unsigned __int64 StartCyclesQpc; // r8
  unsigned __int128 v14; // rax
  unsigned __int64 v15; // r8
  int v16; // r8d
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  char *v18; // rcx
  char *v19; // rax
  int v20; // eax
  unsigned __int64 v21; // rdx
  char Size; // si
  __int64 v23; // r15
  _KPROCESS *Process; // rax
  unsigned int v25; // edx
  unsigned int v26; // ecx
  _QWORD *v27; // rcx
  __int64 v28; // rdx
  PVOID SparePtr; // r8
  _PROC_PERF_DOMAIN *Domain; // rcx
  _PROC_PERF_CONSTRAINT *Constraint; // rax
  unsigned int CurrentFrequencyPercent; // r9d
  unsigned int i; // edx
  __int64 v34; // r9
  _BOOL8 v35; // rdx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  volatile unsigned __int8 BamQosLevel; // al
  _BYTE *SchedulerAssist; // rax
  unsigned int CurrentRunTime; // edx
  int v41; // ecx
  __int64 v42; // rcx
  _KSCHEDULING_GROUP *volatile v43; // rcx
  _QWORD *j; // rcx
  _QWORD *v45; // r9
  __int64 v46; // r10
  unsigned int v47; // r11d
  unsigned __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // [rsp+50h] [rbp+8h]

  NestingLevel = a1->NestingLevel;
  if ( NestingLevel )
  {
    a1->NestingLevel = NestingLevel + 1;
    return;
  }
  CurrentThread = a1->CurrentThread;
  a1->NestingLevel = 1;
  if ( !a1->CycleAccumulationInitialized )
  {
    v8 = 0;
    v11 = 0LL;
    v12 = 0LL;
    QuadPart = 0LL;
    goto LABEL_28;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  QpcToTscIncrementShift = a1->QpcToTscIncrementShift;
  v8 = 0;
  QuadPart = PerformanceCounter.QuadPart;
  v10 = PerformanceCounter;
  if ( QpcToTscIncrementShift )
  {
    v10.QuadPart = PerformanceCounter.QuadPart << QpcToTscIncrementShift;
  }
  v11 = ((unsigned __int64)v10.QuadPart * (unsigned __int128)a1->QpcToTscIncrement) >> 64;
  v12 = v11 - a1->StartCycles;
  if ( !KiTickAccumulationFromAccountingPeriods || !SharedUserData.QpcFrequency )
  {
    goto LABEL_28;
  }
  StartCyclesQpc = a1->StartCyclesQpc;
  if ( SharedUserData.QpcInterruptTimeIncrementShift )
  {
    v14 = (StartCyclesQpc << SharedUserData.QpcInterruptTimeIncrementShift)
        * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
    v15 = QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
  }
  else
  {
    v14 = StartCyclesQpc * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
    v15 = QuadPart;
  }
  v16 = ((unsigned __int64)((((v15 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                           * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
      - ((unsigned __int64)((*((unsigned __int64 *)&v14 + 1)
                           * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
  if ( !v16 )
  {
    goto LABEL_28;
  }
  if ( (CurrentThread->MiscFlags & 0x400) != 0
    || ((QuadPart >> 4) & 0x1F) >= (unsigned int)__popcnt(CurrentThread->ModeHistory) )
  {
    a1->KernelTime += v16;
    CurrentThread->SchedulerApc.SpareLong0 += v16;
  }
  else
  {
    a1->UserTime += v16;
    CurrentThread->UserTime += v16;
  }
  if ( CurrentThread == a1->IdleThread )
  {
    goto LABEL_28;
  }
  if ( CurrentThread->Priority < 16 )
  {
    if ( CurrentThread->SchedulingGroup )
    {
      SchedulingGroup = CurrentThread->SchedulingGroup;
      if ( SchedulingGroup )
      {
        v18 = (char *)SchedulingGroup + a1->ScbOffset;
        if ( v18 )
        {
          if ( CurrentThread->Priority >= 16 )
          {
            goto LABEL_28;
          }
          if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x200) == 0 )
          {
            v19 = v18;
            while ( (v19[128] & 2) == 0 )
            {
              v19 = (char *)*((_QWORD *)v19 + 55);
              if ( !v19 )
              {
                do
                {
                  v20 = *((_DWORD *)v18 + 35);
                  if ( v20 )
                  {
                    break;
                  }
                  v18 = (char *)*((_QWORD *)v18 + 55);
                }
                while ( v18 );
                if ( v20 )
                {
                  goto LABEL_27;
                }
                goto LABEL_26;
              }
            }
            goto LABEL_27;
          }
        }
      }
    }
  }
LABEL_26:
  if ( CurrentThread->Priority < 8 )
  {
LABEL_27:
    a1->AvailableTime += v16;
  }
LABEL_28:
  a1->StartCyclesQpc = QuadPart;
  a1->StartCycles = v11;
  CurrentThread->CycleTime += v12;
  if ( CurrentThread != a1->IdleThread )
  {
    v21 = ((v12 * a1->CpuCycleScalingFactor) >> 16) + CurrentThread->CurrentRunTime;
    if ( v21 > 0xFFFFFFFF )
    {
      LODWORD(v21) = -1;
    }
    CurrentThread->CurrentRunTime = v21;
  }
  Size = CurrentThread->Header.Size;
  if ( (Size & 0xBE) != 0 )
  {
    v23 = 1LL;
    if ( Size < 0 )
    {
      Process = CurrentThread->Process;
      v25 = (LODWORD(Process->PerProcessorCycleTimes) >> 13) & 0x3FFFF;
      _BitScanReverse(&v26, v25);
      v27 = (_QWORD *)(*(_QWORD *)(*((_QWORD *)a1->ExSaPageArray + v26 - 2) + 8LL * ((1 << v26) ^ v25) + 8)
                     + 8 * (((unsigned __int64)LODWORD(Process->PerProcessorCycleTimes) >> 4) & 0x1FF));
      *v27 += v12;
      Size &= ~0x80u;
    }
    if ( (Size & 0x10) != 0 )
    {
      v28 = 8LL * (unsigned __int8)CurrentThread->Tag + 34568;
      *(_QWORD *)((char *)&a1->MxCsr + v28) += v12;
      Size &= ~0x10u;
    }
    if ( (Size & 0x20) != 0 )
    {
      SparePtr = CurrentThread[1].WaitBlock[2].SparePtr;
      if ( SparePtr )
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
        v34 = i;
        v35 = a1->PowerState.ArchitecturalEfficiencyClass != 0;
        *((_QWORD *)SparePtr + 2 * v34 + v35) += v12;
        v36 = *((_DWORD *)SparePtr + 48);
        if ( KiTimelineBitmapTime > v36 )
        {
          LODWORD(v50) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v36 >= 0x20 )
          {
            HIDWORD(v50) = 1;
          }
          else
          {
            HIDWORD(v50) = (*((_DWORD *)SparePtr + 49) << (KiTimelineBitmapTime - v36)) | 1;
          }
          *((_QWORD *)SparePtr + 24) = v50;
        }
        else
        {
          v37 = v36 - KiTimelineBitmapTime;
          if ( v37 < 0x20 )
          {
            *((_DWORD *)SparePtr + 49) |= 1 << v37;
          }
        }
        if ( !KiEfficiencyClassSystem )
        {
          BamQosLevel = CurrentThread->BamQosLevel;
          if ( BamQosLevel == 2 || (unsigned __int8)(BamQosLevel - 5) <= 1u )
          {
            *((_QWORD *)SparePtr + 2 * v34 + 1) += v12;
          }
        }
        if ( CurrentThread[1].WaitBlock[1].Object )
        {
          *((_QWORD *)SparePtr + 2 * v34 + v35 + 16) += v12;
          _InterlockedAdd64(
            (volatile signed __int64 *)(*((_QWORD *)CurrentThread[1].WaitBlock[1].Object + 209)
                                      + 8 * (v35 | (2 * v34 + 8))),
            v12);
        }
      }
      Size &= ~0x20u;
    }
    if ( (Size & 0x40) != 0 )
    {
      SchedulerAssist = CurrentThread->SchedulerAssist;
      if ( SchedulerAssist )
      {
        SchedulerAssist[64] = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback(a1, (__int64)CurrentThread, v12, 0);
    }
    if ( a1->CyclesByThreadType
      && CurrentThread->Process != (_KPROCESS *)&unk_140FCAF40
      && CurrentThread->BamQosLevel < 7u )
    {
      CurrentRunTime = CurrentThread->CurrentRunTime;
      v41 = 0;
      if ( CurrentRunTime <= CurrentThread->ExpectedRunTime )
      {
        CurrentRunTime = CurrentThread->ExpectedRunTime;
      }
      LOBYTE(v41) = CurrentRunTime >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v42 = CurrentThread->HardwareFeedbackClass
          + KiHgsPlusConfiguration * (v41 + 2 * (unsigned int)CurrentThread->BamQosLevel);
      a1->CyclesByThreadType[v42] += v12;
    }
    if ( (Size & 0xBE) != 0 )
    {
      v43 = CurrentThread->SchedulingGroup;
      if ( v43 )
      {
        for ( j = (_QWORD *)((char *)&v43->Policy + a1->ScbOffset); j; j = (_QWORD *)j[55] )
        {
          *j += v12;
        }
      }
      if ( (CurrentThread->Header.Size & 8) != 0
        && CurrentThread->Process != (_KPROCESS *)&unk_140FCAF40
        && (CurrentThread->Affinity->Bitmap[a1->SchedulerSubNode->Affinity.Group] & a1->SchedulerSubNode->Affinity.Mask) != a1->SchedulerSubNode->Affinity.Mask )
      {
        a1->AffinitizedCycles += v12;
      }
      v45 = CurrentThread->WaitBlock[0].SparePtr;
      if ( v45 )
      {
        v46 = v45[4];
        if ( v46 )
        {
          v47 = KiHwCountersCount;
          if ( KiHwCountersCount )
          {
            do
            {
              if ( (v46 & v23) != 0 )
              {
                v48 = __readpmc(KiHwCounters[v8]);
                v49 = 3LL * v8;
                v45[v49 + 7] += (unsigned int)(v48 - LODWORD(v45[3 * v8 + 6]));
                v45[v49 + 6] = v48;
              }
              v23 *= 2LL;
              ++v8;
            }
            while ( v8 < v47 );
          }
        }
      }
    }
  }
  if ( a2 )
  {
    SymCryptEntropyAccumulatorAccumulateSample((__int64)&a1->SymCryptEntropyAccumulatorState);
  }
}
