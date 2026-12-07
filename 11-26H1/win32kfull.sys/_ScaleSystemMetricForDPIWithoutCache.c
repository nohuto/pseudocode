/*
 * XREFs of _ScaleSystemMetricForDPIWithoutCache
 * Callers:
 *     ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?GetWindowFrameMetricForDpiWithCompatFlags2@@YAHHIK@Z
 *     ?RealGetSystemMetricsForDpi@@YAHHI@Z
 *     _EnsureDpiDepSysMetCacheForPlateau
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetWindowBordersForDpiWithCompatFlags2
 *     NtUserScaleSystemMetricForDPIWithoutCache
 * Callees:
 *     _ScaleSystemMetricForDPIWithoutCache
 *     Get96DpiServerInfo
 *     GetCursorSizeFromIndex
 *     GetCursorSizesIndexFromDpi
 *     GetDpiDependentMetric
 *     GetDpiMetricsForDpi
 *     GetDpiServerInfoForDpi
 *     UserSetLastError
 */

__int64 __fastcall ScaleSystemMetricForDPIWithoutCache(int a1, unsigned __int16 a2)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  unsigned int v8; // edi
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  INT v14; // ebx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  INT DpiDependentMetric; // eax
  int v20; // ebx
  int v21; // ecx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForDpi; // rax
  __int64 v23; // rax
  int v24; // edi
  int v25; // edi
  int v26; // edi
  int v27; // edi
  int v28; // edi
  int v29; // edi
  int v30; // edi
  int v31; // edi
  int v32; // edi
  int v33; // edi
  int CursorSizesIndexFromDpi; // eax
  __int64 v35; // rcx
  int v36; // ebx
  int v37; // ebx
  int v38; // ebx
  int v39; // eax
  int v40; // ebx
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rcx
  unsigned int v44; // edi
  int v45; // ebx
  int v46; // eax
  int v47; // edi

  if ( (unsigned int)a1 > 0x1D || !a2 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  if ( a1 <= 16 )
  {
    if ( a1 != 16 )
    {
      v15 = a1 - 2;
      if ( v15 )
      {
        v16 = v15 - 5;
        if ( !v16 || (v17 = v16 - 1) == 0 )
        {
          CursorSizesIndexFromDpi = GetCursorSizesIndexFromDpi(a2);
          return (unsigned int)GetCursorSizeFromIndex(CursorSizesIndexFromDpi);
        }
        v18 = v17 - 1;
        if ( v18 )
        {
          if ( (unsigned int)(v18 - 5) < 2 )
          {
            v23 = Get96DpiServerInfo();
            return (unsigned int)(EngMulDiv(*(_DWORD *)(v23 + 4), a2, 96) + 3);
          }
          goto LABEL_19;
        }
        v35 = 26LL;
      }
      else
      {
        v35 = 13LL;
      }
      return (unsigned int)(ScaleSystemMetricForDPIWithoutCache(v35, a2) + 1);
    }
    v36 = 2 * *(_DWORD *)(GetDpiServerInfoForDpi(a2) + 16);
    v37 = ScaleSystemMetricForDPIWithoutCache(29LL, a2) + v36;
    v38 = 2 * (v37 + ScaleSystemMetricForDPIWithoutCache(14LL, a2));
    v39 = ScaleSystemMetricForDPIWithoutCache(12LL, a2);
    v40 = v39 + v38 + 2 * v39;
    v41 = ScaleSystemMetricForDPIWithoutCache(13LL, a2) + 4;
    return (unsigned int)(v41 + v40);
  }
  v5 = a1 - 17;
  if ( !v5 )
  {
    v47 = ScaleSystemMetricForDPIWithoutCache(29LL, a2);
    v40 = 2 * (ScaleSystemMetricForDPIWithoutCache(15LL, a2) + v47);
    v41 = ScaleSystemMetricForDPIWithoutCache(2LL, a2);
    return (unsigned int)(v41 + v40);
  }
  v6 = v5 - 3;
  if ( !v6 )
  {
    v44 = a2;
    v45 = (int)ScaleSystemMetricForDPIWithoutCache(5LL, a2) / 2;
    v46 = ScaleSystemMetricForDPIWithoutCache(12LL, a2);
    v11 = v44;
    if ( v46 - 2 >= v45 )
    {
      v12 = 5LL;
      return (unsigned int)((int)ScaleSystemMetricForDPIWithoutCache(v12, v11) / 2);
    }
    v43 = 12LL;
    return (unsigned int)(ScaleSystemMetricForDPIWithoutCache(v43, v11) - 2);
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v21 = v7 - 1;
    if ( v21 )
    {
      if ( (unsigned int)(v21 - 5) <= 1 )
      {
        DpiMetricsForDpi = GetDpiMetricsForDpi(a2);
        return (unsigned int)(((*((_DWORD *)DpiMetricsForDpi + 7) + *((_DWORD *)DpiMetricsForDpi + 5) + 1) & 0xFFFE) - 1);
      }
LABEL_19:
      DpiDependentMetric = GetDpiDependentMetric((unsigned int)a1, 96LL);
      v14 = EngMulDiv(DpiDependentMetric, a2, 96);
      if ( a1 <= 13 )
      {
        if ( a1 == 13 )
        {
          if ( v14 > *(_DWORD *)(GetDpiServerInfoForDpi(a2) + 20) + 2 )
          {
            return (unsigned int)v14;
          }
          v20 = *(_DWORD *)(GetDpiServerInfoForDpi(a2) + 20);
          return (unsigned int)(v20 + 2);
        }
        if ( a1 )
        {
          v30 = a1 - 1;
          if ( v30 )
          {
            v31 = v30 - 2;
            if ( v31 )
            {
              v32 = v31 - 1;
              if ( v32 )
              {
                v33 = v32 - 6;
                if ( v33 )
                {
                  if ( (unsigned int)(v33 - 1) > 1 )
                  {
                    return (unsigned int)v14;
                  }
                }
              }
            }
          }
        }
        goto LABEL_43;
      }
      v24 = a1 - 18;
      if ( v24 )
      {
        v25 = v24 - 1;
        if ( v25 )
        {
          v26 = v25 - 4;
          if ( v26 )
          {
            v27 = v26 - 1;
            if ( !v27 )
            {
              if ( v14 > *((_DWORD *)GetDpiMetricsForDpi(a2) + 13) + 2 )
              {
                return (unsigned int)v14;
              }
              v20 = *((_DWORD *)GetDpiMetricsForDpi(a2) + 13);
              return (unsigned int)(v20 + 2);
            }
            v28 = v27 - 1;
            if ( v28 )
            {
              v29 = v28 - 1;
              if ( v29 )
              {
                if ( v29 == 3 )
                {
                  if ( v14 >= 100 )
                  {
                    return 100;
                  }
                  else if ( v14 <= 0 )
                  {
                    return 0;
                  }
                }
              }
              else if ( v14 <= *((_DWORD *)GetDpiMetricsForDpi(a2) + 9) )
              {
                return (unsigned int)*((_DWORD *)GetDpiMetricsForDpi(a2) + 9);
              }
              return (unsigned int)v14;
            }
          }
LABEL_43:
          if ( v14 <= 8 )
          {
            return 8;
          }
          return (unsigned int)v14;
        }
        if ( v14 > (int)ScaleSystemMetricForDPIWithoutCache(6LL, a2) )
        {
          return (unsigned int)v14;
        }
        v42 = 6LL;
      }
      else
      {
        if ( v14 > (int)ScaleSystemMetricForDPIWithoutCache(5LL, a2) )
        {
          return (unsigned int)v14;
        }
        v42 = 5LL;
      }
      return (unsigned int)ScaleSystemMetricForDPIWithoutCache(v42, a2);
    }
    v35 = 24LL;
    return (unsigned int)(ScaleSystemMetricForDPIWithoutCache(v35, a2) + 1);
  }
  v8 = a2;
  v9 = (int)ScaleSystemMetricForDPIWithoutCache(6LL, a2) / 2;
  v10 = ScaleSystemMetricForDPIWithoutCache(13LL, a2);
  v11 = v8;
  if ( v10 - 2 < v9 )
  {
    v43 = 13LL;
    return (unsigned int)(ScaleSystemMetricForDPIWithoutCache(v43, v11) - 2);
  }
  v12 = 6LL;
  return (unsigned int)((int)ScaleSystemMetricForDPIWithoutCache(v12, v11) / 2);
}
