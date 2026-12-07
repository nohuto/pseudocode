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

void __fastcall KiCaptureTotalCyclesCurrentThread(__int64 a1, __int64 a2)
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
  char v16; // cl
  unsigned __int64 v17; // rdx
  __int64 v18; // rbx
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // r8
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
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned int v37; // r9d
  unsigned int k; // edx
  __int64 v39; // r9
  _BOOL8 v40; // rdx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  char v43; // al
  __int64 v44; // rax
  unsigned int v45; // edx
  int v46; // ecx
  __int64 v47; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  __int64 v50; // rcx
  _QWORD *m; // rcx
  __int64 v52; // r9
  __int64 v53; // r10
  unsigned int v54; // r11d
  unsigned __int64 v55; // rax
  __int64 v56; // rdx
  unsigned __int32 v57; // ecx
  __int64 (__fastcall *v58)(__int64); // rax
  __int64 v59; // rcx
  signed __int32 v60; // eax
  signed __int32 v61; // ett
  unsigned __int32 j; // r8d
  unsigned __int32 i; // r8d
  __int64 v64; // rdi
  __int64 v65; // rax
  unsigned __int64 v66; // r10
  signed __int64 v67; // r11
  int v68; // r9d
  __int64 v69; // rax
  __int64 v70; // r8
  unsigned __int64 v71; // r8
  __int64 CounterSafe; // rax
  __int64 v73; // r12
  signed __int64 v74; // rdx
  __int64 v75; // rdi
  __int64 v76; // rax
  unsigned __int64 v77; // r10
  signed __int64 v78; // r11
  int v79; // r9d
  __int64 v80; // rax
  __int64 v81; // r8
  unsigned __int64 v82; // r8
  signed __int32 v83[8]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v84; // [rsp+80h] [rbp+8h]

  _disable();
  *(_BYTE *)(a1 + 32) = 1;
  v4 = 0;
  v5 = 1LL;
  if ( *(_BYTE *)(a1 + 34652) )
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
          v57 = *(_DWORD *)(v6 + 188);
          if ( v57 < HalpTimerQueryCounterHandlerCount )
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
            || v57 == _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 188), i, v57) )
          {
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v6, *(int *)(v6 + 228));
          }
        }
        v58 = (__int64 (__fastcall *)(__int64))HalpTimerQueryCounterHandlers[2 * v57];
        if ( (*(_DWORD *)(v6 + 224) & 0x10000) != 0 )
        {
          v59 = *(_QWORD *)(v6 + 72) + *(_DWORD *)(v6 + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v59 = *(_QWORD *)(v6 + 72);
        }
        v15 = (((unsigned __int64)v58(v59) * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
            + SharedUserData.QpcBias;
      }
      else
      {
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          CounterSafe = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
          v73 = *(_QWORD *)(v6 + 208);
          v74 = CounterSafe;
        }
        else
        {
          do
          {
            v73 = *(_QWORD *)(v6 + 208);
            do
            {
              v75 = *(_QWORD *)(v6 + 200);
              v76 = HalpTimerQueryCounterSafe(v6);
              v77 = v76;
              _InterlockedOr(v83, 0);
              v78 = *(_QWORD *)(v6 + 200);
            }
            while ( v75 != v78 );
          }
          while ( v73 != *(_QWORD *)(v6 + 208) );
          v79 = *(_DWORD *)(v6 + 220);
          v80 = v75 ^ v76;
          if ( _bittest64(&v80, (unsigned __int8)(v79 - 1)) )
          {
            v81 = -1LL;
            if ( v79 != 64 )
            {
              v81 = (1LL << v79) - 1;
            }
            v82 = v75 & v81;
            v74 = (v77 | v75 ^ v82) + (1LL << v79);
            if ( v77 >= v82 )
            {
              v74 = v77 | v75 ^ v82;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 200), v74, v78);
          }
          else if ( v79 == 64 )
          {
            v74 = v77;
          }
          else
          {
            v74 = v77 | v75 & ~((1LL << v79) - 1);
          }
        }
        v15 = HalpTimerScaleCounter(v73 + v74, *(_QWORD *)(v6 + 192), 10000000LL);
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
            v64 = *(_QWORD *)(v6 + 200);
            v65 = HalpTimerQueryCounterSafe(v6);
            v66 = v65;
            _InterlockedOr(v83, 0);
            v67 = *(_QWORD *)(v6 + 200);
          }
          while ( v64 != v67 );
        }
        while ( v13 != *(_QWORD *)(v6 + 208) );
        v68 = *(_DWORD *)(v6 + 220);
        v69 = v64 ^ v65;
        if ( _bittest64(&v69, (unsigned __int8)(v68 - 1)) )
        {
          v70 = -1LL;
          if ( v68 != 64 )
          {
            v70 = (1LL << v68) - 1;
          }
          v71 = v64 & v70;
          v14 = (v66 | v64 ^ v71) + (1LL << v68);
          if ( v66 >= v71 )
          {
            v14 = v66 | v64 ^ v71;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 200), v14, v67);
        }
        else if ( v68 == 64 )
        {
          v14 = v66;
        }
        else
        {
          v14 = v66 | v64 & ~((1LL << v68) - 1);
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
    v16 = *(_BYTE *)(a1 + 172);
    v17 = v15;
    if ( v16 )
    {
      v17 = v15 << v16;
    }
    v18 = (v17 * (unsigned __int128)*(unsigned __int64 *)(a1 + 176)) >> 64;
    v19 = v18 - *(_QWORD *)(a1 + 34560);
    if ( !KiTickAccumulationFromAccountingPeriods || !SharedUserData.QpcFrequency )
    {
      goto LABEL_35;
    }
    v20 = *(_QWORD *)(a1 + 34680);
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v21 = (v20 << SharedUserData.QpcInterruptTimeIncrementShift)
          * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v22 = v15 << SharedUserData.QpcInterruptTimeIncrementShift;
    }
    else
    {
      v21 = v20 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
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
      *(_DWORD *)(a1 + 34500) += v23;
      *(_DWORD *)(a2 + 652) += v23;
    }
    else
    {
      *(_DWORD *)(a1 + 34504) += v23;
      *(_DWORD *)(a2 + 732) += v23;
    }
    if ( a2 == *(_QWORD *)(a1 + 24) )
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
          v25 = *(unsigned int *)(a1 + 216) + v24;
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
      *(_DWORD *)(a1 + 34540) += v23;
    }
LABEL_35:
    v5 = 1LL;
    goto LABEL_36;
  }
  v18 = 0LL;
  v19 = 0LL;
  v15 = 0LL;
LABEL_36:
  *(_QWORD *)(a1 + 34680) = v15;
  *(_QWORD *)(a1 + 34560) = v18;
  *(_QWORD *)(a2 + 72) += v19;
  if ( a2 != *(_QWORD *)(a1 + 24) )
  {
    v28 = ((v19 * *(unsigned int *)(a1 + 34616)) >> 16) + *(unsigned int *)(a2 + 80);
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
      v33 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 35952) + 8LL * (v32 - 2)) + 8LL * ((1 << v32) ^ v31) + 8)
                     + 8 * (((unsigned __int64)*(unsigned int *)(v30 + 400) >> 4) & 0x1FF));
      *v33 += v19;
      v29 &= ~0x80u;
    }
    if ( (v29 & 0x10) != 0 )
    {
      *(_QWORD *)(8LL * *(unsigned __int8 *)(a2 + 124) + 34568 + a1) += v19;
      v29 &= ~0x10u;
    }
    if ( (v29 & 0x20) != 0 )
    {
      v34 = *(_QWORD *)(a2 + 1672);
      if ( v34 )
      {
        v35 = *(_QWORD *)(a1 + 35392);
        if ( v35 && (v36 = *(_QWORD *)(a1 + 35400)) != 0 )
        {
          v37 = *(_DWORD *)(v36 + 148);
          if ( v37 == -1 )
          {
            v37 = *(_DWORD *)(v36 + 160);
          }
          else if ( v37 >= *(_DWORD *)(v35 + 536) )
          {
            v37 = *(_DWORD *)(v35 + 536);
          }
        }
        else
        {
          v37 = 100;
        }
        for ( k = 0; k < 3; ++k )
        {
          if ( v37 <= *(unsigned __int16 *)(a1 + 2LL * k + 35604) )
          {
            break;
          }
        }
        v39 = k;
        v40 = *(_BYTE *)(a1 + 35488) != 0;
        *(_QWORD *)(v34 + 8 * (v40 + 2 * v39)) += v19;
        v41 = *(_DWORD *)(v34 + 192);
        if ( KiTimelineBitmapTime > v41 )
        {
          LODWORD(v84) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v41 >= 0x20 )
          {
            HIDWORD(v84) = 1;
          }
          else
          {
            HIDWORD(v84) = (*(_DWORD *)(v34 + 196) << (KiTimelineBitmapTime - v41)) | 1;
          }
          *(_QWORD *)(v34 + 192) = v84;
        }
        else
        {
          v42 = v41 - KiTimelineBitmapTime;
          if ( v42 < 0x20 )
          {
            *(_DWORD *)(v34 + 196) |= 1 << v42;
          }
        }
        if ( !KiEfficiencyClassSystem )
        {
          v43 = *(_BYTE *)(a2 + 516);
          if ( v43 == 2 || (unsigned __int8)(v43 - 5) <= 1u )
          {
            *(_QWORD *)(16 * v39 + v34 + 8) += v19;
          }
        }
        if ( *(_QWORD *)(a2 + 1616) )
        {
          *(_QWORD *)(v34 + 8 * (v40 + 2 * v39) + 128) += v19;
          _InterlockedAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 1616) + 1672LL) + 8 * (v40 | (2 * v39 + 8))),
            v19);
        }
      }
      v29 &= ~0x20u;
    }
    if ( (v29 & 0x40) != 0 )
    {
      v44 = *(_QWORD *)(a2 + 968);
      if ( v44 )
      {
        *(_BYTE *)(v44 + 64) = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback((_BYTE *)a1, a2, v19, 1);
    }
    if ( *(_QWORD *)(a1 + 34608) && *(_UNKNOWN **)(a2 + 544) != &unk_140FCAF40 && *(_BYTE *)(a2 + 516) < 7u )
    {
      v45 = *(_DWORD *)(a2 + 80);
      v46 = 0;
      if ( v45 <= *(_DWORD *)(a2 + 84) )
      {
        v45 = *(_DWORD *)(a2 + 84);
      }
      LOBYTE(v46) = v45 >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v47 = *(unsigned __int8 *)(a2 + 517)
          + KiHgsPlusConfiguration * (v46 + 2 * (unsigned int)*(unsigned __int8 *)(a2 + 516));
      *(_QWORD *)(*(_QWORD *)(a1 + 34608) + 8 * v47) += v19;
    }
    if ( (v29 & 0xBE) != 0 )
    {
      v50 = *(_QWORD *)(a2 + 104);
      if ( v50 )
      {
        for ( m = (_QWORD *)(*(unsigned int *)(a1 + 216) + v50); m; m = (_QWORD *)m[55] )
        {
          *m += v19;
        }
      }
      if ( (*(_BYTE *)(a2 + 2) & 8) != 0
        && *(_UNKNOWN **)(a2 + 544) != &unk_140FCAF40
        && (*(_QWORD *)(*(_QWORD *)(a2 + 576) + 8LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 192) + 136LL) + 8) & *(_QWORD *)(*(_QWORD *)(a1 + 192) + 128LL)) != *(_QWORD *)(*(_QWORD *)(a1 + 192) + 128LL) )
      {
        *(_QWORD *)(a1 + 34600) += v19;
      }
      v52 = *(_QWORD *)(a2 + 360);
      if ( v52 )
      {
        v53 = *(_QWORD *)(v52 + 32);
        if ( v53 )
        {
          v54 = KiHwCountersCount;
          if ( KiHwCountersCount )
          {
            do
            {
              if ( (v53 & v5) != 0 )
              {
                v55 = __readpmc(KiHwCounters[v4]);
                v56 = 3LL * v4;
                *(_QWORD *)(v52 + 8 * v56 + 56) += (unsigned int)(v55 - *(_DWORD *)(v52 + 24LL * v4 + 48));
                *(_QWORD *)(v52 + 8 * v56 + 48) = v55;
              }
              v5 *= 2LL;
              ++v4;
            }
            while ( v4 < v54 );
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
    v60 = *SchedulerAssist;
    do
    {
      v61 = v60;
      v60 = _InterlockedCompareExchange(SchedulerAssist, v60 & 0xFFDFFFFF, v60);
    }
    while ( v61 != v60 );
    if ( (v60 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb);
    }
  }
  _enable();
}
