/*
 * XREFs of HalpFindTimer
 * Callers:
 *     HalpInitializeTimers
 *     HalpTimerConfigureQpcBypass
 *     HalpTimerFindBestAlwaysOnTimer
 *     HalpTimerFindIdealClockSource
 *     HalpTimerFindIdealPerformanceCounterSource
 *     HalpTimerFindIdealScalingSource
 *     HalpTimerFindIdealWatchdog
 *     HalpTimerInitializeEarlyStallSource
 *     HalpTimerInitializeHypervisorTimer
 *     HalpTimerMeasureProcessorsWorker
 *     HalpTimerQueryCycleCounter
 *     HalpTimerSaveProcessorFrequency
 *     HalpTimerSelectRoles
 *     HalpTscAdvSynchLeader
 *     HalpTscSynchronization
 * Callees:
 *     <none>
 */

ULONG_PTR *__fastcall HalpFindTimer(int a1, int a2, int a3, int a4, char a5)
{
  ULONG_PTR *v9; // r8
  ULONG_PTR *v10; // rdx
  ULONG_PTR *v11; // rbp
  ULONG_PTR *v12; // r11
  ULONG_PTR *v13; // r10
  int v14; // ecx
  int v15; // r10d
  ULONG_PTR v16; // rax
  ULONG_PTR v17; // rcx

  if ( !(_DWORD)HalpRegisteredTimerCount )
  {
    return 0LL;
  }
  v9 = (ULONG_PTR *)HalpRegisteredTimers;
  v10 = 0LL;
  while ( v9 != &HalpRegisteredTimers )
  {
    v11 = v9;
    v12 = v9;
    v13 = v9;
    v9 = (ULONG_PTR *)*v9;
    v14 = *((_DWORD *)v11 + 46);
    if ( ((a5 & 4) == 0 || (v14 & 0x100) == 0)
      && (v14 & 1) == 0
      && ((a5 & 1) != 0 || (v14 & 4) == 0)
      && (!a1 || a1 == *((_DWORD *)v11 + 57)) )
    {
      v15 = *((_DWORD *)v13 + 56);
      if ( (v15 & a3) == 0 && (a2 & v15) == a2 && (!a4 || (v15 & a4) != 0) )
      {
        if ( !v10 )
        {
          goto LABEL_15;
        }
        v16 = v10[24];
        v17 = v11[24];
        if ( (a5 & 2) == 0 )
        {
          if ( v17 > v16 )
          {
            v10 = v12;
          }
          continue;
        }
        if ( v17 < v16 )
        {
LABEL_15:
          v10 = v12;
        }
      }
    }
  }
  if ( (a5 & 4) != 0 )
  {
    if ( v10 )
    {
      *((_DWORD *)v10 + 46) |= 0x100u;
    }
  }
  return v10;
}
