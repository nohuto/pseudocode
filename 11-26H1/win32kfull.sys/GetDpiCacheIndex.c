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

__int64 __fastcall GetDpiCacheIndex(__int64 a1, __int64 a2)
{
  int v2; // ebx
  unsigned int v3; // edi
  int v4; // edx

  v2 = a1;
  v3 = -1;
  if ( (_DWORD)a1 == *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040) + 6998LL) )
  {
    return 0;
  }
  else if ( v2 >= 96 && v2 == 24 * (v2 / 0x18u) )
  {
    v4 = (v2 - 72) / 24;
    if ( v4 >= 18 )
    {
      return (unsigned int)-1;
    }
    return (unsigned int)v4;
  }
  return v3;
}
