/*
 * XREFs of EtwpGetLoggerTimeStamp
 * Callers:
 *     EtwpInitializeTimeStamp
 *     EtwpLogContextSwapEvent
 *     EtwpPrepareDirtyBuffer
 *     EtwpRelinquishCompressionTarget
 *     EtwpReserveTraceBuffer
 *     EtwpRotateCompressionTarget
 *     EtwSendTraceBuffer
 * Callees:
 *     EtwpGetHostPerfCounter
 *     HalpTimerQueryCounterSafe
 *     HalpTimerScaleCounter
 *     KeQueryPerformanceCounter
 */

unsigned __int64 __fastcall EtwpGetLoggerTimeStamp(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 i; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v4; // r15
  unsigned __int64 v5; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  ULONG_PTR v9; // rsi
  __int64 v10; // rbp
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  unsigned __int32 v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(__int64, unsigned __int64); // rax
  __int64 v17; // rax
  __int64 v18; // r14
  signed __int64 v19; // rdx
  unsigned __int64 v20; // r11
  unsigned __int64 v21; // rdx
  unsigned __int32 v22; // ecx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(__int64, unsigned __int64); // rax
  unsigned __int32 v26; // r9d
  unsigned __int32 v27; // r9d
  __int64 v28; // rdi
  __int64 v29; // rax
  unsigned __int64 v30; // r10
  signed __int64 v31; // r11
  int v32; // r9d
  __int64 v33; // rax
  __int64 v34; // r8
  unsigned __int64 v35; // r8
  __int64 CounterSafe; // rax
  __int64 v37; // r14
  signed __int64 v38; // rdx
  __int64 v39; // rdi
  __int64 v40; // rax
  unsigned __int64 v41; // r10
  signed __int64 v42; // r11
  int v43; // r9d
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  unsigned __int64 v47; // r8
  signed __int32 v48[8]; // [rsp+0h] [rbp-58h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 )
  {
    v7 = v1 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          __fastfail(0x3Du);
        }
        return __rdtsc();
      }
      else
      {
        return EtwpGetHostPerfCounter();
      }
    }
    else
    {
      v9 = HalpPerformanceCounter;
      v10 = 10000000LL;
      if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
      {
        v11 = 10000000LL;
        if ( HalpTimerReferencePage )
        {
          v21 = (unsigned __int64)HalpTimerQueryCounterHandlers;
          while ( 1 )
          {
            v22 = *(_DWORD *)(v9 + 188);
            if ( v22 < HalpTimerQueryCounterHandlerCount )
            {
              break;
            }
            v27 = 0;
            if ( HalpTimerQueryCounterHandlerCount )
            {
              while ( v9 != HalpTimerQueryCounterHandlers[2 * v27 + 1] )
              {
                if ( ++v27 >= HalpTimerQueryCounterHandlerCount )
                {
                  goto LABEL_34;
                }
              }
              if ( v27 < HalpTimerQueryCounterHandlerCount
                && v22 != _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 188), v27, v22) )
              {
                continue;
              }
            }
LABEL_34:
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v9, *(int *)(v9 + 228));
          }
          v23 = v22;
          v24 = *(_QWORD *)(v9 + 72);
          v25 = (__int64 (__fastcall *)(__int64, unsigned __int64))HalpTimerQueryCounterHandlers[2 * v23];
          if ( (*(_DWORD *)(v9 + 224) & 0x10000) != 0 )
          {
            v21 = *(_DWORD *)(v9 + 80) * KeGetPcr()->Prcb.Number;
            v24 += (unsigned int)v21;
          }
          v20 = (((unsigned __int64)v25(v24, v21) * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
              + SharedUserData.QpcBias;
        }
        else
        {
          if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
          {
            CounterSafe = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
            v37 = *(_QWORD *)(v9 + 208);
            v38 = CounterSafe;
          }
          else
          {
            do
            {
              v37 = *(_QWORD *)(v9 + 208);
              do
              {
                v39 = *(_QWORD *)(v9 + 200);
                v40 = HalpTimerQueryCounterSafe(v9);
                v41 = v40;
                _InterlockedOr(v48, 0);
                v42 = *(_QWORD *)(v9 + 200);
              }
              while ( v39 != v42 );
            }
            while ( v37 != *(_QWORD *)(v9 + 208) );
            v43 = *(_DWORD *)(v9 + 220);
            v44 = v39 ^ v40;
            if ( _bittest64(&v44, (unsigned __int8)(v43 - 1)) )
            {
              v46 = -1LL;
              if ( v43 != 64 )
              {
                v46 = (1LL << v43) - 1;
              }
              v47 = v39 & v46;
              v38 = (v41 | v39 ^ v47) + (1LL << v43);
              if ( v41 >= v47 )
              {
                v38 = v41 | v39 ^ v47;
              }
              _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 200), v38, v42);
            }
            else
            {
              if ( v43 == 64 )
              {
                v45 = -1LL;
              }
              else
              {
                v45 = (1LL << v43) - 1;
              }
              v38 = v41 | v39 & ~v45;
            }
          }
          v20 = HalpTimerScaleCounter(v37 + v38, *(_QWORD *)(v9 + 192), 10000000LL);
        }
      }
      else
      {
        v11 = *(_QWORD *)(HalpPerformanceCounter + 192);
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          v12 = (unsigned __int64)HalpTimerQueryCounterHandlers;
          while ( 1 )
          {
            v13 = *(_DWORD *)(v9 + 188);
            if ( v13 < HalpTimerQueryCounterHandlerCount )
            {
              break;
            }
            v26 = 0;
            if ( HalpTimerQueryCounterHandlerCount )
            {
              while ( v9 != HalpTimerQueryCounterHandlers[2 * v26 + 1] )
              {
                if ( ++v26 >= HalpTimerQueryCounterHandlerCount )
                {
                  goto LABEL_32;
                }
              }
              if ( v26 < HalpTimerQueryCounterHandlerCount
                && v13 != _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 188), v26, v13) )
              {
                continue;
              }
            }
LABEL_32:
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v9, *(int *)(v9 + 228));
          }
          v14 = v13;
          v15 = *(_QWORD *)(v9 + 72);
          v16 = (__int64 (__fastcall *)(__int64, unsigned __int64))HalpTimerQueryCounterHandlers[2 * v14];
          if ( (*(_DWORD *)(v9 + 224) & 0x10000) != 0 )
          {
            v12 = *(_DWORD *)(v9 + 80) * KeGetPcr()->Prcb.Number;
            v15 += (unsigned int)v12;
          }
          v17 = v16(v15, v12);
          v18 = *(_QWORD *)(v9 + 208);
          v19 = v17;
        }
        else
        {
          do
          {
            v18 = *(_QWORD *)(v9 + 208);
            do
            {
              v28 = *(_QWORD *)(v9 + 200);
              v29 = HalpTimerQueryCounterSafe(v9);
              v30 = v29;
              _InterlockedOr(v48, 0);
              v31 = *(_QWORD *)(v9 + 200);
            }
            while ( v28 != v31 );
          }
          while ( v18 != *(_QWORD *)(v9 + 208) );
          v32 = *(_DWORD *)(v9 + 220);
          v33 = v28 ^ v29;
          if ( _bittest64(&v33, (unsigned __int8)(v32 - 1)) )
          {
            v34 = -1LL;
            if ( v32 != 64 )
            {
              v34 = (1LL << v32) - 1;
            }
            v35 = v28 & v34;
            v19 = (v30 | v28 ^ v35) + (1LL << v32);
            if ( v30 >= v35 )
            {
              v19 = v30 | v28 ^ v35;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 200), v19, v31);
          }
          else if ( v32 == 64 )
          {
            v19 = v30;
          }
          else
          {
            v19 = v30 | v28 & ~((1LL << v32) - 1);
          }
        }
        v20 = v18 + v19;
      }
      if ( v9 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
      {
        if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) != 5 )
        {
          v10 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
        }
        return HalpTimerScaleCounter(v20, v11, v10);
      }
      return v20;
    }
  }
  else
  {
    while ( 1 )
    {
      for ( i = SharedUserData.TimeUpdateLock; (SharedUserData.TimeUpdateLock & 1) != 0; i = SharedUserData.TimeUpdateLock )
      {
        _mm_pause();
      }
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      if ( SharedUserData.TimeUpdateLock == i )
      {
        break;
      }
      _mm_pause();
    }
    v4 = 0LL;
    if ( PerformanceCounter.QuadPart > SharedUserData.BaselineSystemTimeQpc )
    {
      v5 = PerformanceCounter.QuadPart - SharedUserData.BaselineSystemTimeQpc - 1;
      if ( SharedUserData.QpcSystemTimeIncrementShift )
      {
        v5 <<= SharedUserData.QpcSystemTimeIncrementShift;
      }
      v4 = (v5 * (unsigned __int128)SharedUserData.QpcSystemTimeIncrement) >> 64;
    }
    return v4 + *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
}
