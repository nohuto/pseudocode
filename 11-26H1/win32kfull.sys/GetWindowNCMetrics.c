/*
 * XREFs of GetWindowNCMetrics
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetDpiMetricsForCurrentThread
 *     GetDpiServerInfoForCurrentThread
 *     GetResizeBorderWidthForDpi
 *     GetScaledLogFontForDpi
 *     GetWindowFrameMetricForDpi
 *     GreExtGetObjectW
 */

_BOOL8 __fastcall GetWindowNCMetrics(_DWORD *a1)
{
  UINT DpiForSystem; // esi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 DpiServerInfoForCurrentThread; // rbx
  Gre::Base **DpiMetricsForCurrentThread; // rdi
  __int64 v7; // r9

  DpiForSystem = GetDpiForSystem();
  a1[5] = GetDpiDependentMetric(13, DpiForSystem);
  a1[55] = GetDpiDependentMetric(26, DpiForSystem);
  a1[1] = GetResizeBorderWidthForDpi(DpiForSystem, v3);
  a1[2] = GetDpiDependentMetric(0, DpiForSystem);
  a1[3] = GetDpiDependentMetric(10, DpiForSystem);
  a1[4] = GetDpiDependentMetric(12, DpiForSystem);
  a1[29] = GetDpiDependentMetric(23, DpiForSystem);
  a1[30] = GetDpiDependentMetric(24, DpiForSystem);
  a1[54] = GetDpiDependentMetric(25, DpiForSystem);
  a1[125] = GetWindowFrameMetricForDpi(v4, DpiForSystem);
  DpiServerInfoForCurrentThread = GetDpiServerInfoForCurrentThread();
  DpiMetricsForCurrentThread = (Gre::Base **)GetDpiMetricsForCurrentThread();
  GreExtGetObjectW(*(Gre::Base **)(DpiServerInfoForCurrentThread + 8), 92, (__int64)(a1 + 6));
  GreExtGetObjectW(DpiMetricsForCurrentThread[5], 92, (__int64)(a1 + 31));
  GreExtGetObjectW(DpiMetricsForCurrentThread[1], 92, (__int64)(a1 + 56));
  GreExtGetObjectW(DpiMetricsForCurrentThread[8], 92, (__int64)(a1 + 79));
  return GetScaledLogFontForDpi(5, DpiForSystem, (__int64)(a1 + 102), v7);
}
