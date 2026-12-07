/*
 * XREFs of KiStartThreadCycleAccumulation
 * Callers:
 *     KeResumeThreadCycleAccumulation
 *     KeUpdateThreadTag
 *     KiGroupSchedulingGenerationEnd
 *     KiResumeThreadCycleAccumulation
 *     KiRetireDpcList
 *     KiSearchForNewThread
 * Callees:
 *     HalpTimerQueryCounterSafe
 *     HalpTimerScaleCounter
 *     HalRequestSoftwareInterrupt
 */

void __fastcall KiStartThreadCycleAccumulation(__int64 a1, __int64 a2, __int64 i)
{
  unsigned int v3; // ebp
  char v4; // r15
  __int64 v7; // r14
  ULONG_PTR v8; // r15
  __int64 v9; // r12
  unsigned __int64 v10; // rbx
  unsigned __int32 v11; // ecx
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64, unsigned __int64); // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r12
  signed __int64 v16; // rdx
  unsigned __int64 v17; // rdi
  char v18; // cl
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rbx
  __int64 v22; // r12
  __int64 v23; // r11
  unsigned __int128 v24; // rax
  unsigned __int64 v25; // r8
  int v26; // edx
  int v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // rax
  unsigned int v30; // r8d
  unsigned int j; // edx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // r10
  __int64 v35; // r9
  bool v36; // zf
  unsigned int v37; // r11d
  unsigned __int32 v38; // ecx
  __int64 (__fastcall *v39)(__int64, _QWORD, __int64, unsigned __int64); // rax
  __int64 v40; // rcx
  __int64 v41; // rdi
  __int64 v42; // rax
  unsigned __int64 v43; // r10
  signed __int64 v44; // r11
  int v45; // r9d
  __int64 v46; // rax
  __int64 v47; // r8
  unsigned __int64 v48; // r8
  __int64 CounterSafe; // rax
  __int64 v50; // r10
  signed __int64 v51; // rdx
  int v52; // ecx
  __int64 v53; // rdi
  unsigned __int64 v54; // r11
  int v55; // r9d
  unsigned __int64 v56; // rax
  __int64 v57; // r8
  unsigned __int64 v58; // r8
  __int64 v59; // rdx
  signed __int32 v60[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v61; // [rsp+70h] [rbp+8h]
  char v62; // [rsp+80h] [rbp+18h]
  signed __int64 v63; // [rsp+88h] [rbp+20h]

  v62 = i;
  v3 = 0;
  v4 = i;
  v7 = 1LL;
  if ( *(_BYTE *)(a1 + 34652) )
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
          v38 = *(_DWORD *)(v8 + 188);
          if ( v38 < HalpTimerQueryCounterHandlerCount )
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
            || v38 == _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 188), i, v38) )
          {
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v8, *(int *)(v8 + 228));
          }
        }
        v39 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned __int64))HalpTimerQueryCounterHandlers[2 * v38];
        if ( (*(_DWORD *)(v8 + 224) & 0x10000) != 0 )
        {
          v40 = *(_QWORD *)(v8 + 72) + *(_DWORD *)(v8 + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v40 = *(_QWORD *)(v8 + 72);
        }
        v17 = (((unsigned __int64)v39(v40, (unsigned int)HalpTimerQueryCounterHandlerCount, i, 0x140000000uLL)
              * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
            + SharedUserData.QpcBias;
      }
      else
      {
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          CounterSafe = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
          v50 = *(_QWORD *)(v8 + 208);
          v51 = CounterSafe;
        }
        else
        {
          do
          {
            v61 = *(_QWORD *)(v8 + 208);
            do
            {
              v53 = *(_QWORD *)(v8 + 200);
              v54 = HalpTimerQueryCounterSafe(v8);
              _InterlockedOr(v60, 0);
              v63 = *(_QWORD *)(v8 + 200);
            }
            while ( v53 != v63 );
            v50 = v61;
          }
          while ( v61 != *(_QWORD *)(v8 + 208) );
          v55 = *(_DWORD *)(v8 + 220);
          v56 = v53 ^ v54;
          if ( _bittest64((const __int64 *)&v56, (unsigned __int8)(v55 - 1)) )
          {
            v57 = -1LL;
            if ( v55 != 64 )
            {
              v57 = (1LL << v55) - 1;
            }
            v58 = v53 & v57;
            v51 = (v54 | v53 ^ v58) + (1LL << v55);
            if ( v54 >= v58 )
            {
              v51 = v54 | v53 ^ v58;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 200), v51, v63);
          }
          else
          {
            if ( v55 == 64 )
            {
              v59 = -1LL;
            }
            else
            {
              v59 = (1LL << v55) - 1;
            }
            v51 = v54 | v53 & ~v59;
          }
        }
        v17 = HalpTimerScaleCounter(v50 + v51, *(_QWORD *)(v8 + 192), 10000000LL);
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
        v12 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned __int64))HalpTimerQueryCounterHandlers[2 * v11];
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
            v41 = *(_QWORD *)(v8 + 200);
            v42 = HalpTimerQueryCounterSafe(v8);
            v43 = v42;
            _InterlockedOr(v60, 0);
            v44 = *(_QWORD *)(v8 + 200);
          }
          while ( v41 != v44 );
        }
        while ( v15 != *(_QWORD *)(v8 + 208) );
        v45 = *(_DWORD *)(v8 + 220);
        v46 = v41 ^ v42;
        if ( _bittest64(&v46, (unsigned __int8)(v45 - 1)) )
        {
          v47 = -1LL;
          if ( v45 != 64 )
          {
            v47 = (1LL << v45) - 1;
          }
          v48 = v41 & v47;
          v16 = (v43 | v41 ^ v48) + (1LL << v45);
          if ( v43 >= v48 )
          {
            v16 = v43 | v41 ^ v48;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 200), v16, v44);
        }
        else if ( v45 == 64 )
        {
          v16 = v43;
        }
        else
        {
          v16 = v43 | v41 & ~((1LL << v45) - 1);
        }
      }
      v17 = v15 + v16;
      v9 = 10000000LL;
    }
    if ( v8 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
    {
      if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) != 5 )
      {
        v9 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
      }
      v17 = HalpTimerScaleCounter(v17, v10, v9);
    }
    v18 = *(_BYTE *)(a1 + 172);
    v19 = v17;
    if ( v18 )
    {
      v19 = v17 << v18;
    }
    v20 = *(_QWORD *)(a1 + 34680);
    v21 = v17 - v20;
    v22 = (v19 * (unsigned __int128)*(unsigned __int64 *)(a1 + 176)) >> 64;
    v23 = v22 - *(_QWORD *)(a1 + 34560);
    if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
    {
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v24 = (v20 << SharedUserData.QpcInterruptTimeIncrementShift)
            * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v25 = v17 << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v24 = v20 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v25 = v17;
      }
      v26 = ((unsigned __int64)((((v25 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                               * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          - ((unsigned __int64)((*((unsigned __int64 *)&v24 + 1)
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      if ( v26 )
      {
        if ( v62 != 0 )
        {
          v52 = v26 + *(_DWORD *)(a1 + 34500);
          *(_DWORD *)(a1 + 34508) += v26;
          *(_DWORD *)(a1 + 34500) = v52;
        }
        else if ( !v62 || -(v62 != 0) == 1 )
        {
          v27 = v26 + *(_DWORD *)(a1 + 34500);
          *(_DWORD *)(a1 + 34512) += v26;
          *(_DWORD *)(a1 + 34500) = v27;
        }
      }
    }
    v4 = v62;
  }
  else
  {
    v17 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v21 = 0LL;
  }
  *(_QWORD *)(a1 + 34688) += v21;
  *(_QWORD *)(a1 + 34808) += v23;
  if ( (*(_BYTE *)(a2 + 2) & 0x20) != 0 )
  {
    v28 = *(_QWORD *)(a1 + 35392);
    if ( v28 && (v29 = *(_QWORD *)(a1 + 35400)) != 0 )
    {
      v30 = *(_DWORD *)(v29 + 148);
      if ( v30 == -1 )
      {
        v30 = *(_DWORD *)(v29 + 160);
      }
      else if ( v30 >= *(_DWORD *)(v28 + 536) )
      {
        v30 = *(_DWORD *)(v28 + 536);
      }
    }
    else
    {
      v30 = 100;
    }
    for ( j = 0; j < 3; ++j )
    {
      if ( v30 <= *(unsigned __int16 *)(a1 + 2LL * j + 35604) )
      {
        break;
      }
    }
    v32 = 8 * ((*(_BYTE *)(a1 + 35488) != 0) + 2LL * j) + 34816;
    *(_QWORD *)(v32 + a1) += v23;
  }
  if ( (*(_BYTE *)(a2 + 2) & 0x40) != 0 )
  {
    v33 = *(_QWORD *)(a2 + 968);
    if ( v33 )
    {
      *(_BYTE *)(v33 + 64) = 1;
    }
  }
  *(_QWORD *)(a1 + 34680) = v17;
  *(_QWORD *)(a1 + 34560) = v22;
  if ( (*(_BYTE *)(a2 + 2) & 2) != 0 )
  {
    v34 = *(_QWORD *)(a2 + 360);
    v35 = *(_QWORD *)(v34 + 32);
    if ( v35 )
    {
      v37 = KiHwCountersCount;
      if ( KiHwCountersCount )
      {
        do
        {
          if ( (v35 & v7) != 0 )
          {
            *(_QWORD *)(v34 + 24LL * v3 + 48) = __readpmc(KiHwCounters[v3]);
          }
          v7 *= 2LL;
          ++v3;
        }
        while ( v3 < v37 );
      }
    }
  }
  v36 = *(_BYTE *)(a1 + 6) == 0;
  *(_BYTE *)(a1 + 32) = 0;
  if ( !v36 )
  {
    *(_BYTE *)(a1 + 6) = 0;
    if ( !v4 )
    {
      HalRequestSoftwareInterrupt(2);
    }
  }
}
