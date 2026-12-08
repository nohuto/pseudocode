/*
 * XREFs of KiUpdateTotalCyclesCurrentThread
 * Callers:
 *     KeBoostPriorityThread
 *     KeRemovePriQueue
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetPriorityAndQuantumProcess
 *     KeSetPriorityThread
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KeYieldExecution
 *     KiChooseTargetProcessor
 *     KiCompleteDirectSwitchThread
 *     KiDirectSwitchThread
 *     KiReduceByEffectiveIdleSmtSet
 *     KiSelectIdleProcessor
 *     KiSetThreadSchedulingGroup
 *     KiStartDebugAccumulation
 *     PspRevertContainerImpersonation
 * Callees:
 *     HalpTimerQueryCounterSafe
 *     HalpTimerScaleCounter
 *     HalRequestSoftwareInterrupt
 *     KiUpdateThreadHgsFeedback
 */

unsigned __int64 __fastcall KiUpdateTotalCyclesCurrentThread(struct _KPRCB *a1, __int64 a2, unsigned __int64 i)
{
  struct _KPRCB *v4; // rbp
  unsigned int v5; // r14d
  __int64 v6; // rsi
  __int64 v7; // r12
  ULONG_PTR v8; // r13
  unsigned __int64 v9; // rbx
  unsigned __int32 v10; // ecx
  __int64 (__fastcall *v11)(__int64, _QWORD, unsigned __int64, unsigned __int64); // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r9
  signed __int64 v15; // rdx
  unsigned __int64 v16; // r11
  unsigned __int8 QpcToTscIncrementShift; // cl
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r13
  unsigned __int64 v20; // rdi
  unsigned __int64 StartCyclesQpc; // r8
  unsigned __int128 v22; // rax
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rdx
  int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rdx
  char v33; // bl
  __int64 v34; // rax
  unsigned int v35; // edx
  unsigned int v36; // ecx
  _QWORD *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r9
  _PROC_PERF_DOMAIN *Domain; // rcx
  _PROC_PERF_CONSTRAINT *Constraint; // rax
  unsigned int CurrentFrequencyPercent; // r8d
  unsigned int j; // edx
  _BOOL8 v44; // rdx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  char v47; // al
  __int64 v48; // rax
  unsigned int v49; // edx
  int v50; // ecx
  __int64 v51; // rcx
  ULONG_PTR v52; // r13
  unsigned __int64 v53; // rbx
  unsigned __int32 v54; // ecx
  __int64 (__fastcall *v55)(__int64, _QWORD, unsigned __int64, unsigned __int64); // rax
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // r9
  signed __int64 v59; // rsi
  unsigned __int64 v60; // rdi
  unsigned __int8 v61; // cl
  unsigned __int64 v62; // rdx
  unsigned __int64 v63; // r8
  unsigned __int64 v64; // rbx
  unsigned __int64 v65; // rsi
  unsigned __int64 v66; // r11
  unsigned __int128 v67; // rax
  unsigned __int64 v68; // r8
  int v69; // edx
  _PROC_PERF_DOMAIN *v70; // rcx
  _PROC_PERF_CONSTRAINT *v71; // rax
  unsigned int LatestFrequencyPercent; // r8d
  unsigned int m; // edx
  __int64 v74; // rdx
  __int64 v75; // rax
  __int64 v76; // r10
  __int64 v77; // r9
  bool v78; // zf
  __int64 v80; // rcx
  _QWORD *k; // rcx
  __int64 v82; // r9
  __int64 v83; // r10
  unsigned int v84; // edi
  __int64 v85; // rbx
  unsigned int v86; // r11d
  unsigned __int64 v87; // rax
  __int64 v88; // rdx
  unsigned int v89; // ecx
  unsigned int v90; // r11d
  unsigned __int32 v91; // ecx
  __int64 (__fastcall *v92)(__int64, _QWORD, unsigned __int64, unsigned __int64); // rax
  __int64 v93; // rcx
  unsigned __int32 v94; // ecx
  __int64 (__fastcall *v95)(__int64, _QWORD, unsigned __int64, unsigned __int64); // rax
  __int64 v96; // rcx
  __int64 v97; // rdi
  unsigned __int64 v98; // r11
  int v99; // r10d
  unsigned __int64 v100; // rax
  __int64 v101; // rdi
  unsigned __int64 v102; // r11
  int v103; // r10d
  unsigned __int64 v104; // rax
  __int64 v105; // rax
  __int64 v106; // r8
  unsigned __int64 v107; // rdx
  __int64 v108; // r8
  __int64 v109; // rax
  __int64 v110; // r10
  signed __int64 v111; // rsi
  __int64 CounterSafe; // rax
  __int64 v113; // r10
  signed __int64 v114; // rdx
  __int64 v115; // rdi
  unsigned __int64 v116; // r11
  int v117; // r9d
  unsigned __int64 v118; // rax
  __int64 v119; // rdx
  __int64 v120; // rdi
  unsigned __int64 v121; // r11
  int v122; // r9d
  unsigned __int64 v123; // rax
  __int64 v124; // r8
  unsigned __int64 v125; // r8
  unsigned __int64 v126; // rdx
  signed __int32 v127[8]; // [rsp+0h] [rbp-78h] BYREF
  signed __int64 v128; // [rsp+30h] [rbp-48h]
  unsigned __int64 v129; // [rsp+38h] [rbp-40h]
  _QWORD *v131; // [rsp+90h] [rbp+18h]
  __int64 v132; // [rsp+98h] [rbp+20h]
  __int64 v133; // [rsp+98h] [rbp+20h]
  __int64 v134; // [rsp+98h] [rbp+20h]
  __int64 v135; // [rsp+98h] [rbp+20h]
  __int64 v136; // [rsp+98h] [rbp+20h]

  v131 = (_QWORD *)i;
  a1->NestingLevel = 1;
  v4 = a1;
  v5 = 0;
  v6 = -1LL;
  v7 = 1LL;
  if ( a1->CycleAccumulationInitialized )
  {
    v8 = HalpPerformanceCounter;
    if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
    {
      v9 = 10000000LL;
      if ( HalpTimerReferencePage )
      {
        while ( 1 )
        {
          v94 = *(_DWORD *)(v8 + 188);
          if ( v94 < HalpTimerQueryCounterHandlerCount )
          {
            break;
          }
          for ( i = 0LL; (unsigned int)i < HalpTimerQueryCounterHandlerCount; i = (unsigned int)(i + 1) )
          {
            if ( v8 == qword_140FBC948[2 * (unsigned int)i] )
            {
              break;
            }
          }
          if ( (unsigned int)i >= HalpTimerQueryCounterHandlerCount
            || v94 == _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 188), i, v94) )
          {
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v8, *(int *)(v8 + 228));
          }
        }
        v95 = (__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, unsigned __int64))HalpTimerQueryCounterHandlers[2 * v94];
        if ( (*(_DWORD *)(v8 + 224) & 0x10000) != 0 )
        {
          v96 = *(_QWORD *)(v8 + 72) + *(_DWORD *)(v8 + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v96 = *(_QWORD *)(v8 + 72);
        }
        v16 = (((unsigned __int64)v95(v96, (unsigned int)HalpTimerQueryCounterHandlerCount, i, 0x140000000uLL)
              * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
            + SharedUserData.QpcBias;
      }
      else
      {
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          CounterSafe = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
          v113 = *(_QWORD *)(v8 + 208);
          v114 = CounterSafe;
        }
        else
        {
          do
          {
            v135 = *(_QWORD *)(v8 + 208);
            do
            {
              v115 = *(_QWORD *)(v8 + 200);
              v116 = HalpTimerQueryCounterSafe(v8);
              _InterlockedOr(v127, 0);
              v128 = *(_QWORD *)(v8 + 200);
            }
            while ( v115 != v128 );
            v113 = v135;
          }
          while ( v135 != *(_QWORD *)(v8 + 208) );
          v117 = *(_DWORD *)(v8 + 220);
          v118 = v115 ^ v116;
          if ( _bittest64((const __int64 *)&v118, (unsigned __int8)(v117 - 1)) )
          {
            v124 = -1LL;
            if ( v117 != 64 )
            {
              v124 = (1LL << v117) - 1;
            }
            v125 = v115 & v124;
            v114 = (v116 | v115 ^ v125) + (1LL << v117);
            if ( v116 >= v125 )
            {
              v114 = v116 | v115 ^ v125;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 200), v114, v128);
          }
          else
          {
            if ( v117 == 64 )
            {
              v119 = -1LL;
            }
            else
            {
              v119 = (1LL << v117) - 1;
            }
            v114 = v116 | v115 & ~v119;
          }
        }
        v16 = HalpTimerScaleCounter(v113 + v114, *(_QWORD *)(v8 + 192), 10000000LL);
      }
    }
    else
    {
      v9 = *(_QWORD *)(HalpPerformanceCounter + 192);
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
      {
        while ( 1 )
        {
          v10 = *(_DWORD *)(v8 + 188);
          if ( v10 < HalpTimerQueryCounterHandlerCount )
          {
            break;
          }
          for ( i = 0LL; (unsigned int)i < HalpTimerQueryCounterHandlerCount; i = (unsigned int)(i + 1) )
          {
            if ( v8 == qword_140FBC948[2 * (unsigned int)i] )
            {
              break;
            }
          }
          if ( (unsigned int)i >= HalpTimerQueryCounterHandlerCount
            || v10 == _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 188), i, v10) )
          {
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v8, *(int *)(v8 + 228));
          }
        }
        v11 = (__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, unsigned __int64))HalpTimerQueryCounterHandlers[2 * v10];
        if ( (*(_DWORD *)(v8 + 224) & 0x10000) != 0 )
        {
          v12 = *(_QWORD *)(v8 + 72) + *(_DWORD *)(v8 + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v12 = *(_QWORD *)(v8 + 72);
        }
        v13 = v11(v12, (unsigned int)HalpTimerQueryCounterHandlerCount, i, 0x140000000uLL);
        v14 = *(_QWORD *)(v8 + 208);
        v15 = v13;
      }
      else
      {
        do
        {
          v134 = *(_QWORD *)(v8 + 208);
          do
          {
            v101 = *(_QWORD *)(v8 + 200);
            v102 = HalpTimerQueryCounterSafe(v8);
            _InterlockedOr(v127, 0);
            v128 = *(_QWORD *)(v8 + 200);
          }
          while ( v101 != v128 );
          v14 = v134;
        }
        while ( v134 != *(_QWORD *)(v8 + 208) );
        v103 = *(_DWORD *)(v8 + 220);
        v104 = v101 ^ v102;
        if ( _bittest64((const __int64 *)&v104, (unsigned __int8)(v103 - 1)) )
        {
          v108 = -1LL;
          if ( v103 != 64 )
          {
            v108 = (1LL << v103) - 1;
          }
          i = v101 & v108;
          v15 = (v102 | v101 ^ i) + (1LL << v103);
          if ( v102 >= i )
          {
            v15 = v102 | v101 ^ i;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 200), v15, v128);
        }
        else if ( v103 == 64 )
        {
          v15 = v102;
        }
        else
        {
          v15 = v102 | v101 & ~((1LL << v103) - 1);
        }
      }
      v16 = v14 + v15;
    }
    if ( v8 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
    {
      v106 = 10000000LL;
      if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) != 5 )
      {
        v106 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
      }
      v16 = HalpTimerScaleCounter(v16, v9, v106);
    }
    QpcToTscIncrementShift = v4->QpcToTscIncrementShift;
    v18 = v16;
    if ( QpcToTscIncrementShift )
    {
      v18 = v16 << QpcToTscIncrementShift;
    }
    v19 = (v18 * (unsigned __int128)v4->QpcToTscIncrement) >> 64;
    v20 = v19 - v4->StartCycles;
    if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
    {
      StartCyclesQpc = v4->StartCyclesQpc;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v22 = (StartCyclesQpc << SharedUserData.QpcInterruptTimeIncrementShift)
            * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v23 = v16 << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v22 = StartCyclesQpc * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v23 = v16;
      }
      v24 = *((_QWORD *)&v22 + 1);
      v25 = (v23 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
      i = KiMaximumIncrementReciprocal;
      v26 = ((unsigned __int64)((v25 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          - ((unsigned __int64)((v24 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      if ( v26 )
      {
        if ( (*(_DWORD *)(a2 + 116) & 0x400) != 0
          || (i = __popcnt(*(unsigned int *)(a2 + 1100)), ((v16 >> 4) & 0x1F) >= (unsigned int)i) )
        {
          v4->KernelTime += v26;
          *(_DWORD *)(a2 + 652) += v26;
        }
        else
        {
          v4->UserTime += v26;
          *(_DWORD *)(a2 + 732) += v26;
        }
        if ( (_KTHREAD *)a2 != v4->IdleThread )
        {
          if ( *(char *)(a2 + 195) < 16
            && *(_QWORD *)(a2 + 104)
            && (v27 = *(_QWORD *)(a2 + 104)) != 0
            && (v28 = v4->ScbOffset + v27) != 0
            && *(char *)(a2 + 195) < 16
            && (*(_DWORD *)(a2 + 120) & 0x200) == 0 )
          {
            v29 = v28;
            while ( (*(_BYTE *)(v29 + 128) & 2) == 0 )
            {
              v29 = *(_QWORD *)(v29 + 440);
              if ( !v29 )
              {
                do
                {
                  v30 = *(_DWORD *)(v28 + 140);
                  if ( v30 )
                  {
                    break;
                  }
                  v28 = *(_QWORD *)(v28 + 440);
                }
                while ( v28 );
                if ( v30 )
                {
                  break;
                }
                goto LABEL_33;
              }
            }
          }
          else
          {
LABEL_33:
            if ( *(char *)(a2 + 195) >= 8 )
            {
              goto LABEL_35;
            }
          }
          v4->AvailableTime += v26;
        }
      }
    }
  }
  else
  {
    v19 = 0LL;
    v20 = 0LL;
    v16 = 0LL;
  }
LABEL_35:
  v4->StartCyclesQpc = v16;
  v4->StartCycles = v19;
  v31 = v20 + *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 72) = v31;
  v129 = v31;
  if ( (_KTHREAD *)a2 != v4->IdleThread )
  {
    v32 = ((v20 * v4->CpuCycleScalingFactor) >> 16) + *(unsigned int *)(a2 + 80);
    if ( v32 > 0xFFFFFFFF )
    {
      LODWORD(v32) = -1;
    }
    *(_DWORD *)(a2 + 80) = v32;
  }
  v33 = *(_BYTE *)(a2 + 2);
  if ( (v33 & 0xBE) != 0 )
  {
    if ( v33 < 0 )
    {
      v34 = *(_QWORD *)(a2 + 544);
      v35 = (*(_DWORD *)(v34 + 400) >> 13) & 0x3FFFF;
      _BitScanReverse(&v36, v35);
      i = ((unsigned __int64)*(unsigned int *)(v34 + 400) >> 4) & 0x1FF;
      v37 = (_QWORD *)(*(_QWORD *)(*((_QWORD *)v4->ExSaPageArray + v36 - 2) + 8LL * ((1 << v36) ^ v35) + 8) + 8 * i);
      *v37 += v20;
      v33 &= ~0x80u;
    }
    if ( (v33 & 0x10) != 0 )
    {
      v38 = 8LL * *(unsigned __int8 *)(a2 + 124) + 34568;
      *(_QWORD *)((char *)&v4->MxCsr + v38) += v20;
      v33 &= ~0x10u;
    }
    if ( (v33 & 0x20) != 0 )
    {
      v39 = *(_QWORD *)(a2 + 1672);
      if ( v39 )
      {
        Domain = v4->PowerState.CheckContext.Domain;
        if ( Domain && (Constraint = v4->PowerState.CheckContext.Constraint) != 0LL )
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
        for ( j = 0; j < 3; ++j )
        {
          if ( CurrentFrequencyPercent <= v4->PowerState.FrequencyBucketThresholds[j] )
          {
            break;
          }
        }
        i = j;
        v44 = v4->PowerState.ArchitecturalEfficiencyClass != 0;
        *(_QWORD *)(v39 + 8 * (v44 + 2 * i)) += v20;
        v45 = *(_DWORD *)(v39 + 192);
        if ( KiTimelineBitmapTime > v45 )
        {
          LODWORD(v132) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v45 >= 0x20 )
          {
            HIDWORD(v132) = 1;
          }
          else
          {
            HIDWORD(v132) = (*(_DWORD *)(v39 + 196) << (KiTimelineBitmapTime - v45)) | 1;
          }
          *(_QWORD *)(v39 + 192) = v132;
        }
        else
        {
          v46 = v45 - KiTimelineBitmapTime;
          if ( v46 < 0x20 )
          {
            *(_DWORD *)(v39 + 196) |= 1 << v46;
          }
        }
        if ( !KiEfficiencyClassSystem )
        {
          v47 = *(_BYTE *)(a2 + 516);
          if ( v47 == 2 || (unsigned __int8)(v47 - 5) <= 1u )
          {
            *(_QWORD *)(16 * i + v39 + 8) += v20;
          }
        }
        if ( *(_QWORD *)(a2 + 1616) )
        {
          *(_QWORD *)(v39 + 8 * (v44 + 2 * i) + 128) += v20;
          _InterlockedAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 1616) + 1672LL) + 8 * (v44 | (2 * i + 8))),
            v20);
        }
      }
      v33 &= ~0x20u;
    }
    if ( (v33 & 0x40) != 0 )
    {
      v48 = *(_QWORD *)(a2 + 968);
      if ( v48 )
      {
        *(_BYTE *)(v48 + 64) = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback(v4, a2, v20, 0);
    }
    if ( v4->CyclesByThreadType && *(_UNKNOWN **)(a2 + 544) != &unk_140FCAF40 && *(_BYTE *)(a2 + 516) < 7u )
    {
      v49 = *(_DWORD *)(a2 + 80);
      i = *(unsigned __int8 *)(a2 + 516);
      v50 = 0;
      if ( v49 <= *(_DWORD *)(a2 + 84) )
      {
        v49 = *(_DWORD *)(a2 + 84);
      }
      LOBYTE(v50) = v49 >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v51 = (unsigned int)*(unsigned __int8 *)(a2 + 517) + KiHgsPlusConfiguration * (v50 + 2 * (_DWORD)i);
      v4->CyclesByThreadType[v51] += v20;
    }
    if ( (v33 & 0xBE) != 0 )
    {
      v80 = *(_QWORD *)(a2 + 104);
      if ( v80 )
      {
        for ( k = (_QWORD *)(v4->ScbOffset + v80); k; k = (_QWORD *)k[55] )
        {
          *k += v20;
        }
      }
      if ( (*(_BYTE *)(a2 + 2) & 8) != 0 && *(_UNKNOWN **)(a2 + 544) != &unk_140FCAF40 )
      {
        i = (unsigned __int64)v4->SchedulerSubNode;
        if ( (*(_QWORD *)(*(_QWORD *)(a2 + 576) + 8LL * *(unsigned __int16 *)(i + 136) + 8) & *(_QWORD *)(i + 128)) != *(_QWORD *)(i + 128) )
        {
          v4->AffinitizedCycles += v20;
        }
      }
      v82 = *(_QWORD *)(a2 + 360);
      if ( v82 )
      {
        v83 = *(_QWORD *)(v82 + 32);
        if ( v83 )
        {
          v84 = KiHwCountersCount;
          v85 = 1LL;
          v86 = 0;
          if ( KiHwCountersCount )
          {
            do
            {
              if ( (v83 & v85) != 0 )
              {
                i = v86;
                v87 = __readpmc(KiHwCounters[v86]);
                v88 = 3LL * v86;
                *(_QWORD *)(v82 + 8 * v88 + 56) += (unsigned int)(v87 - *(_DWORD *)(v82 + 24LL * v86 + 48));
                *(_QWORD *)(v82 + 8 * v88 + 48) = v87;
              }
              v85 *= 2LL;
              ++v86;
            }
            while ( v86 < v84 );
            v4 = a1;
          }
        }
      }
    }
  }
  if ( v131 )
  {
    *v131 = v19;
  }
  if ( v4->CycleAccumulationInitialized )
  {
    v52 = HalpPerformanceCounter;
    if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
    {
      v53 = 10000000LL;
      if ( HalpTimerReferencePage )
      {
        while ( 1 )
        {
          v91 = *(_DWORD *)(v52 + 188);
          if ( v91 < HalpTimerQueryCounterHandlerCount )
          {
            break;
          }
          for ( i = 0LL; (unsigned int)i < HalpTimerQueryCounterHandlerCount; i = (unsigned int)(i + 1) )
          {
            if ( v52 == qword_140FBC948[2 * (unsigned int)i] )
            {
              break;
            }
          }
          if ( (unsigned int)i >= HalpTimerQueryCounterHandlerCount
            || v91 == _InterlockedCompareExchange((volatile signed __int32 *)(v52 + 188), i, v91) )
          {
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v52, *(int *)(v52 + 228));
          }
        }
        v92 = (__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, unsigned __int64))HalpTimerQueryCounterHandlers[2 * v91];
        if ( (*(_DWORD *)(v52 + 224) & 0x10000) != 0 )
        {
          v93 = *(_QWORD *)(v52 + 72) + *(_DWORD *)(v52 + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v93 = *(_QWORD *)(v52 + 72);
        }
        v60 = (((unsigned __int64)v92(v93, (unsigned int)HalpTimerQueryCounterHandlerCount, i, 0x140000000uLL)
              * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
            + SharedUserData.QpcBias;
      }
      else
      {
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          v109 = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
          v110 = *(_QWORD *)(v52 + 208);
          v111 = v109;
        }
        else
        {
          do
          {
            v136 = *(_QWORD *)(v52 + 208);
            do
            {
              v120 = *(_QWORD *)(v52 + 200);
              v121 = HalpTimerQueryCounterSafe(v52);
              _InterlockedOr(v127, 0);
              v128 = *(_QWORD *)(v52 + 200);
            }
            while ( v120 != v128 );
            v110 = v136;
          }
          while ( v136 != *(_QWORD *)(v52 + 208) );
          v122 = *(_DWORD *)(v52 + 220);
          v123 = v120 ^ v121;
          if ( _bittest64((const __int64 *)&v123, (unsigned __int8)(v122 - 1)) )
          {
            if ( v122 != 64 )
            {
              v6 = (1LL << v122) - 1;
            }
            v126 = v6 & v120;
            v111 = (1LL << v122) + (v121 | v120 ^ v6 & v120);
            if ( v121 >= v126 )
            {
              v111 = v121 | v120 ^ v126;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v52 + 200), v111, v128);
          }
          else
          {
            if ( v122 != 64 )
            {
              v6 = (1LL << v122) - 1;
            }
            v111 = v121 | v120 & ~v6;
          }
        }
        v60 = HalpTimerScaleCounter(v110 + v111, *(_QWORD *)(v52 + 192), 10000000LL);
      }
    }
    else
    {
      v53 = *(_QWORD *)(HalpPerformanceCounter + 192);
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
      {
        while ( 1 )
        {
          v54 = *(_DWORD *)(v52 + 188);
          if ( v54 < HalpTimerQueryCounterHandlerCount )
          {
            break;
          }
          for ( i = 0LL; (unsigned int)i < HalpTimerQueryCounterHandlerCount; i = (unsigned int)(i + 1) )
          {
            if ( v52 == qword_140FBC948[2 * (unsigned int)i] )
            {
              break;
            }
          }
          if ( (unsigned int)i >= HalpTimerQueryCounterHandlerCount
            || v54 == _InterlockedCompareExchange((volatile signed __int32 *)(v52 + 188), i, v54) )
          {
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v52, *(int *)(v52 + 228));
          }
        }
        v55 = (__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, unsigned __int64))HalpTimerQueryCounterHandlers[2 * v54];
        if ( (*(_DWORD *)(v52 + 224) & 0x10000) != 0 )
        {
          v56 = *(_QWORD *)(v52 + 72) + *(_DWORD *)(v52 + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v56 = *(_QWORD *)(v52 + 72);
        }
        v57 = v55(v56, (unsigned int)HalpTimerQueryCounterHandlerCount, i, 0x140000000uLL);
        v58 = *(_QWORD *)(v52 + 208);
        v59 = v57;
      }
      else
      {
        do
        {
          v133 = *(_QWORD *)(v52 + 208);
          do
          {
            v97 = *(_QWORD *)(v52 + 200);
            v98 = HalpTimerQueryCounterSafe(v52);
            _InterlockedOr(v127, 0);
            v128 = *(_QWORD *)(v52 + 200);
          }
          while ( v97 != v128 );
          v58 = v133;
        }
        while ( v133 != *(_QWORD *)(v52 + 208) );
        v99 = *(_DWORD *)(v52 + 220);
        v100 = v97 ^ v98;
        if ( _bittest64((const __int64 *)&v100, (unsigned __int8)(v99 - 1)) )
        {
          if ( v99 != 64 )
          {
            v6 = (1LL << v99) - 1;
          }
          v107 = v6 & v97;
          v59 = (1LL << v99) + (v98 | v97 ^ v6 & v97);
          if ( v98 >= v107 )
          {
            v59 = v98 | v97 ^ v107;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v52 + 200), v59, v128);
        }
        else
        {
          if ( v99 != 64 )
          {
            v6 = (1LL << v99) - 1;
          }
          v59 = v98 | v97 & ~v6;
        }
      }
      v60 = v58 + v59;
    }
    if ( v52 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
    {
      if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
      {
        v105 = 10000000LL;
      }
      else
      {
        v105 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
      }
      v60 = HalpTimerScaleCounter(v60, v53, v105);
    }
    v61 = v4->QpcToTscIncrementShift;
    v62 = v60;
    if ( v61 )
    {
      v62 = v60 << v61;
    }
    v63 = v4->StartCyclesQpc;
    v64 = v60 - v63;
    v65 = (v62 * (unsigned __int128)v4->QpcToTscIncrement) >> 64;
    v66 = v65 - v4->StartCycles;
    if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
    {
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v67 = (v63 << SharedUserData.QpcInterruptTimeIncrementShift)
            * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v68 = v60 << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v67 = v63 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v68 = v60;
      }
      v69 = ((unsigned __int64)((((v68 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                               * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          - ((unsigned __int64)((*((unsigned __int64 *)&v67 + 1)
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      if ( v69 )
      {
        v89 = v69 + v4->KernelTime;
        v4->InterruptTime += v69;
        v4->KernelTime = v89;
      }
    }
  }
  else
  {
    v60 = 0LL;
    v65 = 0LL;
    v66 = 0LL;
    v64 = 0LL;
  }
  v4->CycleTimeQpc += v64;
  v4->CycleTime += v66;
  if ( (*(_BYTE *)(a2 + 2) & 0x20) != 0 )
  {
    v70 = v4->PowerState.CheckContext.Domain;
    if ( v70 && (v71 = v4->PowerState.CheckContext.Constraint) != 0LL )
    {
      LatestFrequencyPercent = v71->CurrentFrequencyPercent;
      if ( LatestFrequencyPercent == -1 )
      {
        LatestFrequencyPercent = v71->LatestFrequencyPercent;
      }
      else if ( LatestFrequencyPercent >= v70->GuaranteedPercent )
      {
        LatestFrequencyPercent = v70->GuaranteedPercent;
      }
    }
    else
    {
      LatestFrequencyPercent = 100;
    }
    for ( m = 0; m < 3; ++m )
    {
      if ( LatestFrequencyPercent <= v4->PowerState.FrequencyBucketThresholds[m] )
      {
        break;
      }
    }
    v74 = 8 * ((v4->PowerState.ArchitecturalEfficiencyClass != 0) + 2LL * m) + 34816;
    *(_QWORD *)((char *)&v4->MxCsr + v74) += v66;
  }
  if ( (*(_BYTE *)(a2 + 2) & 0x40) != 0 )
  {
    v75 = *(_QWORD *)(a2 + 968);
    if ( v75 )
    {
      *(_BYTE *)(v75 + 64) = 1;
    }
  }
  v4->StartCyclesQpc = v60;
  v4->StartCycles = v65;
  if ( (*(_BYTE *)(a2 + 2) & 2) != 0 )
  {
    v76 = *(_QWORD *)(a2 + 360);
    v77 = *(_QWORD *)(v76 + 32);
    if ( v77 )
    {
      v90 = KiHwCountersCount;
      if ( KiHwCountersCount )
      {
        do
        {
          if ( (v77 & v7) != 0 )
          {
            *(_QWORD *)(v76 + 24LL * v5 + 48) = __readpmc(KiHwCounters[v5]);
          }
          v7 *= 2LL;
          ++v5;
        }
        while ( v5 < v90 );
        v4 = a1;
      }
    }
  }
  v78 = v4->InterruptRequest == 0;
  v4->NestingLevel = 0;
  if ( !v78 )
  {
    v4->InterruptRequest = 0;
    HalRequestSoftwareInterrupt(2);
  }
  return v129;
}
