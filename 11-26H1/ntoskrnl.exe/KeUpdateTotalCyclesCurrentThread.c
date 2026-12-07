/*
 * XREFs of KeUpdateTotalCyclesCurrentThread
 * Callers:
 *     KeEnableProfiling
 *     KeQueryTotalCycleTimeThread
 *     PsQueryTotalCycleTimeProcess
 * Callees:
 *     HalRequestSoftwareInterrupt
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateThreadHgsFeedback
 */

unsigned __int64 __fastcall KeUpdateTotalCyclesCurrentThread(__int64 a1, unsigned __int64 *a2)
{
  struct _KPRCB *CurrentPrcb; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int8 QpcToTscIncrementShift; // cl
  unsigned int v6; // edi
  LARGE_INTEGER v7; // r11
  LARGE_INTEGER v8; // rdx
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // r15
  unsigned __int64 StartCyclesQpc; // r8
  unsigned __int128 v12; // rax
  LARGE_INTEGER v13; // r8
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdx
  char v21; // r14
  __int64 v22; // rbp
  unsigned int LatestFrequencyPercent; // r12d
  __int64 v24; // rax
  unsigned int v25; // edx
  unsigned int v26; // ecx
  _QWORD *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  _PROC_PERF_DOMAIN *Domain; // rcx
  _PROC_PERF_CONSTRAINT *Constraint; // rax
  unsigned int CurrentFrequencyPercent; // r9d
  unsigned int i; // edx
  __int64 v34; // r9
  _BOOL8 v35; // rdx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  char v38; // al
  __int64 v39; // rax
  unsigned int v40; // edx
  int v41; // ecx
  __int64 v42; // rcx
  LARGE_INTEGER v43; // rax
  unsigned __int8 v44; // cl
  LARGE_INTEGER v45; // r14
  LARGE_INTEGER v46; // rdx
  unsigned __int64 v47; // r8
  unsigned __int64 v48; // r15
  unsigned __int64 v49; // r11
  unsigned __int64 v50; // r9
  unsigned __int128 v51; // rax
  LARGE_INTEGER v52; // r8
  int v53; // edx
  _PROC_PERF_DOMAIN *v54; // rcx
  _PROC_PERF_CONSTRAINT *v55; // rax
  unsigned int m; // edx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // r10
  __int64 v60; // r9
  bool v61; // zf
  struct _KPRCB *v62; // rcx
  signed __int32 *SchedulerAssist; // r8
  __int64 v65; // rcx
  _QWORD *j; // rcx
  __int64 v67; // r9
  __int64 v68; // r10
  unsigned int v69; // r15d
  __int64 v70; // r14
  unsigned int k; // r11d
  unsigned __int64 v72; // rax
  __int64 v73; // rdx
  unsigned int v74; // r11d
  signed __int32 v75; // eax
  signed __int32 v76; // ett
  __int64 v77; // [rsp+70h] [rbp+8h]
  unsigned __int64 v79; // [rsp+78h] [rbp+10h]
  unsigned __int64 v80; // [rsp+80h] [rbp+18h]

  _disable();
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentPrcb->NestingLevel = 1;
  if ( CurrentPrcb->CycleAccumulationInitialized )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    QpcToTscIncrementShift = CurrentPrcb->QpcToTscIncrementShift;
    v6 = 0;
    v7 = PerformanceCounter;
    v8 = PerformanceCounter;
    if ( QpcToTscIncrementShift )
    {
      v8.QuadPart = PerformanceCounter.QuadPart << QpcToTscIncrementShift;
    }
    v9 = ((unsigned __int64)v8.QuadPart * (unsigned __int128)CurrentPrcb->QpcToTscIncrement) >> 64;
    v10 = v9 - CurrentPrcb->StartCycles;
    if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
    {
      StartCyclesQpc = CurrentPrcb->StartCyclesQpc;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v12 = (StartCyclesQpc << SharedUserData.QpcInterruptTimeIncrementShift)
            * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v13.QuadPart = v7.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v12 = StartCyclesQpc * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v13 = v7;
      }
      v14 = ((unsigned __int64)(((((unsigned __int64)v13.QuadPart
                                 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                               * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          - ((unsigned __int64)((*((unsigned __int64 *)&v12 + 1)
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      if ( v14 )
      {
        if ( (*(_DWORD *)(a1 + 116) & 0x400) != 0
          || (((unsigned __int64)v7.QuadPart >> 4) & 0x1F) >= (unsigned int)__popcnt(*(unsigned int *)(a1 + 1100)) )
        {
          CurrentPrcb->KernelTime += v14;
          *(_DWORD *)(a1 + 652) += v14;
        }
        else
        {
          CurrentPrcb->UserTime += v14;
          *(_DWORD *)(a1 + 732) += v14;
        }
        if ( (_KTHREAD *)a1 != CurrentPrcb->IdleThread )
        {
          if ( *(char *)(a1 + 195) < 16
            && *(_QWORD *)(a1 + 104)
            && (v15 = *(_QWORD *)(a1 + 104)) != 0
            && (v16 = CurrentPrcb->ScbOffset + v15) != 0
            && *(char *)(a1 + 195) < 16
            && (*(_DWORD *)(a1 + 120) & 0x200) == 0 )
          {
            v17 = v16;
            while ( (*(_BYTE *)(v17 + 128) & 2) == 0 )
            {
              v17 = *(_QWORD *)(v17 + 440);
              if ( !v17 )
              {
                do
                {
                  v18 = *(_DWORD *)(v16 + 140);
                  if ( v18 )
                  {
                    break;
                  }
                  v16 = *(_QWORD *)(v16 + 440);
                }
                while ( v16 );
                if ( v18 )
                {
                  break;
                }
                goto LABEL_25;
              }
            }
          }
          else
          {
LABEL_25:
            if ( *(char *)(a1 + 195) >= 8 )
            {
              goto LABEL_27;
            }
          }
          CurrentPrcb->AvailableTime += v14;
        }
      }
    }
  }
  else
  {
    v6 = 0;
    v9 = 0LL;
    v10 = 0LL;
    v7.QuadPart = 0LL;
  }
LABEL_27:
  CurrentPrcb->StartCyclesQpc = v7.QuadPart;
  CurrentPrcb->StartCycles = v9;
  v19 = v10 + *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = v19;
  v80 = v19;
  if ( (_KTHREAD *)a1 != CurrentPrcb->IdleThread )
  {
    v20 = ((v10 * CurrentPrcb->CpuCycleScalingFactor) >> 16) + *(unsigned int *)(a1 + 80);
    if ( v20 > 0xFFFFFFFF )
    {
      LODWORD(v20) = -1;
    }
    *(_DWORD *)(a1 + 80) = v20;
  }
  v21 = *(_BYTE *)(a1 + 2);
  v22 = 1LL;
  LatestFrequencyPercent = 100;
  if ( (v21 & 0xBE) != 0 )
  {
    if ( v21 < 0 )
    {
      v24 = *(_QWORD *)(a1 + 544);
      v25 = (*(_DWORD *)(v24 + 400) >> 13) & 0x3FFFF;
      _BitScanReverse(&v26, v25);
      v27 = (_QWORD *)(*(_QWORD *)(*((_QWORD *)CurrentPrcb->ExSaPageArray + v26 - 2) + 8LL * ((1 << v26) ^ v25) + 8)
                     + 8 * (((unsigned __int64)*(unsigned int *)(v24 + 400) >> 4) & 0x1FF));
      *v27 += v10;
      v21 &= ~0x80u;
    }
    if ( (v21 & 0x10) != 0 )
    {
      v28 = 8LL * *(unsigned __int8 *)(a1 + 124) + 34568;
      *(_QWORD *)((char *)&CurrentPrcb->MxCsr + v28) += v10;
      v21 &= ~0x10u;
    }
    if ( (v21 & 0x20) != 0 )
    {
      v29 = *(_QWORD *)(a1 + 1672);
      if ( v29 )
      {
        Domain = CurrentPrcb->PowerState.CheckContext.Domain;
        if ( Domain && (Constraint = CurrentPrcb->PowerState.CheckContext.Constraint) != 0LL )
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
          if ( CurrentFrequencyPercent <= CurrentPrcb->PowerState.FrequencyBucketThresholds[i] )
          {
            break;
          }
        }
        v34 = i;
        v35 = CurrentPrcb->PowerState.ArchitecturalEfficiencyClass != 0;
        *(_QWORD *)(v29 + 8 * (v35 + 2 * v34)) += v10;
        v36 = *(_DWORD *)(v29 + 192);
        if ( KiTimelineBitmapTime > v36 )
        {
          LODWORD(v77) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v36 >= 0x20 )
          {
            HIDWORD(v77) = 1;
          }
          else
          {
            HIDWORD(v77) = (*(_DWORD *)(v29 + 196) << (KiTimelineBitmapTime - v36)) | 1;
          }
          *(_QWORD *)(v29 + 192) = v77;
        }
        else
        {
          v37 = v36 - KiTimelineBitmapTime;
          if ( v37 < 0x20 )
          {
            *(_DWORD *)(v29 + 196) |= 1 << v37;
          }
        }
        if ( !KiEfficiencyClassSystem )
        {
          v38 = *(_BYTE *)(a1 + 516);
          if ( v38 == 2 || (unsigned __int8)(v38 - 5) <= 1u )
          {
            *(_QWORD *)(16 * v34 + v29 + 8) += v10;
          }
        }
        if ( *(_QWORD *)(a1 + 1616) )
        {
          *(_QWORD *)(v29 + 8 * (v35 + 2 * v34) + 128) += v10;
          _InterlockedAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1616) + 1672LL) + 8 * (v35 | (2 * v34 + 8))),
            v10);
        }
      }
      v21 &= ~0x20u;
    }
    if ( (v21 & 0x40) != 0 )
    {
      v39 = *(_QWORD *)(a1 + 968);
      if ( v39 )
      {
        *(_BYTE *)(v39 + 64) = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback(CurrentPrcb, a1, v10, 0);
    }
    if ( CurrentPrcb->CyclesByThreadType && *(_UNKNOWN **)(a1 + 544) != &unk_140FCAF40 && *(_BYTE *)(a1 + 516) < 7u )
    {
      v40 = *(_DWORD *)(a1 + 80);
      v41 = 0;
      if ( v40 <= *(_DWORD *)(a1 + 84) )
      {
        v40 = *(_DWORD *)(a1 + 84);
      }
      LOBYTE(v41) = v40 >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v42 = *(unsigned __int8 *)(a1 + 517)
          + KiHgsPlusConfiguration * (v41 + 2 * (unsigned int)*(unsigned __int8 *)(a1 + 516));
      CurrentPrcb->CyclesByThreadType[v42] += v10;
    }
    if ( (v21 & 0xBE) != 0 )
    {
      v65 = *(_QWORD *)(a1 + 104);
      if ( v65 )
      {
        for ( j = (_QWORD *)(CurrentPrcb->ScbOffset + v65); j; j = (_QWORD *)j[55] )
        {
          *j += v10;
        }
      }
      if ( (*(_BYTE *)(a1 + 2) & 8) != 0
        && *(_UNKNOWN **)(a1 + 544) != &unk_140FCAF40
        && (*(_QWORD *)(*(_QWORD *)(a1 + 576) + 8LL * CurrentPrcb->SchedulerSubNode->Affinity.Group + 8) & CurrentPrcb->SchedulerSubNode->Affinity.Mask) != CurrentPrcb->SchedulerSubNode->Affinity.Mask )
      {
        CurrentPrcb->AffinitizedCycles += v10;
      }
      v67 = *(_QWORD *)(a1 + 360);
      if ( v67 )
      {
        v68 = *(_QWORD *)(v67 + 32);
        if ( v68 )
        {
          v69 = KiHwCountersCount;
          v70 = 1LL;
          for ( k = 0; k < v69; ++k )
          {
            if ( (v68 & v70) != 0 )
            {
              v72 = __readpmc(KiHwCounters[k]);
              v73 = 3LL * k;
              *(_QWORD *)(v67 + 8 * v73 + 56) += (unsigned int)(v72 - *(_DWORD *)(v67 + 24LL * k + 48));
              *(_QWORD *)(v67 + 8 * v73 + 48) = v72;
            }
            v70 *= 2LL;
          }
        }
      }
    }
  }
  if ( a2 )
  {
    *a2 = v9;
  }
  if ( CurrentPrcb->CycleAccumulationInitialized )
  {
    v43 = KeQueryPerformanceCounter(0LL);
    v44 = CurrentPrcb->QpcToTscIncrementShift;
    v45 = v43;
    v46 = v43;
    if ( v44 )
    {
      v46.QuadPart = v43.QuadPart << v44;
    }
    v47 = CurrentPrcb->StartCyclesQpc;
    v48 = v43.QuadPart - v47;
    v79 = ((unsigned __int64)v46.QuadPart * (unsigned __int128)CurrentPrcb->QpcToTscIncrement) >> 64;
    v49 = v79 - CurrentPrcb->StartCycles;
    v50 = v79;
    if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
    {
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v51 = (v47 << SharedUserData.QpcInterruptTimeIncrementShift)
            * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v52.QuadPart = v45.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v51 = v47 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v52 = v45;
      }
      v53 = ((unsigned __int64)(((((unsigned __int64)v52.QuadPart
                                 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                               * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          - ((unsigned __int64)((*((unsigned __int64 *)&v51 + 1)
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      v50 = v79;
      if ( v53 )
      {
        CurrentPrcb->KernelTime += v53;
        CurrentPrcb->InterruptTime += v53;
      }
    }
  }
  else
  {
    v45.QuadPart = 0LL;
    v50 = 0LL;
    v49 = 0LL;
    v48 = 0LL;
  }
  CurrentPrcb->CycleTimeQpc += v48;
  CurrentPrcb->CycleTime += v49;
  if ( (*(_BYTE *)(a1 + 2) & 0x20) != 0 )
  {
    v54 = CurrentPrcb->PowerState.CheckContext.Domain;
    if ( v54 )
    {
      v55 = CurrentPrcb->PowerState.CheckContext.Constraint;
      if ( v55 )
      {
        LatestFrequencyPercent = v55->CurrentFrequencyPercent;
        if ( LatestFrequencyPercent == -1 )
        {
          LatestFrequencyPercent = v55->LatestFrequencyPercent;
        }
        else if ( LatestFrequencyPercent >= v54->GuaranteedPercent )
        {
          LatestFrequencyPercent = v54->GuaranteedPercent;
        }
      }
    }
    for ( m = 0; m < 3; ++m )
    {
      if ( LatestFrequencyPercent <= CurrentPrcb->PowerState.FrequencyBucketThresholds[m] )
      {
        break;
      }
    }
    v57 = 8 * ((CurrentPrcb->PowerState.ArchitecturalEfficiencyClass != 0) + 2LL * m) + 34816;
    *(_QWORD *)((char *)&CurrentPrcb->MxCsr + v57) += v49;
  }
  if ( (*(_BYTE *)(a1 + 2) & 0x40) != 0 )
  {
    v58 = *(_QWORD *)(a1 + 968);
    if ( v58 )
    {
      *(_BYTE *)(v58 + 64) = 1;
    }
  }
  CurrentPrcb->StartCyclesQpc = v45.QuadPart;
  CurrentPrcb->StartCycles = v50;
  if ( (*(_BYTE *)(a1 + 2) & 2) != 0 )
  {
    v59 = *(_QWORD *)(a1 + 360);
    v60 = *(_QWORD *)(v59 + 32);
    if ( v60 )
    {
      v74 = KiHwCountersCount;
      if ( KiHwCountersCount )
      {
        do
        {
          if ( (v60 & v22) != 0 )
          {
            *(_QWORD *)(v59 + 24LL * v6 + 48) = __readpmc(KiHwCounters[v6]);
          }
          v22 *= 2LL;
          ++v6;
        }
        while ( v6 < v74 );
      }
    }
  }
  v61 = CurrentPrcb->InterruptRequest == 0;
  CurrentPrcb->NestingLevel = 0;
  if ( !v61 )
  {
    CurrentPrcb->InterruptRequest = 0;
    HalRequestSoftwareInterrupt(2);
  }
  v62 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v62->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v75 = *SchedulerAssist;
    do
    {
      v76 = v75;
      v75 = _InterlockedCompareExchange(SchedulerAssist, v75 & 0xFFDFFFFF, v75);
    }
    while ( v76 != v75 );
    if ( (v75 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v62);
    }
  }
  _enable();
  return v80;
}
