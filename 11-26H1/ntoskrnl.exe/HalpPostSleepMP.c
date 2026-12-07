/*
 * XREFs of HalpPostSleepMP
 * Callers:
 *     HaliAcpiSleep
 * Callees:
 *     HalpErrataApplyPerProcessor
 *     HalpHvIsReferenceTscConfigured
 *     HalpHvSetMachineCheckHandlerState
 *     HalpInterruptEnableNmi
 *     HalpInterruptEnablePerformanceEvents
 *     HalpInterruptReinitializeThisProcessor
 *     HalpInterruptRestoreClock
 *     HalpMcaResumeProcessorConfig
 *     HalpMcUpdateMicrocode
 *     HalpRestartProfiling
 *     HalpSetResumeTime
 *     HalpTimerMarkWake
 *     HalpTimerReinitializeThisProcessor
 *     HalpTimerRestoreProcessorCounter
 *     HalpTscInitializeSynchronizationContext
 *     HalpTscSynchronizationWorker
 *     KeLoadMTRR
 *     KeQueryPerformanceCounter
 */

LARGE_INTEGER __fastcall HalpPostSleepMP(int a1, __int64 a2, __int64 a3)
{
  struct _KPRCB *CurrentPrcb; // rax
  LARGE_INTEGER PerformanceCounter; // rsi
  __int64 Number; // rdx
  bool IsReferenceTscConfigured; // di
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  LARGE_INTEGER result; // rax
  int v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 v13; // [rsp+38h] [rbp+10h]

  v13 = a2;
  v12 = a1;
  CurrentPrcb = KeGetCurrentPrcb();
  PerformanceCounter.QuadPart = 0LL;
  Number = CurrentPrcb->Number;
  LODWORD(v13) = CurrentPrcb->Number;
  if ( !(_DWORD)v13 )
  {
    qword_140F892D8 = KeQueryPerformanceCounter(0LL).QuadPart;
  }
  if ( (_DWORD)v13 )
  {
    HalpInterruptReinitializeThisProcessor();
    while ( (_DWORD)v13 != HalpBarrier )
    {
      _mm_pause();
    }
    __writecr8(0xFuLL);
    HalpTimerReinitializeThisProcessor();
  }
  if ( (HalpFeatureBits & 0xC) != 0 )
  {
    HalpMcaResumeProcessorConfig(0);
  }
  if ( (HalpFeatureBits & 1) != 0 )
  {
    HalpInterruptEnablePerformanceEvents(0LL, Number, a3);
  }
  IsReferenceTscConfigured = HalpHvIsReferenceTscConfigured();
  if ( !(_DWORD)v13 )
  {
    dword_140E3EF50 = 0;
    dword_140E3EF3C = a1 - 1;
    qword_140E3EF48 = (__int64)&dword_140E3EF00;
    dword_140E3EF00 = 0;
    if ( !IsReferenceTscConfigured )
    {
      HalpTscInitializeSynchronizationContext((__int64)&Argument, 0, 0LL, &v12);
    }
  }
  _InterlockedIncrement(&HalpBarrier);
  while ( HalpBarrier != a1 )
  {
    ;
  }
  if ( !(_DWORD)v13 && HalpHvWheaEnlightenedCpuManager && HalpMceEnabled )
  {
    HalpHvSetMachineCheckHandlerState();
  }
  if ( !(_DWORD)v13 )
  {
    HalpSetResumeTime(0LL, 1);
  }
  HalpTimerMarkWake();
  v9 = (unsigned int)v13;
  if ( !(_DWORD)v13 )
  {
    qword_140F892E0 = KeQueryPerformanceCounter(0LL).QuadPart;
  }
  HalpTimerRestoreProcessorCounter(v9, v8);
  if ( !(_DWORD)v13 )
  {
    qword_140F892E8 = KeQueryPerformanceCounter(0LL).QuadPart;
  }
  if ( !(_DWORD)v13 )
  {
    SystemPowerPhase = 1;
    HalpSetResumeTime(0LL, 2);
    HalpInterruptRestoreClock();
    HalpHiberInProgress = 0;
    dword_140E3EF04 = 0;
  }
  _InterlockedIncrement(&dword_140E3EF50);
  while ( dword_140E3EF50 != a1 )
  {
    ;
  }
  while ( dword_140E3EF04 < (int)v13 )
  {
    ;
  }
  if ( !(_DWORD)v13 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  HalpMcUpdateMicrocode();
  if ( !(_DWORD)v13 )
  {
    qword_140F892F0 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart;
  }
  HalpErrataApplyPerProcessor();
  _InterlockedIncrement(&dword_140E3EF04);
  while ( dword_140E3EF04 != a1 )
  {
    ;
  }
  HalpRestartProfiling(v10);
  HalpInterruptEnableNmi();
  KeLoadMTRR((__int64)&unk_140E3EF38);
  if ( !IsReferenceTscConfigured )
  {
    HalpTscSynchronizationWorker((ULONG_PTR)&Argument);
  }
  HalpMcaResumeProcessorConfig(1);
  result.QuadPart = (unsigned int)v13;
  if ( !(_DWORD)v13 )
  {
    result = KeQueryPerformanceCounter(0LL);
    qword_140F892F8 = result.QuadPart;
  }
  return result;
}
