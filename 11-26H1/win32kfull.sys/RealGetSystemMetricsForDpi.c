/*
 * XREFs of ?RealGetSystemMetricsForDpi@@YAHHI@Z
 * Callers:
 *     ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 * Callees:
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetDpiCacheIndex
 *     GetDpiDependentMetric
 *     GetDpiDepSysMetCacheMetricSlot
 */

__int64 __fastcall RealGetSystemMetricsForDpi(int a1, int a2)
{
  __int64 DpiDepSysMetCacheMetricSlot; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r8

  DpiDepSysMetCacheMetricSlot = (int)GetDpiDepSysMetCacheMetricSlot(a1);
  v9 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 21040);
  v11 = *(unsigned __int16 *)(v9 + 6998);
  if ( a2 == (_DWORD)v11 )
  {
    return *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v9, v8, v11, v10) + 21040)
                           + 4 * DpiDepSysMetCacheMetricSlot
                           + 2284);
  }
  if ( a2 == 96 )
  {
    return *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v9, v8, v11, v10) + 21040)
                           + 4 * DpiDepSysMetCacheMetricSlot
                           + 2404);
  }
  if ( (unsigned int)GetDpiCacheIndex(a2) == -1 )
  {
    return ScaleSystemMetricForDPIWithoutCache(DpiDepSysMetCacheMetricSlot, a2);
  }
  return GetDpiDependentMetric(DpiDepSysMetCacheMetricSlot, a2);
}
