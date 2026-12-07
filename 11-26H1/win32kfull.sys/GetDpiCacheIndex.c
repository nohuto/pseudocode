/*
 * XREFs of GetDpiCacheIndex
 * Callers:
 *     ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?GetWindowFrameMetricForDpiWithCompatFlags2@@YAHHIK@Z
 *     ?RealGetSystemMetricsForDpi@@YAHHI@Z
 *     _EnsureDpiDepSysMetCacheForPlateau
 *     GetDpiDependentMetric
 *     GetDpiMetricsForDpi
 *     GetDpiServerInfoForDpi
 *     GetOemBitmapInfoForDpi
 *     GetWindowBordersForDpiWithCompatFlags2
 *     NtUserGetActiveProcessesDpis
 *     PrepareHDCBITSBitmap
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDpiCacheIndex(int a1)
{
  unsigned int v2; // edi
  int v3; // edx

  v2 = -1;
  if ( a1 == *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState() + 21040) + 6998LL) )
  {
    return 0;
  }
  else if ( a1 >= 96 && a1 == 24 * (a1 / 0x18u) )
  {
    v3 = (a1 - 72) / 24;
    if ( v3 >= 18 )
    {
      return (unsigned int)-1;
    }
    return (unsigned int)v3;
  }
  return v2;
}
