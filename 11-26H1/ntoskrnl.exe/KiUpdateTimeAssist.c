/*
 * XREFs of KiUpdateTimeAssist
 * Callers:
 *     KeClockInterruptNotify
 *     KeResumeClockTimerFromIdle
 *     KeSynchronizeTimeToQpc
 * Callees:
 *     KeQueryPerformanceCounter
 *     KeYieldProcessorEx
 *     KiComputeNewSystemTime
 *     RtlWriteAcquireTickLock
 *     RtlWriteTryAcquireTickLock
 */

unsigned __int64 __fastcall KiUpdateTimeAssist(LARGE_INTEGER *a1, char a2, __int64 *a3, volatile unsigned __int64 *a4)
{
  volatile unsigned __int64 *v4; // r14
  signed __int64 *v5; // rdi
  __int64 *v6; // r12
  __int64 *v8; // rsi
  signed __int64 v9; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  unsigned __int128 v13; // rax
  unsigned __int64 v14; // rbp
  LARGE_INTEGER v15; // r10
  __int64 v16; // rax
  unsigned __int64 v17; // r10
  __int64 v18; // r9
  __int64 v19; // r11
  unsigned __int64 v20; // rdx
  unsigned __int128 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned __int64 result; // rax
  __int64 v25; // r9
  __int64 v26; // rdx
  volatile unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rdx
  _KSCHEDULING_GROUP_POLICY v29; // [rsp+78h] [rbp+10h] BYREF
  __int64 *v30; // [rsp+80h] [rbp+18h]
  volatile unsigned __int64 *v31; // [rsp+88h] [rbp+20h]

  v31 = a4;
  v30 = a3;
  v4 = a4;
  v5 = (signed __int64 *)(MmWriteableSharedUserData + 832);
  v29.Value = 0;
  v6 = a3;
  if ( a2 )
  {
    goto LABEL_14;
  }
  v8 = &KiInterruptTimeErrorAccumulator;
  if ( KiTimeUpdateTryAcquireTickLock )
  {
    v8 = 0LL;
  }
  do
  {
    while ( 1 )
    {
      v9 = *v5;
      if ( (*v5 & 1) == 0 )
      {
        break;
      }
      _mm_pause();
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v11 = 0LL;
    if ( PerformanceCounter.QuadPart > SharedUserData.BaselineInterruptTimeQpc )
    {
      v12 = PerformanceCounter.QuadPart - SharedUserData.BaselineInterruptTimeQpc;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v12 <<= SharedUserData.QpcInterruptTimeIncrementShift;
      }
      v13 = v12 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v11 = *((_QWORD *)&v13 + 1);
      if ( v8 )
      {
        *v8 += v13;
        if ( *v8 < (unsigned __int64)v13 )
        {
          v11 = *((_QWORD *)&v13 + 1) + 1LL;
        }
      }
    }
    v14 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + v11;
  }
  while ( *v5 != v9 );
  v4 = v31;
  v6 = v30;
  if ( v11 > KiTimeUpdateTolerance )
  {
    if ( KiTimeUpdateTryAcquireTickLock )
    {
      while ( !RtlWriteTryAcquireTickLock(v5) )
      {
        while ( (*v5 & 1) != 0 )
        {
          KeYieldProcessorEx(&v29);
        }
        *v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart >= v14 )
        {
          goto LABEL_29;
        }
      }
      goto LABEL_15;
    }
LABEL_14:
    RtlWriteAcquireTickLock(v5);
LABEL_15:
    if ( a1 )
    {
      v15 = *a1;
    }
    else
    {
      v15 = KeQueryPerformanceCounter(0LL);
    }
    v16 = KiComputeNewSystemTime(v15.QuadPart);
    v18 = 0LL;
    v19 = v16;
    if ( v17 > SharedUserData.BaselineInterruptTimeQpc )
    {
      v20 = v17 - SharedUserData.BaselineInterruptTimeQpc;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v20 <<= SharedUserData.QpcInterruptTimeIncrementShift;
      }
      v21 = v20 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v18 = *((_QWORD *)&v21 + 1);
      KiInterruptTimeErrorAccumulator += v21;
      if ( KiInterruptTimeErrorAccumulator < (unsigned __int64)v21 )
      {
        v18 = *((_QWORD *)&v21 + 1) + 1LL;
      }
    }
    *v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + v18;
    *(_DWORD *)(MmWriteableSharedUserData + 28) = HIDWORD(v19);
    *(_QWORD *)(MmWriteableSharedUserData + 20) = v19;
    v22 = *v6;
    *(_DWORD *)(MmWriteableSharedUserData + 16) = HIDWORD(*v6);
    *(_QWORD *)(MmWriteableSharedUserData + 8) = v22;
    *(_QWORD *)(MmWriteableSharedUserData + 840) = v17;
    *(_QWORD *)(MmWriteableSharedUserData + 848) = v17;
    v23 = (unsigned int)KiTickOffset - v18;
    *v4 = SharedUserData.TickCountQuad;
    if ( v23 <= 0 )
    {
      v25 = KeMaximumIncrement + v23;
      if ( v25 <= 0 )
      {
        v28 = (unsigned __int64)(((unsigned __int64)-v25
                                * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount;
        LODWORD(v23) = v25 + KeMaximumIncrement * (v28 + 1);
        v26 = v28 + 2;
      }
      else
      {
        v26 = 1LL;
        LODWORD(v23) = KeMaximumIncrement + v23;
      }
      v27 = SharedUserData.TickCountQuad + v26;
      *v4 = v27;
      *(_DWORD *)(MmWriteableSharedUserData + 808) = HIDWORD(v27);
      *(_QWORD *)(MmWriteableSharedUserData + 800) = v27;
    }
    result = *v5 + 1;
    KiTickOffset = v23;
    *v5 = result;
    return result;
  }
  *v30 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
LABEL_29:
  result = SharedUserData.TickCountQuad;
  *v4 = SharedUserData.TickCountQuad;
  return result;
}
