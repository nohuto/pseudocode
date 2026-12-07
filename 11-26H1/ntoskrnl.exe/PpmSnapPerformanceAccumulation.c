/*
 * XREFs of PpmSnapPerformanceAccumulation
 * Callers:
 *     PpmCapturePerformanceDistributionCallback
 *     PpmGetThroughputInfoCallback
 *     PpmPerfSnapDeliveredPerformance
 *     PpmResetPerfTimes
 * Callees:
 *     __security_check_cookie
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     memset_0
 *     PpmGetIdleGenerationCounter
 *     PpmGetPmcCounters
 *     PpmUpdatePerformanceFeedback
 *     PpmUpdateTimeAccumulation
 */

char __fastcall PpmSnapPerformanceAccumulation(
        LARGE_INTEGER *a1,
        unsigned __int8 a2,
        char a3,
        char a4,
        __int64 a5,
        LARGE_INTEGER *a6)
{
  signed __int64 IdleGenerationCounter; // r13
  LARGE_INTEGER PerformanceCounter; // rsi
  ULONG v10; // ebp
  LARGE_INTEGER *v11; // r14
  char result; // al
  __int64 v13; // rdx
  __int64 v14; // r8
  LARGE_INTEGER v15; // r8
  LARGE_INTEGER v16; // r10
  __int64 QuadPart; // rax
  __int64 v18; // r9
  unsigned int LowPart; // ebp
  __int64 i; // rcx
  unsigned int j; // r9d
  unsigned int k; // r8d
  unsigned int v23; // r10d
  unsigned int v24; // r11d
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rax
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v31; // eax
  signed __int32 v32; // ett
  __int128 v35; // [rsp+38h] [rbp-60h] BYREF
  __int64 v36; // [rsp+48h] [rbp-50h] BYREF

  v36 = 0LL;
  v35 = 0LL;
  if ( a3 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    IdleGenerationCounter = PpmGetIdleGenerationCounter((__int64)a1);
    if ( !IdleGenerationCounter )
    {
      return 0;
    }
  }
  else
  {
    IdleGenerationCounter = 0LL;
    _disable();
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    PpmUpdateTimeAccumulation((__int64)a1, PerformanceCounter.QuadPart, 1);
  }
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  *(_OWORD *)(a5 + 32) = 0LL;
  *(_QWORD *)(a5 + 48) = 0LL;
  if ( a6 )
  {
    LowPart = a6[6].LowPart;
    memset_0(a6, 0, (int)(112 * LowPart + 56));
    a6[6].LowPart = LowPart;
    a6[1].QuadPart = a1[4325].QuadPart + a1[4351].QuadPart;
    for ( i = 0LL; i != 4; ++i )
    {
      a6[i + 2] = a1[i + 4321];
    }
    for ( j = 0; j < 7; ++j )
    {
      for ( k = 0; k < 2; ++k )
      {
        v23 = 0;
        if ( LowPart )
        {
          v24 = k + 2 * j;
          do
          {
            v25 = v23 + KiHgsPlusConfiguration * v24;
            v26 = v23 + a6[6].LowPart * v24;
            ++v23;
            a6[v26 + 7] = *(LARGE_INTEGER *)(a1[4326].QuadPart + 8 * v25);
          }
          while ( v23 < LowPart );
        }
      }
    }
  }
  if ( !a3 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v31 = *SchedulerAssist;
      do
      {
        v32 = v31;
        v31 = _InterlockedCompareExchange(SchedulerAssist, v31 & 0xFFDFFFFF, v31);
      }
      while ( v32 != v31 );
      if ( (v31 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
  }
  v10 = a1[4406].LowPart;
  v11 = (LARGE_INTEGER *)&v35;
  if ( v10 != 3 )
  {
    v11 = 0LL;
  }
  result = PpmUpdatePerformanceFeedback((__int64)a1, a2, a3, 0, (__int64)v11);
  if ( result )
  {
    if ( a4 )
    {
      LOBYTE(v14) = 1;
      LOBYTE(v13) = a3;
      PpmGetPmcCounters((__int64)a1, v13, v14);
    }
    if ( v11 )
    {
      PerformanceCounter = *v11;
      v27 = (__int64)&v35 + 8;
      if ( v10 != 3 )
      {
        v27 = 8LL;
      }
      v15 = *(LARGE_INTEGER *)v27;
      v28 = (__int64)&v36;
      if ( v10 != 3 )
      {
        v28 = 16LL;
      }
      v16 = *(LARGE_INTEGER *)v28;
    }
    else
    {
      v15 = a1[4378];
      v16 = a1[4390];
      if ( PerformanceCounter.QuadPart <= (unsigned __int64)a1[4383].QuadPart )
      {
        PerformanceCounter = a1[4383];
      }
    }
    if ( a1[4391].QuadPart )
    {
      QuadPart = a1[4396].QuadPart;
    }
    else if ( a1[4392].QuadPart )
    {
      QuadPart = a1[4397].QuadPart;
    }
    else
    {
      QuadPart = 100 * a1[4394].QuadPart;
    }
    *(_QWORD *)(a5 + 24) = QuadPart;
    if ( a1[4392].QuadPart )
    {
      QuadPart = a1[4397].QuadPart;
    }
    *(_QWORD *)(a5 + 32) = QuadPart;
    *(LARGE_INTEGER *)(a5 + 40) = a1[4399];
    *(LARGE_INTEGER *)(a5 + 16) = a1[4404];
    *(_DWORD *)(a5 + 48) = a1[1819].HighPart;
    if ( a3 )
    {
      if ( IdleGenerationCounter != PpmGetIdleGenerationCounter((__int64)a1) )
      {
        return 0;
      }
      if ( !v11 )
      {
        v15.QuadPart += PerformanceCounter.QuadPart - v18;
      }
    }
    *(LARGE_INTEGER *)a5 = PerformanceCounter;
    *(_QWORD *)(a5 + 8) = PerformanceCounter.QuadPart - v15.QuadPart;
    if ( a6 )
    {
      *a6 = v16;
    }
    return 1;
  }
  return result;
}
