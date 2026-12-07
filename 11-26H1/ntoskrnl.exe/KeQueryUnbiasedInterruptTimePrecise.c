/*
 * XREFs of KeQueryUnbiasedInterruptTimePrecise
 * Callers:
 *     IoDiskIoAttributionQuery
 *     MiAccumulateTimeBoundTime
 *     MiAdjustModifiedPageLoad
 *     MiCheckFreeModifiedReservations
 *     MiCheckTrimUnusedPageFileRegions
 *     MiDelayFaultingThread
 *     MiEmptyDecayClusterTimers
 *     MiFlushAllPages
 *     MiFlushAllPagesWorker
 *     MiGetSlabCurrentTime
 *     MiInitializeKernelStacks
 *     MiLogPeriodicTelemetry
 *     MiMeasureDemandCoalesceTimeBounds
 *     MiModwriterIssueWrite
 *     MiNoPagesLastChance
 *     MiPerformOnDemandLargePageCoalesce
 *     MiRebuildLargePagesThread
 *     MiRememberUnloadedDriver
 *     MiRetryFileOnlyFailedReapPages
 *     MiTrimAllWorkingSets
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiWriteComplete
 *     MmVerifierTrimMemory
 *     VmpAccessFault
 *     VmPinMemoryRanges
 *     VmpProcessInvalidateList
 *     VmpQueryAccessedState
 *     VmUnpinMemoryRanges
 * Callees:
 *     HalpTimerQueryCounterSafe
 *     HalpTimerScaleCounter
 */

ULONG64 __stdcall KeQueryUnbiasedInterruptTimePrecise(PULONG64 QpcTimeStamp)
{
  unsigned __int64 v1; // r8
  unsigned __int64 i; // rbx
  ULONG_PTR v3; // rbp
  unsigned __int64 v4; // rsi
  unsigned __int32 v5; // ecx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, __int64, unsigned __int64, __int64 *); // rax
  __int64 v10; // rax
  __int64 v11; // r15
  signed __int64 v12; // rdx
  unsigned __int64 v13; // r11
  unsigned __int128 v14; // rax
  unsigned __int64 v15; // r11
  unsigned __int32 v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 (__fastcall *v21)(__int64, __int64, unsigned __int64, __int64 *); // rax
  __int64 v22; // rdi
  __int64 v23; // rax
  unsigned __int64 v24; // r10
  signed __int64 v25; // r11
  int v26; // r9d
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r8
  __int64 CounterSafe; // rax
  __int64 v32; // r15
  signed __int64 v33; // rdx
  __int64 v34; // rdi
  __int64 v35; // rax
  unsigned __int64 v36; // r10
  signed __int64 v37; // r11
  int v38; // r9d
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // r8
  unsigned __int64 v42; // r8
  signed __int32 v43[8]; // [rsp+0h] [rbp-68h] BYREF

  while ( 1 )
  {
    for ( i = SharedUserData.TimeUpdateLock; (SharedUserData.TimeUpdateLock & 1) != 0; i = SharedUserData.TimeUpdateLock )
    {
      _mm_pause();
    }
    v3 = HalpPerformanceCounter;
    if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
    {
      v4 = 10000000LL;
      if ( HalpTimerReferencePage )
      {
        while ( 1 )
        {
          v17 = *(_DWORD *)(v3 + 188);
          v18 = (unsigned int)HalpTimerQueryCounterHandlerCount;
          if ( v17 < HalpTimerQueryCounterHandlerCount )
          {
            break;
          }
          v1 = 0LL;
          if ( HalpTimerQueryCounterHandlerCount )
          {
            while ( v3 != HalpTimerQueryCounterHandlers[2 * (unsigned int)v1 + 1] )
            {
              v1 = (unsigned int)(v1 + 1);
              if ( (unsigned int)v1 >= HalpTimerQueryCounterHandlerCount )
              {
                goto LABEL_26;
              }
            }
            if ( (unsigned int)v1 < HalpTimerQueryCounterHandlerCount
              && v17 != _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 188), v1, v17) )
            {
              continue;
            }
          }
LABEL_26:
          KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v3, *(int *)(v3 + 228));
        }
        v19 = v17;
        v20 = *(_QWORD *)(v3 + 72);
        v21 = (__int64 (__fastcall *)(__int64, __int64, unsigned __int64, __int64 *))HalpTimerQueryCounterHandlers[2 * v19];
        if ( (*(_DWORD *)(v3 + 224) & 0x10000) != 0 )
        {
          v18 = *(_DWORD *)(v3 + 80) * KeGetPcr()->Prcb.Number;
          v1 = (unsigned int)v18;
          v20 += (unsigned int)v18;
        }
        v13 = (((unsigned __int64)v21(v20, v18, v1, HalpTimerQueryCounterHandlers)
              * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
            + SharedUserData.QpcBias;
      }
      else
      {
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          CounterSafe = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
          v32 = *(_QWORD *)(v3 + 208);
          v33 = CounterSafe;
        }
        else
        {
          do
          {
            v32 = *(_QWORD *)(v3 + 208);
            do
            {
              v34 = *(_QWORD *)(v3 + 200);
              v35 = HalpTimerQueryCounterSafe(v3);
              v36 = v35;
              _InterlockedOr(v43, 0);
              v37 = *(_QWORD *)(v3 + 200);
            }
            while ( v34 != v37 );
          }
          while ( v32 != *(_QWORD *)(v3 + 208) );
          v38 = *(_DWORD *)(v3 + 220);
          v39 = v34 ^ v35;
          if ( _bittest64(&v39, (unsigned __int8)(v38 - 1)) )
          {
            v41 = -1LL;
            if ( v38 != 64 )
            {
              v41 = (1LL << v38) - 1;
            }
            v42 = v34 & v41;
            v33 = (v36 | v34 ^ v42) + (1LL << v38);
            if ( v36 >= v42 )
            {
              v33 = v36 | v34 ^ v42;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 200), v33, v37);
          }
          else
          {
            v40 = v38 == 64 ? -1LL : (1LL << v38) - 1;
            v33 = v36 | v34 & ~v40;
          }
        }
        v13 = HalpTimerScaleCounter(v32 + v33, *(_QWORD *)(v3 + 192), 10000000LL);
      }
    }
    else
    {
      v4 = *(_QWORD *)(HalpPerformanceCounter + 192);
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
      {
        while ( 1 )
        {
          v5 = *(_DWORD *)(v3 + 188);
          v6 = (unsigned int)HalpTimerQueryCounterHandlerCount;
          if ( v5 < HalpTimerQueryCounterHandlerCount )
          {
            break;
          }
          v1 = 0LL;
          if ( HalpTimerQueryCounterHandlerCount )
          {
            while ( v3 != HalpTimerQueryCounterHandlers[2 * (unsigned int)v1 + 1] )
            {
              v1 = (unsigned int)(v1 + 1);
              if ( (unsigned int)v1 >= HalpTimerQueryCounterHandlerCount )
              {
                goto LABEL_24;
              }
            }
            if ( (unsigned int)v1 < HalpTimerQueryCounterHandlerCount
              && v5 != _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 188), v1, v5) )
            {
              continue;
            }
          }
LABEL_24:
          KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v3, *(int *)(v3 + 228));
        }
        v7 = v5;
        v8 = *(_QWORD *)(v3 + 72);
        v9 = (__int64 (__fastcall *)(__int64, __int64, unsigned __int64, __int64 *))HalpTimerQueryCounterHandlers[2 * v7];
        if ( (*(_DWORD *)(v3 + 224) & 0x10000) != 0 )
        {
          v6 = *(_DWORD *)(v3 + 80) * KeGetPcr()->Prcb.Number;
          v1 = (unsigned int)v6;
          v8 += (unsigned int)v6;
        }
        v10 = v9(v8, v6, v1, HalpTimerQueryCounterHandlers);
        v11 = *(_QWORD *)(v3 + 208);
        v12 = v10;
      }
      else
      {
        do
        {
          v11 = *(_QWORD *)(v3 + 208);
          do
          {
            v22 = *(_QWORD *)(v3 + 200);
            v23 = HalpTimerQueryCounterSafe(v3);
            v24 = v23;
            _InterlockedOr(v43, 0);
            v25 = *(_QWORD *)(v3 + 200);
          }
          while ( v22 != v25 );
        }
        while ( v11 != *(_QWORD *)(v3 + 208) );
        v26 = *(_DWORD *)(v3 + 220);
        v27 = v22 ^ v23;
        if ( _bittest64(&v27, (unsigned __int8)(v26 - 1)) )
        {
          v30 = -1LL;
          if ( v26 != 64 )
          {
            v30 = (1LL << v26) - 1;
          }
          v1 = v22 & v30;
          v12 = (v24 | v22 ^ v1) + (1LL << v26);
          if ( v24 >= v1 )
          {
            v12 = v24 | v22 ^ v1;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 200), v12, v25);
        }
        else
        {
          v28 = v26 == 64 ? -1LL : (1LL << v26) - 1;
          v12 = v24 | v22 & ~v28;
        }
      }
      v13 = v11 + v12;
    }
    if ( v3 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
    {
      v29 = 10000000LL;
      if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) != 5 )
      {
        v29 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
      }
      v13 = HalpTimerScaleCounter(v13, v4, v29);
    }
    if ( SharedUserData.TimeUpdateLock == i )
    {
      break;
    }
    _mm_pause();
  }
  *((_QWORD *)&v14 + 1) = 0LL;
  *QpcTimeStamp = v13;
  if ( v13 > SharedUserData.BaselineInterruptTimeQpc )
  {
    v15 = v13 - SharedUserData.BaselineInterruptTimeQpc - 1;
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v15 <<= SharedUserData.QpcInterruptTimeIncrementShift;
    }
    v14 = v15 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
  }
  return *((_QWORD *)&v14 + 1) + *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
}
