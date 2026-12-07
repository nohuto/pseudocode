/*
 * XREFs of CcInitializeTelemetry
 * Callers:
 *     CcInitializeCacheManager
 * Callees:
 *     CcSetTelemetryPeriodicTimer
 *     KeQueryPerformanceCounter
 *     memset_0
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

char __fastcall CcInitializeTelemetry(int a1)
{
  char result; // al

  if ( a1 == 1 )
  {
    memset_0(&CcTelemetryGlobalData, 0, 0x210uLL);
    KeQueryPerformanceCounter(&stru_140F884A8);
    qword_140F884B8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    qword_140F884B0 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    qword_140F884D0 = 864000000000LL;
    result = 0;
    *(__m128i *)&DueTime.LowPart = _mm_load_si128((const __m128i *)&_xmm);
    if ( (unsigned int)CcDisableTelemetryRegKeyAtInit <= 1 )
    {
      byte_140F884E1 = CcDisableTelemetryRegKeyAtInit != 0;
    }
    *(_QWORD *)&Timer.Header.Lock = 8LL;
    stru_140F88690.WorkerRoutine = (void (__fastcall *)(void *))CcTelemetryPeriodicTimerCallback;
    stru_140F88690.Parameter = &stru_140F88690;
    Timer.Header.WaitListHead.Blink = &Timer.Header.WaitListHead;
    Timer.Header.WaitListHead.Flink = &Timer.Header.WaitListHead;
    stru_140F88610.DeferredRoutine = (PKDEFERRED_ROUTINE)CcTelemetryPeriodicTimerDpc;
    stru_140F88690.List.Flink = 0LL;
    Timer.DueTime.QuadPart = 0LL;
    Timer.Period = 0;
    Timer.Processor = 0;
    Timer.TimerDifObjTracking = 0;
    stru_140F88610.TargetInfoAsUlong = 275;
    stru_140F88610.DeferredContext = 0LL;
    stru_140F88610.DpcData = 0LL;
    stru_140F88610.ProcessorHistory = 0LL;
  }
  else
  {
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E06AE8, 0LL, 0LL);
    result = 0;
    CcTelemetryGlobalData = 1;
    if ( !byte_140F884E1 )
    {
      return CcSetTelemetryPeriodicTimer((LARGE_INTEGER)-9000000000LL);
    }
  }
  return result;
}
