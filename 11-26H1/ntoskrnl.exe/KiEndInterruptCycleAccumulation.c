/*
 * XREFs of KiEndInterruptCycleAccumulation
 * Callers:
 *     KiChainedDispatch
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiIpiInterruptDispatchTrap
 *     KiIsrLinkageDispatchTrap
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterruptDispatchTrap
 *     KiVmbusInterruptDispatch
 * Callees:
 *     HalRequestSoftwareInterrupt
 *     KeQueryPerformanceCounter
 */

char __fastcall KiEndInterruptCycleAccumulation(__int64 a1, unsigned __int8 a2)
{
  LARGE_INTEGER PerformanceCounter; // rax
  char v5; // cl
  unsigned int v6; // r11d
  LARGE_INTEGER v7; // rsi
  LARGE_INTEGER v8; // rdx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r14
  __int64 v11; // rbp
  __int64 v12; // rdi
  unsigned __int128 v13; // rax
  LARGE_INTEGER v14; // r8
  int v15; // edx
  struct _KTHREAD *CurrentThread; // r10
  UCHAR Size; // r9
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // r8d
  unsigned int i; // edx
  __int64 v22; // rcx
  _BYTE *SchedulerAssist; // rax
  char v24; // al
  _QWORD *SparePtr; // rdi
  __int64 v26; // r10
  unsigned int v27; // esi
  __int64 v28; // r9
  bool v30; // zf

  if ( *(_BYTE *)(a1 + 32) != 1 )
  {
    goto LABEL_31;
  }
  if ( *(_BYTE *)(a1 + 34652) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v5 = *(_BYTE *)(a1 + 172);
    v6 = 0;
    v7 = PerformanceCounter;
    v8 = PerformanceCounter;
    if ( v5 )
    {
      v8.QuadPart = PerformanceCounter.QuadPart << v5;
    }
    v9 = *(_QWORD *)(a1 + 34680);
    v10 = PerformanceCounter.QuadPart - v9;
    v11 = ((unsigned __int64)v8.QuadPart * (unsigned __int128)*(unsigned __int64 *)(a1 + 176)) >> 64;
    v12 = v11 - *(_QWORD *)(a1 + 34560);
    if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
    {
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v13 = (v9 << SharedUserData.QpcInterruptTimeIncrementShift)
            * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v14.QuadPart = v7.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v13 = v9 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v14 = v7;
      }
      v15 = ((unsigned __int64)(((((unsigned __int64)v14.QuadPart
                                 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                               * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          - ((unsigned __int64)((*((unsigned __int64 *)&v13 + 1)
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      if ( v15 )
      {
        *(_DWORD *)(a1 + 34500) += v15;
        *(_DWORD *)(a1 + 34512) += v15;
      }
    }
  }
  else
  {
    v6 = 0;
    v7.QuadPart = 0LL;
    v11 = 0LL;
    v10 = 0LL;
    v12 = 0LL;
  }
  *(_QWORD *)(a1 + 34688) += v10;
  *(_QWORD *)(a1 + 34808) += v12;
  *(LARGE_INTEGER *)(a1 + 34680) = v7;
  *(_QWORD *)(a1 + 34560) = v11;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 2LL) & 0x72) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    Size = CurrentThread->Header.Size;
    if ( (Size & 0x20) != 0 )
    {
      v18 = *(_QWORD *)(a1 + 35392);
      if ( v18 && (v19 = *(_QWORD *)(a1 + 35400)) != 0 )
      {
        v20 = *(_DWORD *)(v19 + 148);
        if ( v20 == -1 )
        {
          v20 = *(_DWORD *)(v19 + 160);
        }
        else if ( v20 >= *(_DWORD *)(v18 + 536) )
        {
          v20 = *(_DWORD *)(v18 + 536);
        }
      }
      else
      {
        v20 = 100;
      }
      for ( i = 0; i < 3; ++i )
      {
        if ( v20 <= *(unsigned __int16 *)(a1 + 2LL * i + 35604) )
        {
          break;
        }
      }
      v22 = 8 * ((*(_BYTE *)(a1 + 35488) != 0) + 2LL * i) + 34816;
      *(_QWORD *)(v22 + a1) += v12;
    }
    if ( (Size & 0x40) != 0 )
    {
      SchedulerAssist = CurrentThread->SchedulerAssist;
      if ( SchedulerAssist )
      {
        SchedulerAssist[64] = 1;
      }
    }
    v24 = 0;
    *(_BYTE *)(a1 + 32) = 0;
    if ( (Size & 2) != 0 )
    {
      SparePtr = CurrentThread->WaitBlock[0].SparePtr;
      v26 = SparePtr[4];
      if ( v26 )
      {
        v27 = KiHwCountersCount;
        v28 = 1LL;
        if ( KiHwCountersCount )
        {
          do
          {
            if ( (v26 & v28) != 0 )
            {
              SparePtr[3 * v6 + 6] = __readpmc(KiHwCounters[v6]);
            }
            v28 *= 2LL;
            ++v6;
          }
          while ( v6 < v27 );
          v24 = *(_BYTE *)(a1 + 32);
        }
      }
    }
  }
  else
  {
LABEL_31:
    v24 = *(_BYTE *)(a1 + 32) - 1;
    *(_BYTE *)(a1 + 32) = v24;
  }
  if ( v24 )
  {
    return 0;
  }
  if ( !*(_BYTE *)(a1 + 6) )
  {
    return 0;
  }
  v30 = *(_BYTE *)(a1 + 7) == 0;
  *(_BYTE *)(a1 + 6) = 0;
  if ( !v30 )
  {
    return 0;
  }
  if ( a2 < 2u )
  {
    return 1;
  }
  HalRequestSoftwareInterrupt(2);
  return 0;
}
