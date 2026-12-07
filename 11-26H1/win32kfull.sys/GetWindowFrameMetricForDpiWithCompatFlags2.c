/*
 * XREFs of ?GetWindowFrameMetricForDpiWithCompatFlags2@@YAHHIK@Z
 * Callers:
 *     GetWindowFrameMetricForDpi
 * Callees:
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetDpiCacheIndex
 *     GetDpiDependentMetric
 */

__int64 __fastcall GetWindowFrameMetricForDpiWithCompatFlags2(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9

  v4 = a2;
  if ( (a3 & 0x10000000) != 0 || (a3 & 0x20000000) != 0 )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040);
  if ( v4 == *(unsigned __int16 *)(v7 + 6998) )
  {
    return *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 21040) + 2400LL);
  }
  if ( v4 == 96 )
  {
    return *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 21040) + 2520LL);
  }
  if ( (unsigned int)GetDpiCacheIndex(v4) == -1 )
  {
    return ScaleSystemMetricForDPIWithoutCache(29, v4);
  }
  return GetDpiDependentMetric(29, v4);
}
