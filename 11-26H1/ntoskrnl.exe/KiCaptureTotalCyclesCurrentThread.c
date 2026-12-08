/*
 * XREFs of KiCaptureTotalCyclesCurrentThread
 * Callers:
 *     KeYieldExecution
 *     KiCheckForThreadDispatch
 *     KiDispatchInterrupt
 *     KiExecuteSmtIsolationThread
 *     KiExitDispatcher
 *     KiGroupSchedulingGenerationEnd
 *     KiHandleDeferredPreemption
 *     KiIdleSchedule
 *     KiQuantumEnd
 *     KiSearchForNewThread
 * Callees:
 *     HalpTimerQueryCounterSafe
 *     HalpTimerScaleCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateThreadHgsFeedback
 */

void __fastcall KiCaptureTotalCyclesCurrentThread(struct _KPRCB *a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r14
  ULONG_PTR v6; // r14
  __int64 v7; // r13
  unsigned __int64 v8; // rbx
  unsigned __int32 v9; // ecx
  __int64 (__fastcall *v10)(__int64); // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r12
  signed __int64 v14; // rdx
  unsigned __int64 v15; // r11
  unsigned __int8 QpcToTscIncrementShift; // cl
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rdi
  unsigned __int64 StartCyclesQpc; // r8
  unsigned __int128 v21; // rax
  unsigned __int64 v22; // r8
  int v23; // r8d
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  unsigned __int64 v28; // rdx
  char v29; // bl
  __int64 v30; // rax
  unsigned int v31; // edx
  unsigned int v32; // ecx
  _QWORD *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r8
  _PROC_PERF_DOMAIN *Domain; // rcx
  _PROC_PERF_CONSTRAINT *Constraint; // rax
  unsigned int CurrentFrequencyPercent; // r9d
  unsigned int k; // edx
  __int64 v40; // r9
  _BOOL8 v41; // rdx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  char v44; // al
  __int64 v45; // rax
  unsigned int v46; // edx
  int v47; // ecx
  __int64 v48; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  __int64 v51; // rcx
  _QWORD *m; // rcx
  __int64 v53; // r9
  __int64 v54; // r10
  unsigned int v55; // r11d
  unsigned __int64 v56; // rax
  __int64 v57; // rdx
  unsigned __int32 v58; // ecx
  __int64 (__fastcall *v59)(__int64); // rax
  __int64 v60; // rcx
  signed __int32 v61; // eax
  signed __int32 v62; // ett
  unsigned __int32 j; // r8d
  unsigned __int32 i; // r8d
  __int64 v65; // rdi
  __int64 v66; // rax
  unsigned __int64 v67; // r10
  signed __int64 v68; // r11
  int v69; // r9d
  __int64 v70; // rax
  __int64 v71; // r8
  unsigned __int64 v72; // r8
  __int64 CounterSafe; // rax
  __int64 v74; // r12
  signed __int64 v75; // rdx
  __int64 v76; // rdi
  __int64 v77; // rax
  unsigned __int64 v78; // r10
  signed __int64 v79; // r11
  int v80; // r9d
  __int64 v81; // rax
  __int64 v82; // r8
  unsigned __int64 v83; // r8
  signed __int32 v84[8]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v85; // [rsp+80h] [rbp+8h]

  _disable();
  a1->NestingLevel = 1;
  v4 = 0;
  v5 = 1LL;
  if ( a1->CycleAccumulationInitialized )
  {
    v6 = HalpPerformanceCounter;
    v7 = 10000000LL;
    if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
    {
      v8 = 10000000LL;
      if ( HalpTimerReferencePage )
      {
        while ( 1 )
        {
          v58 = *(_DWORD *)(v6 + 188);
          if ( v58 < HalpTimerQueryCounterHandlerCount )
          {
            break;
          }
          for ( i = 0; i < HalpTimerQueryCounterHandlerCount; ++i )
          {
            if ( v6 == qword_140FBC948[2 * i] )
            {
              break;
            }
          }
          if ( i >= HalpTimerQueryCounterHandlerCount
            || v58 == _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 188), i, v58) )
          {
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v6, *(int *)(v6 + 228));
          }
        }
        v59 = (__int64 (__fastcall *)(__int64))HalpTimerQueryCounterHandlers[2 * v58];
        if ( (*(_DWORD *)(v6 + 224) & 0x10000) != 0 )
        {
          v60 = *(_QWORD *)(v6 + 72) + *(_DWORD *)(v6 + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v60 = *(_QWORD *)(v6 + 72);
        }
        v15 = (((unsigned __int64)v59(v60) * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
            + SharedUserData.QpcBias;
      }
      else
      {
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          CounterSafe = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
          v74 = *(_QWORD *)(v6 + 208);
          v75 = CounterSafe;
        }
        else
        {
          do
          {
            v74 = *(_QWORD *)(v6 + 208);
            do
            {
              v76 = *(_QWORD *)(v6 + 200);
              v77 = HalpTimerQueryCounterSafe(v6);
              v78 = v77;
              _InterlockedOr(v84, 0);
              v79 = *(_QWORD *)(v6 + 200);
            }
            while ( v76 != v79 );
          }
          while ( v74 != *(_QWORD *)(v6 + 208) );
          v80 = *(_DWORD *)(v6 + 220);
          v81 = v76 ^ v77;
          if ( _bittest64(&v81, (unsigned __int8)(v80 - 1)) )
          {
            v82 = -1LL;
            if ( v80 != 64 )
            {
              v82 = (1LL << v80) - 1;
            }
            v83 = v76 & v82;
            v75 = (v78 | v76 ^ v83) + (1LL << v80);
            if ( v78 >= v83 )
            {
              v75 = v78 | v76 ^ v83;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 200), v75, v79);
          }
          else if ( v80 == 64 )
          {
            v75 = v78;
          }
          else
          {
            v75 = v78 | v76 & ~((1LL << v80) - 1);
          }
        }
        v15 = HalpTimerScaleCounter(v74 + v75, *(_QWORD *)(v6 + 192), 10000000LL);
      }
    }
    else
    {
      v8 = *(_QWORD *)(HalpPerformanceCounter + 192);
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
      {
        while ( 1 )
        {
          v9 = *(_DWORD *)(v6 + 188);
          if ( v9 < HalpTimerQueryCounterHandlerCount )
          {
            break;
          }
          for ( j = 0; j < HalpTimerQueryCounterHandlerCount; ++j )
          {
            if ( v6 == qword_140FBC948[2 * j] )
            {
              break;
            }
          }
          if ( j >= HalpTimerQueryCounterHandlerCount
            || v9 == _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 188), j, v9) )
          {
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v6, *(int *)(v6 + 228));
          }
        }
        v10 = (__int64 (__fastcall *)(__int64))HalpTimerQueryCounterHandlers[2 * v9];
        if ( (*(_DWORD *)(v6 + 224) & 0x10000) != 0 )
        {
          v11 = *(_QWORD *)(v6 + 72) + *(_DWORD *)(v6 + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v11 = *(_QWORD *)(v6 + 72);
        }
        v12 = v10(v11);
        v13 = *(_QWORD *)(v6 + 208);
        v14 = v12;
      }
      else
      {
        do
        {
          v13 = *(_QWORD *)(v6 + 208);
          do
          {
            v65 = *(_QWORD *)(v6 + 200);
            v66 = HalpTimerQueryCounterSafe(v6);
            v67 = v66;
            _InterlockedOr(v84, 0);
            v68 = *(_QWORD *)(v6 + 200);
          }
          while ( v65 != v68 );
        }
        while ( v13 != *(_QWORD *)(v6 + 208) );
        v69 = *(_DWORD *)(v6 + 220);
        v70 = v65 ^ v66;
        if ( _bittest64(&v70, (unsigned __int8)(v69 - 1)) )
        {
          v71 = -1LL;
          if ( v69 != 64 )
          {
            v71 = (1LL << v69) - 1;
          }
          v72 = v65 & v71;
          v14 = (v67 | v65 ^ v72) + (1LL << v69);
          if ( v67 >= v72 )
          {
            v14 = v67 | v65 ^ v72;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 200), v14, v68);
        }
        else if ( v69 == 64 )
        {
          v14 = v67;
        }
        else
        {
          v14 = v67 | v65 & ~((1LL << v69) - 1);
        }
      }
      v15 = v13 + v14;
    }
    if ( v6 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
    {
      if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) != 5 )
      {
        v7 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
      }
      v15 = HalpTimerScaleCounter(v15, v8, v7);
    }
    QpcToTscIncrementShift = a1->QpcToTscIncrementShift;
    v17 = v15;
    if ( QpcToTscIncrementShift )
    {
      v17 = v15 << QpcToTscIncrementShift;
    }
    v18 = (v17 * (unsigned __int128)a1->QpcToTscIncrement) >> 64;
    v19 = v18 - a1->StartCycles;
    if ( !KiTickAccumulationFromAccountingPeriods || !SharedUserData.QpcFrequency )
    {
      goto LABEL_35;
    }
    StartCyclesQpc = a1->StartCyclesQpc;
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v21 = (StartCyclesQpc << SharedUserData.QpcInterruptTimeIncrementShift)
          * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v22 = v15 << SharedUserData.QpcInterruptTimeIncrementShift;
    }
    else
    {
      v21 = StartCyclesQpc * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v22 = v15;
    }
    v23 = ((unsigned __int64)((((v22 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                             * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
        - ((unsigned __int64)((*((unsigned __int64 *)&v21 + 1)
                             * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
    if ( !v23 )
    {
      goto LABEL_35;
    }
    if ( (*(_DWORD *)(a2 + 116) & 0x400) != 0
      || ((v15 >> 4) & 0x1F) >= (unsigned int)__popcnt(*(unsigned int *)(a2 + 1100)) )
    {
      a1->KernelTime += v23;
      *(_DWORD *)(a2 + 652) += v23;
    }
    else
    {
      a1->UserTime += v23;
      *(_DWORD *)(a2 + 732) += v23;
    }
    if ( (_KTHREAD *)a2 == a1->IdleThread )
    {
      goto LABEL_35;
    }
    if ( *(char *)(a2 + 195) < 16 )
    {
      if ( *(_QWORD *)(a2 + 104) )
      {
        v24 = *(_QWORD *)(a2 + 104);
        if ( v24 )
        {
          v25 = a1->ScbOffset + v24;
          if ( v25 )
          {
            if ( *(char *)(a2 + 195) >= 16 )
            {
              goto LABEL_35;
            }
            if ( (*(_DWORD *)(a2 + 120) & 0x200) == 0 )
            {
              v26 = v25;
              while ( (*(_BYTE *)(v26 + 128) & 2) == 0 )
              {
                v26 = *(_QWORD *)(v26 + 440);
                if ( !v26 )
                {
                  do
                  {
                    v27 = *(_DWORD *)(v25 + 140);
                    if ( v27 )
                    {
                      break;
                    }
                    v25 = *(_QWORD *)(v25 + 440);
                  }
                  while ( v25 );
                  if ( v27 )
                  {
                    goto LABEL_34;
                  }
                  goto LABEL_33;
                }
              }
              goto LABEL_34;
            }
          }
        }
      }
    }
LABEL_33:
    if ( *(char *)(a2 + 195) < 8 )
    {
LABEL_34:
      a1->AvailableTime += v23;
    }
LABEL_35:
    v5 = 1LL;
    goto LABEL_36;
  }
  v18 = 0LL;
  v19 = 0LL;
  v15 = 0LL;
LABEL_36:
  a1->StartCyclesQpc = v15;
  a1->StartCycles = v18;
  *(_QWORD *)(a2 + 72) += v19;
  if ( (_KTHREAD *)a2 != a1->IdleThread )
  {
    v28 = ((v19 * a1->CpuCycleScalingFactor) >> 16) + *(unsigned int *)(a2 + 80);
    if ( v28 > 0xFFFFFFFF )
    {
      LODWORD(v28) = -1;
    }
    *(_DWORD *)(a2 + 80) = v28;
  }
  v29 = *(_BYTE *)(a2 + 2);
  if ( (v29 & 0xBE) != 0 )
  {
    if ( v29 < 0 )
    {
      v30 = *(_QWORD *)(a2 + 544);
      v31 = (*(_DWORD *)(v30 + 400) >> 13) & 0x3FFFF;
      _BitScanReverse(&v32, v31);
      v33 = (_QWORD *)(*(_QWORD *)(*((_QWORD *)a1->ExSaPageArray + v32 - 2) + 8LL * ((1 << v32) ^ v31) + 8)
                     + 8 * (((unsigned __int64)*(unsigned int *)(v30 + 400) >> 4) & 0x1FF));
      *v33 += v19;
      v29 &= ~0x80u;
    }
    if ( (v29 & 0x10) != 0 )
    {
      v34 = 8LL * *(unsigned __int8 *)(a2 + 124) + 34568;
      *(_QWORD *)((char *)&a1->MxCsr + v34) += v19;
      v29 &= ~0x10u;
    }
    if ( (v29 & 0x20) != 0 )
    {
      v35 = *(_QWORD *)(a2 + 1672);
      if ( v35 )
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
        for ( k = 0; k < 3; ++k )
        {
          if ( CurrentFrequencyPercent <= a1->PowerState.FrequencyBucketThresholds[k] )
          {
            break;
          }
        }
        v40 = k;
        v41 = a1->PowerState.ArchitecturalEfficiencyClass != 0;
        *(_QWORD *)(v35 + 8 * (v41 + 2 * v40)) += v19;
        v42 = *(_DWORD *)(v35 + 192);
        if ( KiTimelineBitmapTime > v42 )
        {
          LODWORD(v85) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v42 >= 0x20 )
          {
            HIDWORD(v85) = 1;
          }
          else
          {
            HIDWORD(v85) = (*(_DWORD *)(v35 + 196) << (KiTimelineBitmapTime - v42)) | 1;
          }
          *(_QWORD *)(v35 + 192) = v85;
        }
        else
        {
          v43 = v42 - KiTimelineBitmapTime;
          if ( v43 < 0x20 )
          {
            *(_DWORD *)(v35 + 196) |= 1 << v43;
          }
        }
        if ( !KiEfficiencyClassSystem )
        {
          v44 = *(_BYTE *)(a2 + 516);
          if ( v44 == 2 || (unsigned __int8)(v44 - 5) <= 1u )
          {
            *(_QWORD *)(16 * v40 + v35 + 8) += v19;
          }
        }
        if ( *(_QWORD *)(a2 + 1616) )
        {
          *(_QWORD *)(v35 + 8 * (v41 + 2 * v40) + 128) += v19;
          _InterlockedAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 1616) + 1672LL) + 8 * (v41 | (2 * v40 + 8))),
            v19);
        }
      }
      v29 &= ~0x20u;
    }
    if ( (v29 & 0x40) != 0 )
    {
      v45 = *(_QWORD *)(a2 + 968);
      if ( v45 )
      {
        *(_BYTE *)(v45 + 64) = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback(a1, a2, v19, 1);
    }
    if ( a1->CyclesByThreadType && *(_UNKNOWN **)(a2 + 544) != &unk_140FCAF40 && *(_BYTE *)(a2 + 516) < 7u )
    {
      v46 = *(_DWORD *)(a2 + 80);
      v47 = 0;
      if ( v46 <= *(_DWORD *)(a2 + 84) )
      {
        v46 = *(_DWORD *)(a2 + 84);
      }
      LOBYTE(v47) = v46 >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v48 = *(unsigned __int8 *)(a2 + 517)
          + KiHgsPlusConfiguration * (v47 + 2 * (unsigned int)*(unsigned __int8 *)(a2 + 516));
      a1->CyclesByThreadType[v48] += v19;
    }
    if ( (v29 & 0xBE) != 0 )
    {
      v51 = *(_QWORD *)(a2 + 104);
      if ( v51 )
      {
        for ( m = (_QWORD *)(a1->ScbOffset + v51); m; m = (_QWORD *)m[55] )
        {
          *m += v19;
        }
      }
      if ( (*(_BYTE *)(a2 + 2) & 8) != 0
        && *(_UNKNOWN **)(a2 + 544) != &unk_140FCAF40
        && (*(_QWORD *)(*(_QWORD *)(a2 + 576) + 8LL * a1->SchedulerSubNode->Affinity.Group + 8) & a1->SchedulerSubNode->Affinity.Mask) != a1->SchedulerSubNode->Affinity.Mask )
      {
        a1->AffinitizedCycles += v19;
      }
      v53 = *(_QWORD *)(a2 + 360);
      if ( v53 )
      {
        v54 = *(_QWORD *)(v53 + 32);
        if ( v54 )
        {
          v55 = KiHwCountersCount;
          if ( KiHwCountersCount )
          {
            do
            {
              if ( (v54 & v5) != 0 )
              {
                v56 = __readpmc(KiHwCounters[v4]);
                v57 = 3LL * v4;
                *(_QWORD *)(v53 + 8 * v57 + 56) += (unsigned int)(v56 - *(_DWORD *)(v53 + 24LL * v4 + 48));
                *(_QWORD *)(v53 + 8 * v57 + 48) = v56;
              }
              v5 *= 2LL;
              ++v4;
            }
            while ( v4 < v55 );
          }
        }
      }
    }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v61 = *SchedulerAssist;
    do
    {
      v62 = v61;
      v61 = _InterlockedCompareExchange(SchedulerAssist, v61 & 0xFFDFFFFF, v61);
    }
    while ( v62 != v61 );
    if ( (v61 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
}
