/*
 * XREFs of ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
 * Callers:
 *     ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     GetResizeBorderWidthForDpi
 *     GetWindowBordersForDpiWithCompatFlags2
 * Callees:
 *     _ScaleSystemMetricForDPIWithoutCache
 *     Get96DpiServerInfo
 *     GetDpiCacheIndex
 *     GetDpiDependentMetric
 */

__int64 __fastcall GetResizeBorderWidthForDpiWithAppCompat2(int a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int DpiDependentMetric; // eax

  if ( (a2 & 0x10000000) != 0 )
  {
    return 1;
  }
  else
  {
    v5 = (unsigned int)(*(_DWORD *)(Get96DpiServerInfo() + 4) * a1 + 48);
    v8 = (int)v5 / 96;
    if ( (a2 & 0x20000000) != 0 )
    {
      LODWORD(v4) = (unsigned __int64)(715827883LL * (int)v5) >> 32;
      v10 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 21040);
      if ( a1 == *(unsigned __int16 *)(v10 + 6998) )
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 21040) + 2400LL);
      }
      else if ( a1 == 96 )
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 21040) + 2520LL);
      }
      else if ( (unsigned int)GetDpiCacheIndex(a1) == -1 )
      {
        DpiDependentMetric = ScaleSystemMetricForDPIWithoutCache(29, a1);
      }
      else
      {
        DpiDependentMetric = GetDpiDependentMetric(29, a1);
      }
      v8 += DpiDependentMetric;
    }
  }
  return v8;
}
