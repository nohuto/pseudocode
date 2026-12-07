/*
 * XREFs of EtwpGetPerfCounter
 * Callers:
 *     EtwGetKernelTraceTimestamp
 *     HvcallFastExtended
 *     HvcallInitiateHypercall
 *     HvlFlushRangeListTb
 *     HvlpFastFlushAddressSpaceTb
 *     HvlUpdatePerformanceStateCountersForLp
 *     KiExecuteAllDpcs
 *     KiIpiProcessRequest
 *     KiIpiSendRequest
 *     KiLoadDirectoryTableBase
 *     MiIssueHardFault
 *     WmiGetClock
 * Callees:
 *     HalpTimerQueryCounterSafe
 *     HalpTimerScaleCounter
 */

unsigned __int64 EtwpGetPerfCounter()
{
  ULONG_PTR v0; // rsi
  __int64 v1; // rbp
  unsigned __int64 v2; // rbx
  unsigned __int32 v3; // edx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r14
  signed __int64 v7; // rdx
  unsigned __int64 v8; // r11
  unsigned __int32 v10; // edx
  __int64 v11; // rcx
  unsigned __int32 v12; // r9d
  unsigned __int32 v13; // r9d
  __int64 v14; // rdi
  __int64 v15; // rax
  unsigned __int64 v16; // r9
  signed __int64 v17; // r11
  int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // r10
  unsigned __int64 v21; // r10
  __int64 CounterSafe; // rax
  __int64 v23; // r14
  signed __int64 v24; // rdx
  __int64 v25; // rdi
  __int64 v26; // rax
  unsigned __int64 v27; // r9
  signed __int64 v28; // r11
  int v29; // r8d
  __int64 v30; // rax
  __int64 v31; // r10
  unsigned __int64 v32; // r10
  __int64 v33; // rdx
  signed __int32 v34[8]; // [rsp+0h] [rbp-58h] BYREF

  v0 = HalpPerformanceCounter;
  v1 = 10000000LL;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    v2 = 10000000LL;
    if ( HalpTimerReferencePage )
    {
      while ( 1 )
      {
        v10 = *(_DWORD *)(v0 + 188);
        if ( v10 < HalpTimerQueryCounterHandlerCount )
        {
          break;
        }
        v13 = 0;
        if ( HalpTimerQueryCounterHandlerCount )
        {
          while ( v0 != HalpTimerQueryCounterHandlers[2 * v13 + 1] )
          {
            if ( ++v13 >= HalpTimerQueryCounterHandlerCount )
            {
              goto LABEL_18;
            }
          }
          if ( v13 < HalpTimerQueryCounterHandlerCount
            && v10 != _InterlockedCompareExchange((volatile signed __int32 *)(v0 + 188), v13, v10) )
          {
            continue;
          }
        }
LABEL_18:
        KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v0, *(int *)(v0 + 228));
      }
      v11 = *(_QWORD *)(v0 + 72);
      if ( (*(_DWORD *)(v0 + 224) & 0x10000) != 0 )
      {
        v11 += *(_DWORD *)(v0 + 80) * KeGetPcr()->Prcb.Number;
      }
      v8 = (((unsigned __int64)((__int64 (__fastcall *)(__int64))HalpTimerQueryCounterHandlers[2 * v10])(v11)
           * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
         + SharedUserData.QpcBias;
    }
    else
    {
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
      {
        CounterSafe = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
        v23 = *(_QWORD *)(v0 + 208);
        v24 = CounterSafe;
      }
      else
      {
        do
        {
          v23 = *(_QWORD *)(v0 + 208);
          do
          {
            v25 = *(_QWORD *)(v0 + 200);
            v26 = HalpTimerQueryCounterSafe(v0);
            v27 = v26;
            _InterlockedOr(v34, 0);
            v28 = *(_QWORD *)(v0 + 200);
          }
          while ( v25 != v28 );
        }
        while ( v23 != *(_QWORD *)(v0 + 208) );
        v29 = *(_DWORD *)(v0 + 220);
        v30 = v25 ^ v26;
        if ( _bittest64(&v30, (unsigned __int8)(v29 - 1)) )
        {
          v31 = -1LL;
          if ( v29 != 64 )
          {
            v31 = (1LL << v29) - 1;
          }
          v32 = v25 & v31;
          v24 = (v27 | v25 ^ v32) + (1LL << v29);
          if ( v27 >= v32 )
          {
            v24 = v27 | v25 ^ v32;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v0 + 200), v24, v28);
        }
        else
        {
          if ( v29 == 64 )
          {
            v33 = -1LL;
          }
          else
          {
            v33 = (1LL << v29) - 1;
          }
          v24 = v27 | v25 & ~v33;
        }
      }
      v8 = HalpTimerScaleCounter(v23 + v24, *(_QWORD *)(v0 + 192), 10000000LL);
    }
  }
  else
  {
    v2 = *(_QWORD *)(HalpPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
    {
      while ( 1 )
      {
        v3 = *(_DWORD *)(v0 + 188);
        if ( v3 < HalpTimerQueryCounterHandlerCount )
        {
          break;
        }
        v12 = 0;
        if ( HalpTimerQueryCounterHandlerCount )
        {
          while ( v0 != HalpTimerQueryCounterHandlers[2 * v12 + 1] )
          {
            if ( ++v12 >= HalpTimerQueryCounterHandlerCount )
            {
              goto LABEL_16;
            }
          }
          if ( v12 < HalpTimerQueryCounterHandlerCount
            && v3 != _InterlockedCompareExchange((volatile signed __int32 *)(v0 + 188), v12, v3) )
          {
            continue;
          }
        }
LABEL_16:
        KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v0, *(int *)(v0 + 228));
      }
      v4 = *(_QWORD *)(v0 + 72);
      if ( (*(_DWORD *)(v0 + 224) & 0x10000) != 0 )
      {
        v4 += *(_DWORD *)(v0 + 80) * KeGetPcr()->Prcb.Number;
      }
      v5 = ((__int64 (__fastcall *)(__int64))HalpTimerQueryCounterHandlers[2 * v3])(v4);
      v6 = *(_QWORD *)(v0 + 208);
      v7 = v5;
    }
    else
    {
      do
      {
        v6 = *(_QWORD *)(v0 + 208);
        do
        {
          v14 = *(_QWORD *)(v0 + 200);
          v15 = HalpTimerQueryCounterSafe(v0);
          v16 = v15;
          _InterlockedOr(v34, 0);
          v17 = *(_QWORD *)(v0 + 200);
        }
        while ( v14 != v17 );
      }
      while ( v6 != *(_QWORD *)(v0 + 208) );
      v18 = *(_DWORD *)(v0 + 220);
      v19 = v14 ^ v15;
      if ( _bittest64(&v19, (unsigned __int8)(v18 - 1)) )
      {
        v20 = -1LL;
        if ( v18 != 64 )
        {
          v20 = (1LL << v18) - 1;
        }
        v21 = v14 & v20;
        v7 = (v16 | v14 ^ v21) + (1LL << v18);
        if ( v16 >= v21 )
        {
          v7 = v16 | v14 ^ v21;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v0 + 200), v7, v17);
      }
      else if ( v18 == 64 )
      {
        v7 = v16;
      }
      else
      {
        v7 = v16 | v14 & ~((1LL << v18) - 1);
      }
    }
    v8 = v6 + v7;
  }
  if ( v0 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
  {
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) != 5 )
    {
      v1 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    }
    return HalpTimerScaleCounter(v8, v2, v1);
  }
  return v8;
}
