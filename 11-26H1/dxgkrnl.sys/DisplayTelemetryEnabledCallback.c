/*
 * XREFs of ?DisplayTelemetryEnabledCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LogMonitorOnOffTelemetry@@YAJAEBU_GUID@@PEAVDXGADAPTER@@W4Enum@MONITOR_ON_OFF_CALLER_ORIGIN@@@Z
 */

__int64 __fastcall DisplayTelemetryEnabledCallback(struct DXGADAPTER *a1, const GUID *a2)
{
  return LogMonitorOnOffTelemetry(a2, (__int64)a1, 2);
}
