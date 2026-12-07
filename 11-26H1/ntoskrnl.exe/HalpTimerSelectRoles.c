/*
 * XREFs of HalpTimerSelectRoles
 * Callers:
 *     HalpInitializeTimers
 * Callees:
 *     HalpFindTimer
 *     HalpQueryMaximumRegisteredProcessorCount
 *     HalpTimerFindBestAlwaysOnTimer
 *     HalpTimerFindIdealClockSource
 *     HalpTimerFindIdealPerformanceCounterSource
 *     HalpTimerFindIdealScalingSource
 *     HalpTimerFindIdealWatchdog
 *     HalpTimerInitialize
 *     HalpTimerMeasureFrequencies
 *     HalpTimerPropagateQpcBiasUpdate
 *     HalpTimerSetProblemEx
 *     HalpTimerStopProfileInterrupt
 *     HalpVpptTimerRegister
 */

__int64 HalpTimerSelectRoles()
{
  ULONG_PTR *IdealScalingSource; // rax
  __int64 v1; // rbx
  ULONG_PTR IdealClockSource; // rax
  ULONG_PTR v3; // rbx
  ULONG_PTR *IdealPerformanceCounterSource; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  ULONG_PTR *Timer; // rax
  __int64 v8; // rbx
  ULONG_PTR *BestAlwaysOnTimer; // rax
  ULONG_PTR v10; // rbx
  ULONG_PTR v11; // rcx
  ULONG_PTR *v12; // rax
  int v13; // eax
  ULONG_PTR *v14; // rax
  ULONG_PTR *v15; // rax
  ULONG_PTR v16; // rbx
  ULONG_PTR *v17; // rbx
  ULONG_PTR *v18; // rax
  __int64 v19; // rbx
  ULONG_PTR *IdealWatchdog; // rax
  __int64 v21; // rbx

  while ( !HalpTimerFrequenciesMeasured )
  {
    IdealScalingSource = HalpTimerFindIdealScalingSource();
    v1 = (__int64)IdealScalingSource;
    if ( !IdealScalingSource )
    {
      HalpTimerLastProblem = 19;
      return 3221225473LL;
    }
    if ( (int)HalpTimerInitialize((ULONG_PTR)IdealScalingSource) >= 0 )
    {
      HalpTimerMeasureFrequencies(v1);
      HalpTimerFrequenciesMeasured = 1;
    }
  }
  while ( !HalpClockTimer )
  {
    IdealClockSource = HalpTimerFindIdealClockSource();
    v3 = IdealClockSource;
    if ( !IdealClockSource )
    {
      HalpTimerLastProblem = 20;
      return 3221225473LL;
    }
    if ( (int)HalpTimerInitialize(IdealClockSource) >= 0 )
    {
      *(_DWORD *)(v3 + 184) |= 4u;
      HalpClockTimer = v3;
      goto LABEL_10;
    }
  }
  do
  {
LABEL_10:
    if ( HalpPerformanceCounter
      && (*(_DWORD *)(HalpPerformanceCounter + 184) & 4) != 0
      && HalpPerformanceCounter != HalpClockTimer )
    {
      goto LABEL_16;
    }
    IdealPerformanceCounterSource = HalpTimerFindIdealPerformanceCounterSource();
    v5 = (__int64)IdealPerformanceCounterSource;
    if ( !IdealPerformanceCounterSource )
    {
      HalpTimerLastProblem = 21;
      return 3221225473LL;
    }
  }
  while ( (int)HalpTimerInitialize((ULONG_PTR)IdealPerformanceCounterSource) < 0 );
  HalpPerformanceCounter = v5;
  HalpTimerPropagateQpcBiasUpdate(v5);
  *(_DWORD *)(v5 + 184) |= 4u;
LABEL_16:
  v6 = HalpStallCounter;
  if ( (*(_DWORD *)(HalpStallCounter + 224) & 0x2000) != 0 || HalpStallCounter == HalpClockTimer )
  {
    v6 = HalpPerformanceCounter;
    HalpStallCounter = HalpPerformanceCounter;
  }
  else
  {
    *(_DWORD *)(HalpStallCounter + 184) |= 4u;
  }
  if ( v6 != HalpOriginalStallTimer )
  {
    *(_DWORD *)(HalpOriginalStallTimer + 184) |= 4u;
  }
  if ( !HalpAuxiliaryCounter )
  {
    Timer = HalpFindTimer(15, 1048578, 24576, 0, 0);
    v8 = (__int64)Timer;
    if ( Timer )
    {
      if ( Timer[24] <= 0x3B9ACA00 && (int)HalpTimerInitialize((ULONG_PTR)Timer) >= 0 )
      {
        *(_DWORD *)(v8 + 184) |= 4u;
        HalpAuxiliaryCounter = v8;
      }
    }
  }
  while ( !HalpAlwaysOnTimer )
  {
    if ( (*(_DWORD *)(HalpClockTimer + 224) & 0x8000) != 0 )
    {
      break;
    }
    BestAlwaysOnTimer = HalpTimerFindBestAlwaysOnTimer(0);
    v10 = (ULONG_PTR)BestAlwaysOnTimer;
    if ( !BestAlwaysOnTimer )
    {
      break;
    }
    if ( (int)HalpTimerInitialize((ULONG_PTR)BestAlwaysOnTimer) >= 0 )
    {
      *(_DWORD *)(v10 + 184) |= 4u;
      HalpAlwaysOnTimer = v10;
      break;
    }
  }
  v11 = HalpClockTimer;
  if ( (*(_DWORD *)(HalpClockTimer + 224) & 1) == 0 )
  {
    if ( (int)HalpVpptTimerRegister((_DWORD *)HalpClockTimer, 0) < 0 )
    {
      v12 = 0LL;
      HalpClockTimer = 0LL;
    }
    else
    {
      v12 = HalpFindTimer(12, 32, 0, 3840, 0);
      HalpClockTimer = (ULONG_PTR)v12;
      if ( v12 )
      {
        v13 = HalpTimerInitialize((ULONG_PTR)v12);
        v11 = HalpClockTimer;
        if ( v13 < 0 )
        {
          HalpTimerSetProblemEx(HalpClockTimer, 20, 2, (__int64)"minkernel\\hals\\lib\\timers\\common\\timer.c", 0xD5Eu);
          return 3221225473LL;
        }
        *(_DWORD *)(HalpClockTimer + 184) |= 4u;
        goto LABEL_38;
      }
    }
    HalpTimerSetProblemEx((__int64)v12, 20, 1, (__int64)"minkernel\\hals\\lib\\timers\\common\\timer.c", 0xD52u);
    return 3221225473LL;
  }
LABEL_38:
  if ( HalpAlwaysOnTimer && (*(_DWORD *)(HalpAlwaysOnTimer + 224) & 1) == 0 && (*(_DWORD *)(v11 + 224) & 1) != 0 )
  {
    if ( (int)HalpVpptTimerRegister((_DWORD *)HalpAlwaysOnTimer, 1) < 0 )
    {
      HalpAlwaysOnTimer = 0LL;
    }
    else
    {
      v14 = HalpFindTimer(12, 32, 0, 3840, 0);
      HalpAlwaysOnTimer = (ULONG_PTR)v14;
      if ( v14 )
      {
        *((_DWORD *)v14 + 46) |= 4u;
        goto LABEL_44;
      }
    }
    HalpTimerLastProblem = 33;
    return 3221225473LL;
  }
LABEL_44:
  while ( !HalpAlwaysOnCounter
       && ((*(_DWORD *)(HalpPerformanceCounter + 224) & 0x8000) == 0
        || (*(_DWORD *)(HalpStallCounter + 224) & 0x8000) == 0) )
  {
    v15 = HalpTimerFindBestAlwaysOnTimer(1);
    v16 = (ULONG_PTR)v15;
    if ( !v15 )
    {
      break;
    }
    if ( (int)HalpTimerInitialize((ULONG_PTR)v15) >= 0 )
    {
      *(_DWORD *)(v16 + 184) |= 4u;
      HalpAlwaysOnCounter = v16;
      break;
    }
  }
  while ( !HalpProfileTimer && HalpProfileInterface == &DefaultProfileInterface )
  {
    v17 = HalpFindTimer(0, 65, 0, 3840, 0);
    if ( !v17
      && ((unsigned int)HalpQueryMaximumRegisteredProcessorCount() != 1
       || (v17 = HalpFindTimer(0, 64, 0, 3840, 0)) == 0LL) )
    {
      HalpTimerLastProblem = 23;
      break;
    }
    if ( (int)HalpTimerInitialize((ULONG_PTR)v17) >= 0 )
    {
      *((_DWORD *)v17 + 46) |= 4u;
      HalpProfileTimer = (__int64)v17;
      HalpTimerStopProfileInterrupt();
      break;
    }
  }
  if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 1) != 0 )
  {
    while ( !HalpFallbackPerformanceCounter )
    {
      v18 = HalpTimerFindIdealPerformanceCounterSource();
      v19 = (__int64)v18;
      if ( !v18 )
      {
        HalpTimerLastProblem = 22;
        break;
      }
      if ( (int)HalpTimerInitialize((ULONG_PTR)v18) >= 0 )
      {
        *(_DWORD *)(v19 + 184) |= 4u;
        HalpFallbackPerformanceCounter = v19;
        break;
      }
    }
  }
  if ( !HalpTimerWatchdogDisable )
  {
    IdealWatchdog = HalpTimerFindIdealWatchdog();
    v21 = (__int64)IdealWatchdog;
    if ( IdealWatchdog )
    {
      if ( (int)HalpTimerInitialize((ULONG_PTR)IdealWatchdog) >= 0 )
      {
        *(_DWORD *)(v21 + 184) |= 4u;
        HalpWatchdogTimer = v21;
      }
    }
  }
  return 0LL;
}
