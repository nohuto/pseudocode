/*
 * XREFs of StorpTraceLoggingTelemetryTimerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     StorEtwResetCounters
 *     StorpLogStatistics
 */

void __fastcall StorpTraceLoggingTelemetryTimerDpcRoutine(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int16 v5; // di
  _KDPC *v6; // rbx
  __int64 v7; // rdx
  _KTIMER *v8; // rcx
  ULONG v9; // r9d
  LARGE_INTEGER v10; // rdx

  v5 = 0;
  v6 = &g_StorpTraceLoggingPerformanceTimerDpc;
  *(_QWORD *)&g_SystemUptime_s = (signed __int64)(SharedUserData.TickCountQuad * (int)KeQueryTimeIncrement()) / 10000000;
  if ( Dpc == &g_StorpTraceLoggingPerformanceTimerDpc )
  {
    StorEtwResetCounters();
    if ( g_StorpTraceLoggingPerformanceEnabled )
    {
      v5 = 4;
    }
    if ( g_StorpTraceLoggingErrorDataEnabled )
    {
      v5 |= 0x10u;
    }
    StorpLogStatistics(v5 | 0x60);
    v7 = g_StorpTraceLoggingPerformancePeriod;
    v8 = &g_StorpTraceLoggingPerformanceTimer;
    v9 = 300000;
    goto LABEL_15;
  }
  v6 = &g_StorpTraceLoggingDeviceHealthTimerDpc;
  if ( Dpc == &g_StorpTraceLoggingDeviceHealthTimerDpc )
  {
    StorpLogStatistics(0x80u);
    v7 = g_StorpTraceLoggingDeviceHealthPeriod;
    v8 = &g_StorpTraceLoggingDeviceHealthTimer;
    v9 = 300000;
LABEL_15:
    v10.QuadPart = -v7;
    goto LABEL_16;
  }
  v6 = &g_StorpTraceLoggingHierarchicalResetTimerDpc;
  if ( Dpc == &g_StorpTraceLoggingHierarchicalResetTimerDpc )
  {
    StorpLogStatistics(3u);
    v10.QuadPart = -138000000000LL;
    v8 = &g_StorpTraceLoggingHierarchicalResetTimer;
    v9 = 300000;
  }
  else
  {
    v6 = &g_StorpTraceLoggingDailyTimerDpc;
    if ( Dpc != &g_StorpTraceLoggingDailyTimerDpc )
    {
      v6 = &g_StorpTraceLoggingDeviceLogPagesTimerDpc;
      if ( Dpc != &g_StorpTraceLoggingDeviceLogPagesTimerDpc )
      {
        return;
      }
      StorpLogStatistics(0x100u);
      v7 = g_StorpTraceLoggingDeviceLogPagesPeriod;
      v8 = &g_StorpTraceLoggingDeviceLogPagesTimer;
      v9 = 900000;
      goto LABEL_15;
    }
    StorpLogStatistics(8u);
    v10.QuadPart = -864000000000LL;
    v8 = &g_StorpTraceLoggingDailyTimer;
    v9 = 900000;
  }
LABEL_16:
  KeSetCoalescableTimer(v8, v10, 0, v9, v6);
}
