/*
 * XREFs of VidSchiInitGlobals
 * Callers:
 *     DriverEntry
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 VidSchiInitGlobals()
{
  NTSTATUS v0; // eax
  __int64 v1; // rdi
  __int64 v2; // rcx
  __int64 v3; // r8
  int LiveDumpWithWdLogs; // eax
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v9; // [rsp+28h] [rbp-70h]
  _PCW_REGISTRATION_INFORMATION v10; // [rsp+50h] [rbp-48h] BYREF

  *(_QWORD *)&v10.Version = 512LL;
  qword_14008CA50 = (__int64)&gAdapterListHead;
  gAdapterListHead = &gAdapterListHead;
  *(_QWORD *)&v10.CounterCount = 2LL;
  v10.Name = (PCUNICODE_STRING)&`InitRegistrationInformationGpuPerformanceCounterSetEngine'::`2'::Name;
  v10.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetEngine'::`2'::Descriptors;
  memset(&v10.Callback, 0, 24);
  v0 = PcwRegister(&GpuPerformanceCounterSetEngine, &v10);
  v1 = v0;
  if ( v0 >= 0 )
  {
    PerfCounterSetEngineRegistered = 1;
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, v0);
    WdLogGlobalForLineNumber = 185;
    DxgkLogInternalTriageEvent(
      v2,
      0x40000LL,
      v3,
      (__int64)L"Failed to create RegisterGpuPerformanceCounterSetEngine, returning 0x%I64x",
      v1,
      0LL,
      0LL,
      0LL);
    LOBYTE(v9) = 0;
    LiveDumpWithWdLogs = DxgCreateLiveDumpWithWdLogs(403LL, 2065LL, v1, 0LL, 0LL, v9);
    if ( LiveDumpWithWdLogs < 0 )
    {
      v5 = LiveDumpWithWdLogs;
      WdLogSingleEntry1(1LL, LiveDumpWithWdLogs);
      WdLogGlobalForLineNumber = 206;
      DxgkLogInternalTriageEvent(
        v6,
        0x40000LL,
        v7,
        (__int64)L"Failed to DxgCreateLiveDumpWithWdLogs, error: 0x%I64x",
        v5,
        0LL,
        0LL,
        0LL);
    }
    return (unsigned int)v1;
  }
}
