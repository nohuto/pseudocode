/*
 * XREFs of KiStartThreadCycleAccumulationContextSwap
 * Callers:
 *     SwapContext
 * Callees:
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     HalpTimerQueryCounterSafe
 *     HalpTimerScaleCounter
 *     KiInsertDeferredPreemptionApc
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall KiStartThreadCycleAccumulationContextSwap(__int64 a1, __int64 a2, __int64 i)
{
  __int64 v5; // r12
  ULONG_PTR v6; // r15
  __int64 v7; // r13
  unsigned __int64 v8; // rbx
  unsigned __int32 v9; // ecx
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, unsigned __int64); // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  signed __int64 v14; // rdx
  unsigned __int64 v15; // rdi
  char v16; // cl
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rbx
  __int64 v20; // r15
  __int64 v21; // r11
  unsigned __int128 v22; // rax
  unsigned __int64 v23; // r8
  int v24; // edx
  char v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // r8d
  unsigned int j; // edx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r9
  __int64 v33; // r11
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned int v36; // ebx
  unsigned int k; // r10d
  struct _KPRCB *v38; // rcx
  signed __int32 *v39; // r8
  unsigned __int32 v40; // ecx
  __int64 (__fastcall *v41)(__int64, _QWORD, __int64, unsigned __int64); // rax
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rcx
  signed __int32 v46; // eax
  signed __int32 v47; // ett
  signed __int32 v48; // eax
  signed __int32 v49; // ett
  __int64 v50; // rdi
  unsigned __int64 v51; // r11
  int v52; // r10d
  unsigned __int64 v53; // rax
  __int64 v54; // r9
  unsigned __int64 v55; // r9
  __int64 CounterSafe; // rax
  __int64 v57; // r10
  signed __int64 v58; // rdx
  bool v59; // al
  __int64 v60; // r8
  int v61; // edx
  bool v62; // r9
  __int64 v63; // rdi
  unsigned __int64 v64; // r11
  int v65; // r8d
  unsigned __int64 v66; // rax
  __int64 v67; // r9
  unsigned __int64 v68; // r9
  signed __int32 v69[8]; // [rsp+0h] [rbp-88h] BYREF
  int v70; // [rsp+30h] [rbp-58h] BYREF
  __int128 v71; // [rsp+34h] [rbp-54h]
  __int64 v72; // [rsp+90h] [rbp+8h]
  __int64 v73; // [rsp+90h] [rbp+8h]
  signed __int64 v74; // [rsp+A0h] [rbp+18h]
  signed __int64 v75; // [rsp+A0h] [rbp+18h]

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
          v40 = *(_DWORD *)(v6 + 188);
          if ( v40 < HalpTimerQueryCounterHandlerCount )
          {
            break;
          }
          for ( i = 0LL; (unsigned int)i < HalpTimerQueryCounterHandlerCount; i = (unsigned int)(i + 1) )
          {
            if ( v6 == qword_140FBC948[2 * (unsigned int)i] )
            {
              break;
            }
          }
          if ( (unsigned int)i >= HalpTimerQueryCounterHandlerCount
            || v40 == _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 188), i, v40) )
          {
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v6, *(int *)(v6 + 228));
          }
        }
        v41 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned __int64))HalpTimerQueryCounterHandlers[2 * v40];
        if ( (*(_DWORD *)(v6 + 224) & 0x10000) != 0 )
        {
          v42 = *(_QWORD *)(v6 + 72) + *(_DWORD *)(v6 + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v42 = *(_QWORD *)(v6 + 72);
        }
        v15 = (((unsigned __int64)v41(v42, (unsigned int)HalpTimerQueryCounterHandlerCount, i, 0x140000000uLL)
              * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
            + SharedUserData.QpcBias;
      }
      else
      {
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          CounterSafe = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
          v57 = *(_QWORD *)(v6 + 208);
          v58 = CounterSafe;
        }
        else
        {
          do
          {
            v73 = *(_QWORD *)(v6 + 208);
            do
            {
              v63 = *(_QWORD *)(v6 + 200);
              v64 = HalpTimerQueryCounterSafe(v6);
              _InterlockedOr(v69, 0);
              v75 = *(_QWORD *)(v6 + 200);
            }
            while ( v63 != v75 );
            v57 = v73;
          }
          while ( v73 != *(_QWORD *)(v6 + 208) );
          v65 = *(_DWORD *)(v6 + 220);
          v66 = v63 ^ v64;
          if ( _bittest64((const __int64 *)&v66, (unsigned __int8)(v65 - 1)) )
          {
            v67 = -1LL;
            if ( v65 != 64 )
            {
              v67 = (1LL << v65) - 1;
            }
            v68 = v63 & v67;
            v58 = (v64 | v63 ^ v68) + (1LL << v65);
            if ( v64 >= v68 )
            {
              v58 = v64 | v63 ^ v68;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 200), v58, v75);
          }
          else if ( v65 == 64 )
          {
            v58 = v64;
          }
          else
          {
            v58 = v64 | v63 & ~((1LL << v65) - 1);
          }
        }
        v15 = HalpTimerScaleCounter(v57 + v58, *(_QWORD *)(v6 + 192), 10000000LL);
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
          for ( i = 0LL; (unsigned int)i < HalpTimerQueryCounterHandlerCount; i = (unsigned int)(i + 1) )
          {
            if ( v6 == qword_140FBC948[2 * (unsigned int)i] )
            {
              break;
            }
          }
          if ( (unsigned int)i >= HalpTimerQueryCounterHandlerCount
            || v9 == _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 188), i, v9) )
          {
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v6, *(int *)(v6 + 228));
          }
        }
        v10 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned __int64))HalpTimerQueryCounterHandlers[2 * v9];
        if ( (*(_DWORD *)(v6 + 224) & 0x10000) != 0 )
        {
          v11 = *(_QWORD *)(v6 + 72) + *(_DWORD *)(v6 + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v11 = *(_QWORD *)(v6 + 72);
        }
        v12 = v10(v11, (unsigned int)HalpTimerQueryCounterHandlerCount, i, 0x140000000uLL);
        v13 = *(_QWORD *)(v6 + 208);
        v14 = v12;
      }
      else
      {
        do
        {
          v72 = *(_QWORD *)(v6 + 208);
          do
          {
            v50 = *(_QWORD *)(v6 + 200);
            v51 = HalpTimerQueryCounterSafe(v6);
            _InterlockedOr(v69, 0);
            v74 = *(_QWORD *)(v6 + 200);
          }
          while ( v50 != v74 );
          v13 = v72;
        }
        while ( v72 != *(_QWORD *)(v6 + 208) );
        v52 = *(_DWORD *)(v6 + 220);
        v53 = v50 ^ v51;
        if ( _bittest64((const __int64 *)&v53, (unsigned __int8)(v52 - 1)) )
        {
          v54 = -1LL;
          if ( v52 != 64 )
          {
            v54 = (1LL << v52) - 1;
          }
          v55 = v50 & v54;
          v14 = (v51 | v50 ^ v55) + (1LL << v52);
          if ( v51 >= v55 )
          {
            v14 = v51 | v50 ^ v55;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 200), v14, v74);
        }
        else if ( v52 == 64 )
        {
          v14 = v51;
        }
        else
        {
          v14 = v51 | v50 & ~((1LL << v52) - 1);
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
    v18 = *(_QWORD *)(a1 + 34680);
    v19 = v15 - v18;
    v20 = (v17 * (unsigned __int128)*(unsigned __int64 *)(a1 + 176)) >> 64;
    v21 = v20 - *(_QWORD *)(a1 + 34560);
    if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
    {
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v22 = (v18 << SharedUserData.QpcInterruptTimeIncrementShift)
            * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v23 = v15 << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v22 = v18 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v23 = v15;
      }
      v24 = ((unsigned __int64)((((v23 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                               * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          - ((unsigned __int64)((*((unsigned __int64 *)&v22 + 1)
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      if ( v24 )
      {
        *(_DWORD *)(a1 + 34500) += v24;
        *(_DWORD *)(a1 + 34512) += v24;
      }
    }
  }
  else
  {
    v15 = 0LL;
    v20 = 0LL;
    v19 = 0LL;
    v21 = 0LL;
  }
  *(_QWORD *)(a1 + 34688) += v19;
  *(_QWORD *)(a1 + 34808) += v21;
  *(_QWORD *)(a1 + 34680) = v15;
  *(_QWORD *)(a1 + 34560) = v20;
  v25 = *(_BYTE *)(a2 + 2);
  if ( (v25 & 0xB6) != 0 )
  {
    if ( (v25 & 0x20) != 0 )
    {
      v26 = *(_QWORD *)(a1 + 35392);
      if ( v26 && (v27 = *(_QWORD *)(a1 + 35400)) != 0 )
      {
        v28 = *(_DWORD *)(v27 + 148);
        if ( v28 == -1 )
        {
          v28 = *(_DWORD *)(v27 + 160);
        }
        else if ( v28 >= *(_DWORD *)(v26 + 536) )
        {
          v28 = *(_DWORD *)(v26 + 536);
        }
      }
      else
      {
        v28 = 100;
      }
      for ( j = 0; j < 3; ++j )
      {
        if ( v28 <= *(unsigned __int16 *)(a1 + 2LL * j + 35604) )
        {
          break;
        }
      }
      v30 = 8 * ((*(_BYTE *)(a1 + 35488) != 0) + 2LL * j) + 34816;
      *(_QWORD *)(v30 + a1) += v21;
    }
    if ( (v25 & 0x40) != 0 )
    {
      v31 = *(_QWORD *)(a2 + 968);
      if ( v31 )
      {
        *(_BYTE *)(v31 + 64) = 1;
      }
    }
    *(_BYTE *)(a1 + 32) = 0;
    v32 = *(_QWORD *)(a2 + 360);
    if ( v32 )
    {
      v33 = *(_QWORD *)(v32 + 32);
      if ( v33 )
      {
        v36 = KiHwCountersCount;
        for ( k = 0; k < v36; ++k )
        {
          if ( (v33 & v5) != 0 )
          {
            *(_QWORD *)(v32 + 24LL * k + 48) = __readpmc(KiHwCounters[k]);
          }
          v5 *= 2LL;
        }
      }
      if ( (*(_DWORD *)(v32 + 16) & 1) != 0 )
      {
        ++*(_DWORD *)(v32 + 20);
        *(_QWORD *)v32 |= 1LL << *(_BYTE *)(a2 + 643);
      }
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v46 = *SchedulerAssist;
      do
      {
        v47 = v46;
        v46 = _InterlockedCompareExchange(SchedulerAssist, v46 & 0xFFDFFFFF, v46);
      }
      while ( v47 != v46 );
      if ( (v46 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    if ( (*(_BYTE *)(a2 + 2) & 4) == 0 )
    {
      goto LABEL_38;
    }
    v43 = *(_DWORD *)(a2 + 120);
    if ( (v43 & 0x800) == 0 )
    {
      if ( (v43 & 0x400) != 0
        || *(char *)(a2 + 195) >= 16
        || (v43 & 0x200) != 0
        || (v44 = *(_QWORD *)(a2 + 104)) == 0
        || (v45 = *(unsigned int *)(a1 + 216) + v44) == 0 )
      {
LABEL_38:
        if ( KiHgsPlusEnabled )
        {
          **(_QWORD **)(a2 + 1072) = __rdtsc();
          *(_QWORD *)(*(_QWORD *)(a2 + 1072) + 8LL) = 0LL;
        }
        goto LABEL_40;
      }
      while ( (*(_BYTE *)(v45 + 128) & 2) == 0 )
      {
        v45 = *(_QWORD *)(v45 + 440);
        if ( !v45 )
        {
          goto LABEL_38;
        }
      }
    }
    KiInsertDeferredPreemptionApc(a1, (struct _KTHREAD *)a2, 1);
    goto LABEL_38;
  }
  --*(_BYTE *)(a1 + 32);
  v38 = KeGetCurrentPrcb();
  v39 = (signed __int32 *)v38->SchedulerAssist;
  if ( v39 )
  {
    _m_prefetchw(v39);
    v48 = *v39;
    do
    {
      v49 = v48;
      v48 = _InterlockedCompareExchange(v39, v48 & 0xFFDFFFFF, v48);
    }
    while ( v49 != v48 );
    if ( (v48 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v38);
    }
  }
  _enable();
LABEL_40:
  if ( *(_BYTE *)(a1 + 6) )
  {
    *(_BYTE *)(a1 + 6) = 0;
    if ( a2 != *(_QWORD *)(a1 + 24) )
    {
      v71 = 0LL;
      if ( (KiTrapFeatures & 0x10) != 0 )
      {
        v59 = HalpDisableInterrupts();
        v61 = *(_DWORD *)(v60 + 168);
        v62 = v59;
        *(_DWORD *)(v60 + 168) = v61 | 4;
        if ( !v61 )
        {
          __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
        }
        if ( v62 )
        {
          _enable();
        }
      }
      v70 = 5;
      HalpInterruptSendIpi((__int64)&v70, 0x2Fu);
    }
  }
}
