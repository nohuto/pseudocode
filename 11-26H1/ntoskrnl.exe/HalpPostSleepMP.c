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

LARGE_INTEGER __fastcall HalpPostSleepMP(int a1, __int64 a2)
{
  LARGE_INTEGER PerformanceCounter; // rsi
  bool IsReferenceTscConfigured; // di
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  LARGE_INTEGER result; // rax
  int v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h]

  v10 = a2;
  v9 = a1;
  PerformanceCounter.QuadPart = 0LL;
  LODWORD(v10) = KeGetCurrentPrcb()->Number;
  if ( !(_DWORD)v10 )
  {
    qword_140F892D8 = KeQueryPerformanceCounter(0LL).QuadPart;
  }
  if ( (_DWORD)v10 )
  {
    HalpInterruptReinitializeThisProcessor();
    while ( (_DWORD)v10 != HalpBarrier )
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
    HalpInterruptEnablePerformanceEvents(0LL);
  }
  IsReferenceTscConfigured = HalpHvIsReferenceTscConfigured();
  if ( !(_DWORD)v10 )
  {
    dword_140E3EF50 = 0;
    dword_140E3EF3C = a1 - 1;
    qword_140E3EF48 = (__int64)&dword_140E3EF00;
    dword_140E3EF00 = 0;
    if ( !IsReferenceTscConfigured )
    {
      HalpTscInitializeSynchronizationContext((__int64)&Argument, 0, 0LL, &v9);
    }
  }
  _InterlockedIncrement(&HalpBarrier);
  while ( HalpBarrier != a1 )
  {
    ;
  }
  if ( !(_DWORD)v10 && HalpHvWheaEnlightenedCpuManager && HalpMceEnabled )
  {
    HalpHvSetMachineCheckHandlerState();
  }
  if ( !(_DWORD)v10 )
  {
    HalpSetResumeTime(0LL, 1);
  }
  HalpTimerMarkWake();
  v6 = (unsigned int)v10;
  if ( !(_DWORD)v10 )
  {
    qword_140F892E0 = KeQueryPerformanceCounter(0LL).QuadPart;
  }
  HalpTimerRestoreProcessorCounter(v6, v5);
  if ( !(_DWORD)v10 )
  {
    qword_140F892E8 = KeQueryPerformanceCounter(0LL).QuadPart;
  }
  if ( !(_DWORD)v10 )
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
  while ( dword_140E3EF04 < (int)v10 )
  {
    ;
  }
  if ( !(_DWORD)v10 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  HalpMcUpdateMicrocode();
  if ( !(_DWORD)v10 )
  {
    qword_140F892F0 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart;
  }
  HalpErrataApplyPerProcessor();
  _InterlockedIncrement(&dword_140E3EF04);
  while ( dword_140E3EF04 != a1 )
  {
    ;
  }
  HalpRestartProfiling(v7);
  HalpInterruptEnableNmi();
  KeLoadMTRR((__int64)&unk_140E3EF38);
  if ( !IsReferenceTscConfigured )
  {
    HalpTscSynchronizationWorker((ULONG_PTR)&Argument);
  }
  HalpMcaResumeProcessorConfig(1);
  result.QuadPart = (unsigned int)v10;
  if ( !(_DWORD)v10 )
  {
    result = KeQueryPerformanceCounter(0LL);
    qword_140F892F8 = result.QuadPart;
  }
  return result;
}
