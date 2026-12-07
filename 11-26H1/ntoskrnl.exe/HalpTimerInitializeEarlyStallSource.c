/*
 * XREFs of HalpTimerInitializeEarlyStallSource
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     Feature_Servicing_HalAbnormalResetDetection__private_IsEnabledDeviceUsageNoInline
 *     HalpFindTimer
 *     HalpTimerInitialize
 *     HalpTimerRegisterBuiltinPluginsCommon
 *     HalpTimerSetProblemEx
 */

__int64 __fastcall HalpTimerInitializeEarlyStallSource(__int64 a1)
{
  __int64 v2; // rax
  int v3; // r10d
  ULONG_PTR *Timer; // rax
  __int64 v5; // rbx
  unsigned __int64 v6; // rcx

  LODWORD(HalpRegisteredTimerCount) = 0;
  qword_140FBE928 = (__int64)&HalpRegisteredTimers;
  HalpRegisteredTimers = (ULONG_PTR)&HalpRegisteredTimers;
  HalpTimerLoaderBlock = a1;
  if ( (unsigned int)Feature_Servicing_HalAbnormalResetDetection__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a1 )
    {
      v2 = *(_QWORD *)(a1 + 240);
      if ( v2 )
      {
        if ( *(_DWORD *)(v2 + 2808) && *(_DWORD *)(v2 + 2812) )
        {
          HalpWatchdogAbnormalResetDetected = 1;
        }
      }
    }
  }
  v3 = HalpTimerRegisterBuiltinPluginsCommon(0);
  if ( v3 >= 0 )
  {
    if ( (_DWORD)HalpRegisteredTimerCount && (Timer = HalpFindTimer(0, 2, 0, 0, 1), (v5 = (__int64)Timer) != 0) )
    {
      HalpPerformanceCounter = (ULONG_PTR)Timer;
      HalpStallCounter = (__int64)Timer;
      v3 = HalpTimerInitialize((ULONG_PTR)Timer);
      if ( v3 >= 0 )
      {
        *(_DWORD *)(v5 + 184) &= ~4u;
        if ( *(_QWORD *)(v5 + 192) )
        {
          HalpTimerProcessorFrequencyKnown = 1;
        }
        else
        {
          *(_DWORD *)(v5 + 184) |= 8u;
          v6 = *(_QWORD *)(*(_QWORD *)(a1 + 240) + 2496LL);
          *(_QWORD *)(v5 + 192) = v6;
          if ( v6 < 0x3E8 )
          {
            *(_QWORD *)(v5 + 192) = 15625000LL;
            HalpTimerSetProblemEx(v5, 40, 0, (__int64)"minkernel\\hals\\lib\\timers\\common\\timer.c", 0x4C3u);
          }
        }
      }
    }
    else
    {
      v3 = -1073741823;
      HalpTimerLastProblem = 21;
    }
  }
  else
  {
    HalpTimerLastProblem = 14;
  }
  return (unsigned int)v3;
}
