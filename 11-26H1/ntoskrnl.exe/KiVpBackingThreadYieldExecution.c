/*
 * XREFs of KiVpBackingThreadYieldExecution
 * Callers:
 *     KeYieldExecution
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeQueryPerformanceCounter
 *     KeYieldProcessorEx
 *     KiProcessDeferredReadyList
 *     KiSetPriorityBoost
 */

char __fastcall KiVpBackingThreadYieldExecution(__int64 a1)
{
  char v1; // di
  __int64 v2; // rsi
  LARGE_INTEGER PerformanceCounter; // rax
  signed __int64 v4; // rdx
  LARGE_INTEGER v5; // r12
  unsigned int v6; // ebp
  LARGE_INTEGER *i; // rbx
  unsigned __int64 QuadPart; // r13
  __int64 v9; // r8
  unsigned int v11; // [rsp+70h] [rbp+8h] BYREF
  struct _SINGLE_LIST_ENTRY v12; // [rsp+78h] [rbp+10h] BYREF

  v1 = 1;
  v12.Next = 0LL;
  if ( ++*(_DWORD *)(a1 + 1160) >= (unsigned int)KiSchedulerAssistYieldCounterThreshold )
  {
    v2 = *(_QWORD *)(a1 + 544);
    *(_DWORD *)(a1 + 1160) = 0;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v4 = *(_QWORD *)(v2 + 248);
    v5 = PerformanceCounter;
    if ( PerformanceCounter.QuadPart >= v4
      && v4 == _InterlockedCompareExchange64(
                 (volatile signed __int64 *)(v2 + 248),
                 PerformanceCounter.QuadPart + KiSchedulerAssistYieldBoostPeriod,
                 v4) )
    {
      v6 = 0;
      ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v2 + 64));
      for ( i = *(LARGE_INTEGER **)(v2 + 48); i != (LARGE_INTEGER *)(v2 + 48); i = (LARGE_INTEGER *)i->QuadPart )
      {
        if ( (i[-80].LowPart & 0x400000) != 0
          && SBYTE3(i[-71].QuadPart) < KiVpThreadSystemWorkPriority
          && BYTE4(i[-47].QuadPart) != 5 )
        {
          QuadPart = i[-86].QuadPart;
          v11 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&i[-87], 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v11);
            }
            while ( i[-87].QuadPart );
          }
          if ( (i[-80].LowPart & 0x400000) != 0
            && SBYTE3(i[-71].QuadPart) < KiVpThreadSystemWorkPriority
            && BYTE4(i[-47].QuadPart) != 5 )
          {
            ++v6;
            KiSetPriorityBoost(
              &v12,
              (unsigned __int64)&i[-95],
              (unsigned __int64 *)(unsigned int)KiVpThreadSystemWorkPriority,
              QuadPart,
              KiLockQuantumTarget);
            ++i[50].HighPart;
            i[51] = v5;
          }
          i[-87].QuadPart = 0LL;
        }
      }
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v2 + 64));
      if ( v6 )
      {
        LOBYTE(v9) = 2;
        KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v12, v9);
        ++*(_DWORD *)(v2 + 244);
        _InterlockedAdd(&KiSchedulerAssistYieldBoostStats, 1u);
        _InterlockedAdd(&dword_140FC241C, v6);
      }
      return 0;
    }
  }
  return v1;
}
