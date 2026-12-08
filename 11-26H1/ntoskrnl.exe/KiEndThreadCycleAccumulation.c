/*
 * XREFs of KiEndThreadCycleAccumulation
 * Callers:
 *     KeUpdateThreadTag
 *     KiRetireDpcList
 *     PpmCheckCustomRun
 * Callees:
 *     HalpTimerQueryCounterSafe
 *     HalpTimerScaleCounter
 *     KiUpdateThreadHgsFeedback
 */

unsigned __int64 __fastcall KiEndThreadCycleAccumulation(struct _KPRCB *a1, __int64 a2, unsigned __int64 i, char a4)
{
  _QWORD *v4; // r13
  unsigned int v7; // r15d
  ULONG_PTR v8; // r14
  __int64 v9; // r13
  unsigned __int64 v10; // rbx
  unsigned __int32 v11; // ecx
  __int64 (__fastcall *v12)(__int64, _QWORD, unsigned __int64, unsigned __int64); // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r12
  signed __int64 v16; // rdx
  unsigned __int64 v17; // r11
  unsigned __int8 QpcToTscIncrementShift; // cl
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r14
  unsigned __int64 v21; // rdi
  unsigned __int64 StartCyclesQpc; // r8
  unsigned __int128 v23; // rax
  unsigned __int64 v24; // r8
  int v25; // r8d
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  int v29; // eax
  unsigned __int64 v30; // r12
  unsigned __int64 v31; // rdx
  char v32; // bl
  __int64 v33; // rax
  unsigned int v34; // edx
  unsigned int v35; // ecx
  _QWORD *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r8
  _PROC_PERF_DOMAIN *Domain; // rcx
  _PROC_PERF_CONSTRAINT *Constraint; // rax
  unsigned int CurrentFrequencyPercent; // r9d
  unsigned int j; // edx
  __int64 v43; // r9
  _BOOL8 v44; // rdx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  char v47; // al
  __int64 v48; // rax
  unsigned int v49; // edx
  int v50; // ecx
  __int64 v51; // rcx
  __int64 v53; // rcx
  _QWORD *k; // rcx
  __int64 v55; // r9
  __int64 v56; // r10
  unsigned int v57; // r11d
  __int64 v58; // rbx
  unsigned __int64 v59; // rax
  __int64 v60; // rdx
  unsigned __int32 v61; // ecx
  __int64 (__fastcall *v62)(__int64, _QWORD, unsigned __int64, unsigned __int64); // rax
  __int64 v63; // rcx
  int v64; // eax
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
  signed __int32 v84[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v85; // [rsp+70h] [rbp+8h]
  unsigned __int64 v86; // [rsp+80h] [rbp+18h]

  v86 = i;
  v4 = (_QWORD *)i;
  a1->NestingLevel = 1;
  v7 = 0;
  if ( a1->CycleAccumulationInitialized )
  {
    v8 = HalpPerformanceCounter;
    v9 = 10000000LL;
    if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
    {
      v10 = 10000000LL;
      if ( HalpTimerReferencePage )
      {
        while ( 1 )
        {
          v61 = *(_DWORD *)(v8 + 188);
          if ( v61 < HalpTimerQueryCounterHandlerCount )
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
            || v61 == _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 188), i, v61) )
          {
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v8, *(int *)(v8 + 228));
          }
        }
        v62 = (__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, unsigned __int64))HalpTimerQueryCounterHandlers[2 * v61];
        if ( (*(_DWORD *)(v8 + 224) & 0x10000) != 0 )
        {
          v63 = *(_QWORD *)(v8 + 72) + *(_DWORD *)(v8 + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v63 = *(_QWORD *)(v8 + 72);
        }
        v17 = (((unsigned __int64)v62(v63, (unsigned int)HalpTimerQueryCounterHandlerCount, i, 0x140000000uLL)
              * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
            + SharedUserData.QpcBias;
      }
      else
      {
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          CounterSafe = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
          v74 = *(_QWORD *)(v8 + 208);
          v75 = CounterSafe;
        }
        else
        {
          do
          {
            v74 = *(_QWORD *)(v8 + 208);
            do
            {
              v76 = *(_QWORD *)(v8 + 200);
              v77 = HalpTimerQueryCounterSafe(v8);
              v78 = v77;
              _InterlockedOr(v84, 0);
              v79 = *(_QWORD *)(v8 + 200);
            }
            while ( v76 != v79 );
          }
          while ( v74 != *(_QWORD *)(v8 + 208) );
          v80 = *(_DWORD *)(v8 + 220);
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
            _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 200), v75, v79);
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
        v17 = HalpTimerScaleCounter(v74 + v75, *(_QWORD *)(v8 + 192), 10000000LL);
      }
    }
    else
    {
      v10 = *(_QWORD *)(HalpPerformanceCounter + 192);
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
      {
        while ( 1 )
        {
          v11 = *(_DWORD *)(v8 + 188);
          if ( v11 < HalpTimerQueryCounterHandlerCount )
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
            || v11 == _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 188), i, v11) )
          {
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v8, *(int *)(v8 + 228));
          }
        }
        v12 = (__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, unsigned __int64))HalpTimerQueryCounterHandlers[2 * v11];
        if ( (*(_DWORD *)(v8 + 224) & 0x10000) != 0 )
        {
          v13 = *(_QWORD *)(v8 + 72) + *(_DWORD *)(v8 + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v13 = *(_QWORD *)(v8 + 72);
        }
        v14 = v12(v13, (unsigned int)HalpTimerQueryCounterHandlerCount, i, 0x140000000uLL);
        v15 = *(_QWORD *)(v8 + 208);
        v16 = v14;
      }
      else
      {
        do
        {
          v15 = *(_QWORD *)(v8 + 208);
          do
          {
            v65 = *(_QWORD *)(v8 + 200);
            v66 = HalpTimerQueryCounterSafe(v8);
            v67 = v66;
            _InterlockedOr(v84, 0);
            v68 = *(_QWORD *)(v8 + 200);
          }
          while ( v65 != v68 );
        }
        while ( v15 != *(_QWORD *)(v8 + 208) );
        v69 = *(_DWORD *)(v8 + 220);
        v70 = v65 ^ v66;
        if ( _bittest64(&v70, (unsigned __int8)(v69 - 1)) )
        {
          v71 = -1LL;
          if ( v69 != 64 )
          {
            v71 = (1LL << v69) - 1;
          }
          v72 = v65 & v71;
          v16 = (v67 | v65 ^ v72) + (1LL << v69);
          if ( v67 >= v72 )
          {
            v16 = v67 | v65 ^ v72;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 200), v16, v68);
        }
        else if ( v69 == 64 )
        {
          v16 = v67;
        }
        else
        {
          v16 = v67 | v65 & ~((1LL << v69) - 1);
        }
      }
      v17 = v15 + v16;
    }
    if ( v8 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
    {
      if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) != 5 )
      {
        v9 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
      }
      v17 = HalpTimerScaleCounter(v17, v10, v9);
    }
    QpcToTscIncrementShift = a1->QpcToTscIncrementShift;
    v19 = v17;
    if ( QpcToTscIncrementShift )
    {
      v19 = v17 << QpcToTscIncrementShift;
    }
    v20 = (v19 * (unsigned __int128)a1->QpcToTscIncrement) >> 64;
    v21 = v20 - a1->StartCycles;
    if ( !KiTickAccumulationFromAccountingPeriods || !SharedUserData.QpcFrequency )
    {
      goto LABEL_35;
    }
    StartCyclesQpc = a1->StartCyclesQpc;
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v23 = (StartCyclesQpc << SharedUserData.QpcInterruptTimeIncrementShift)
          * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v24 = v17 << SharedUserData.QpcInterruptTimeIncrementShift;
    }
    else
    {
      v23 = StartCyclesQpc * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v24 = v17;
    }
    v25 = ((unsigned __int64)((((v24 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                             * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
        - ((unsigned __int64)((*((unsigned __int64 *)&v23 + 1)
                             * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
    if ( !v25 )
    {
      goto LABEL_35;
    }
    if ( (*(_DWORD *)(a2 + 116) & 0x400) != 0
      || ((v17 >> 4) & 0x1F) >= (unsigned int)__popcnt(*(unsigned int *)(a2 + 1100)) )
    {
      a1->KernelTime += v25;
      *(_DWORD *)(a2 + 652) += v25;
    }
    else
    {
      a1->UserTime += v25;
      *(_DWORD *)(a2 + 732) += v25;
    }
    if ( (_KTHREAD *)a2 == a1->IdleThread )
    {
      goto LABEL_35;
    }
    if ( *(char *)(a2 + 195) < 16 )
    {
      if ( *(_QWORD *)(a2 + 104) )
      {
        v26 = *(_QWORD *)(a2 + 104);
        if ( v26 )
        {
          v27 = a1->ScbOffset + v26;
          if ( v27 )
          {
            if ( *(char *)(a2 + 195) >= 16 )
            {
              goto LABEL_35;
            }
            if ( (*(_DWORD *)(a2 + 120) & 0x200) == 0 )
            {
              v28 = v27;
              while ( (*(_BYTE *)(v28 + 128) & 2) == 0 )
              {
                v28 = *(_QWORD *)(v28 + 440);
                if ( !v28 )
                {
                  do
                  {
                    v29 = *(_DWORD *)(v27 + 140);
                    if ( v29 )
                    {
                      break;
                    }
                    v27 = *(_QWORD *)(v27 + 440);
                  }
                  while ( v27 );
                  if ( v29 )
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
      a1->AvailableTime += v25;
    }
LABEL_35:
    v4 = (_QWORD *)v86;
    goto LABEL_36;
  }
  v20 = 0LL;
  v21 = 0LL;
  v17 = 0LL;
LABEL_36:
  a1->StartCyclesQpc = v17;
  a1->StartCycles = v20;
  v30 = v21 + *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 72) = v30;
  if ( (_KTHREAD *)a2 != a1->IdleThread )
  {
    v31 = ((v21 * a1->CpuCycleScalingFactor) >> 16) + *(unsigned int *)(a2 + 80);
    if ( v31 > 0xFFFFFFFF )
    {
      LODWORD(v31) = -1;
    }
    *(_DWORD *)(a2 + 80) = v31;
  }
  v32 = *(_BYTE *)(a2 + 2);
  if ( (v32 & 0xBE) != 0 )
  {
    if ( v32 < 0 )
    {
      v33 = *(_QWORD *)(a2 + 544);
      v34 = (*(_DWORD *)(v33 + 400) >> 13) & 0x3FFFF;
      _BitScanReverse(&v35, v34);
      v36 = (_QWORD *)(*(_QWORD *)(*((_QWORD *)a1->ExSaPageArray + v35 - 2) + 8LL * ((1 << v35) ^ v34) + 8)
                     + 8 * (((unsigned __int64)*(unsigned int *)(v33 + 400) >> 4) & 0x1FF));
      *v36 += v21;
      v32 &= ~0x80u;
    }
    if ( (v32 & 0x10) != 0 )
    {
      v37 = 8LL * *(unsigned __int8 *)(a2 + 124) + 34568;
      *(_QWORD *)((char *)&a1->MxCsr + v37) += v21;
      v32 &= ~0x10u;
    }
    if ( (v32 & 0x20) != 0 )
    {
      v38 = *(_QWORD *)(a2 + 1672);
      if ( v38 )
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
        for ( j = 0; j < 3; ++j )
        {
          if ( CurrentFrequencyPercent <= a1->PowerState.FrequencyBucketThresholds[j] )
          {
            break;
          }
        }
        v43 = j;
        v44 = a1->PowerState.ArchitecturalEfficiencyClass != 0;
        *(_QWORD *)(v38 + 8 * (v44 + 2 * v43)) += v21;
        v45 = *(_DWORD *)(v38 + 192);
        if ( KiTimelineBitmapTime > v45 )
        {
          LODWORD(v85) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v45 >= 0x20 )
          {
            v64 = 1;
          }
          else
          {
            v64 = (*(_DWORD *)(v38 + 196) << (KiTimelineBitmapTime - v45)) | 1;
          }
          HIDWORD(v85) = v64;
          *(_QWORD *)(v38 + 192) = v85;
        }
        else
        {
          v46 = v45 - KiTimelineBitmapTime;
          if ( v46 < 0x20 )
          {
            *(_DWORD *)(v38 + 196) |= 1 << v46;
          }
        }
        if ( !KiEfficiencyClassSystem )
        {
          v47 = *(_BYTE *)(a2 + 516);
          if ( v47 == 2 || (unsigned __int8)(v47 - 5) <= 1u )
          {
            *(_QWORD *)(16 * v43 + v38 + 8) += v21;
          }
        }
        if ( *(_QWORD *)(a2 + 1616) )
        {
          *(_QWORD *)(v38 + 8 * (v44 + 2 * v43) + 128) += v21;
          _InterlockedAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 1616) + 1672LL) + 8 * (v44 | (2 * v43 + 8))),
            v21);
        }
      }
      v32 &= ~0x20u;
    }
    if ( (v32 & 0x40) != 0 )
    {
      v48 = *(_QWORD *)(a2 + 968);
      if ( v48 )
      {
        *(_BYTE *)(v48 + 64) = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback(a1, a2, v21, a4);
    }
    if ( a1->CyclesByThreadType && *(_UNKNOWN **)(a2 + 544) != &unk_140FCAF40 && *(_BYTE *)(a2 + 516) < 7u )
    {
      v49 = *(_DWORD *)(a2 + 80);
      v50 = 0;
      if ( v49 <= *(_DWORD *)(a2 + 84) )
      {
        v49 = *(_DWORD *)(a2 + 84);
      }
      LOBYTE(v50) = v49 >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v51 = *(unsigned __int8 *)(a2 + 517)
          + KiHgsPlusConfiguration * (v50 + 2 * (unsigned int)*(unsigned __int8 *)(a2 + 516));
      a1->CyclesByThreadType[v51] += v21;
    }
    if ( (v32 & 0xBE) != 0 )
    {
      v53 = *(_QWORD *)(a2 + 104);
      if ( v53 )
      {
        for ( k = (_QWORD *)(a1->ScbOffset + v53); k; k = (_QWORD *)k[55] )
        {
          *k += v21;
        }
      }
      if ( (*(_BYTE *)(a2 + 2) & 8) != 0
        && *(_UNKNOWN **)(a2 + 544) != &unk_140FCAF40
        && (*(_QWORD *)(*(_QWORD *)(a2 + 576) + 8LL * a1->SchedulerSubNode->Affinity.Group + 8) & a1->SchedulerSubNode->Affinity.Mask) != a1->SchedulerSubNode->Affinity.Mask )
      {
        a1->AffinitizedCycles += v21;
      }
      v55 = *(_QWORD *)(a2 + 360);
      if ( v55 )
      {
        v56 = *(_QWORD *)(v55 + 32);
        if ( v56 )
        {
          v57 = KiHwCountersCount;
          if ( KiHwCountersCount )
          {
            v58 = 1LL;
            do
            {
              if ( (v56 & v58) != 0 )
              {
                v59 = __readpmc(KiHwCounters[v7]);
                v60 = 3LL * v7;
                *(_QWORD *)(v55 + 8 * v60 + 56) += (unsigned int)(v59 - *(_DWORD *)(v55 + 24LL * v7 + 48));
                *(_QWORD *)(v55 + 8 * v60 + 48) = v59;
              }
              v58 *= 2LL;
              ++v7;
            }
            while ( v7 < v57 );
          }
        }
      }
    }
  }
  if ( v4 )
  {
    *v4 = v20;
  }
  return v30;
}
