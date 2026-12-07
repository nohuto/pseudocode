/*
 * XREFs of CarInitLogging
 * Callers:
 *     CarInit
 *     CarReportUnusualShutdown
 *     Phase1InitializationIoReady
 * Callees:
 *     _tlgKeywordOn
 *     CarEtwRegister
 *     CarWriteEarlyRuleViolationEvents
 *     DifiDbgPrint
 *     KeQueryPerformanceCounter
 */

__int64 CarInitLogging()
{
  unsigned int v1; // ebx
  NTSTATUS v2; // eax

  if ( CarLogInitialized )
  {
    return 0LL;
  }
  if ( dword_140E08F10 && tlgKeywordOn((__int64)&dword_140E08F10, 0x800000000000LL) )
  {
    return 0;
  }
  else
  {
    CarEtwRandomSeed = KeQueryPerformanceCounter(0LL).QuadPart;
    v2 = CarEtwRegister();
    v1 = v2;
    if ( v2 < 0 )
    {
      DifiDbgPrint("CarLogging failed to initialize with %08lx\n", v2);
    }
    CarLogInitialized = 1;
    CarWriteEarlyRuleViolationEvents();
  }
  return v1;
}
