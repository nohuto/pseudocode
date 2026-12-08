/*
 * XREFs of HalpInterruptReinitialize
 * Callers:
 *     HalpAcpiPostSleep
 * Callees:
 *     HalGetProcessorIdByNtNumber
 *     HalpDisableInterrupts
 *     HalpInterruptControllerInUse
 *     HalpInterruptInitializeController
 *     HalpInterruptStartBlockedProcessors
 *     HalpIommuInitializeAll
 *     HalStartDynamicProcessor
 *     HalStartNextProcessor
 *     KeGetProcessorIndexFromNumber
 *     KeQueryPerformanceCounter
 *     KiRaiseIrqlProcessIrqlFlags
 */

LARGE_INTEGER __fastcall HalpInterruptReinitialize(int a1)
{
  LARGE_INTEGER PerformanceCounter; // rax
  ULONG_PTR v3; // rdi
  LARGE_INTEGER v4; // rbx
  int v5; // eax
  ULONG_PTR v6; // rsi
  ULONG_PTR BugCheckParameter4; // r11
  LARGE_INTEGER v8; // rbx
  __int64 v9; // r8
  int v10; // eax
  unsigned __int8 CurrentIrql; // cl
  bool v12; // r12
  LARGE_INTEGER v13; // rbx
  int started; // r14d
  unsigned int v15; // esi
  unsigned int i; // edi
  ULONG_PTR v17; // r15
  unsigned int v18; // esi
  unsigned int j; // edi
  ULONG_PTR v20; // r14
  ULONG ProcessorIndexFromNumber; // eax
  ULONG_PTR v22; // rbp
  LARGE_INTEGER result; // rax

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v3 = HalpRegisteredInterruptControllers;
  v4 = PerformanceCounter;
  while ( (ULONG_PTR *)v3 != &HalpRegisteredInterruptControllers )
  {
    v5 = *(_DWORD *)(v3 + 248);
    v6 = *(_QWORD *)v3;
    if ( (v5 & 1) != 0 )
    {
      *(_DWORD *)(v3 + 248) = v5 & 0xFFFFFFFE;
      if ( (int)HalpInterruptInitializeController(v3) < 0 )
      {
        if ( HalpInterruptControllerInUse(v3) )
        {
          KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, v3, BugCheckParameter4);
        }
      }
    }
    v3 = v6;
  }
  qword_140F892B8 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - v4.QuadPart;
  v8 = KeQueryPerformanceCounter(0LL);
  v10 = HalpIommuInitializeAll(1, 0LL, v9);
  if ( v10 < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x500uLL, v10, 0LL, 0LL);
  }
  qword_140F892C0 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - v8.QuadPart;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  v12 = HalpDisableInterrupts();
  v13 = KeQueryPerformanceCounter(0LL);
  if ( (a1 & 0x10000) != 0 )
  {
    started = 0;
    v15 = HalpInterruptProcessorsStarted - HalpInterruptDynamicProcessorCount;
    if ( HalpInterruptBlockedProcessors )
    {
      HalpInterruptStartBlockedProcessors(0);
    }
    for ( i = 1; i < v15; ++i )
    {
      v17 = HalpInterruptProcessorState + ((unsigned __int64)i << 6);
      if ( (int)HalGetProcessorIdByNtNumber(i) >= 0 )
      {
        started = HalStartNextProcessor((const void *)(HalpHiberProcState + 1632LL * i), i, 0);
      }
      if ( started != 4 )
      {
        KeBugCheckEx(0x5Cu, 0x2001uLL, i, (unsigned int)HalpInterruptProcessorCount, v17);
      }
    }
    v18 = HalpInterruptDynamicProcessorCount;
    for ( j = 0; j < v18; ++j )
    {
      v20 = HalpInterruptDynamicProcessorState + ((unsigned __int64)j << 6);
      ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)(v20 + 16));
      v22 = ProcessorIndexFromNumber;
      if ( (unsigned int)HalStartDynamicProcessor(
                           (const void *)(HalpHiberProcState + 1632LL * ProcessorIndexFromNumber),
                           ProcessorIndexFromNumber,
                           *(_DWORD *)v20,
                           0xFFFFu) != 4 )
      {
        KeBugCheckEx(0x5Cu, 0x2001uLL, v22, (unsigned int)HalpInterruptProcessorCount, v20);
      }
    }
    HalpInterruptProcessorRestarting = 0;
  }
  result = (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v13.QuadPart);
  HalpInterruptPicStateIntact = 0;
  qword_140F892C8 = result.QuadPart;
  if ( v12 )
  {
    _enable();
  }
  return result;
}
