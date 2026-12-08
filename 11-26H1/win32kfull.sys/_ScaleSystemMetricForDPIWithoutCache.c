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

__int64 __fastcall ScaleSystemMetricForDPIWithoutCache(int a1, __int64 a2)
{
  unsigned __int16 v2; // si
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
  __int64 v19; // rcx
  INT DpiDependentMetric; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // ebx
  int v24; // ecx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForDpi; // rax
  __int64 v26; // rax
  int v27; // edi
  int v28; // edi
  int v29; // edi
  int v30; // edi
  int v31; // edi
  int v32; // edi
  int v33; // edi
  int v34; // edi
  int v35; // edi
  int v36; // edi
  int CursorSizesIndexFromDpi; // eax
  __int64 v38; // rcx
  int v39; // ebx
  int v40; // ebx
  int v41; // ebx
  int v42; // eax
  int v43; // ebx
  int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rcx
  unsigned int v47; // edi
  int v48; // ebx
  int v49; // eax
  int v50; // edi

  v2 = a2;
  if ( (unsigned int)a1 > 0x1D || !(_WORD)a2 )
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
          CursorSizesIndexFromDpi = GetCursorSizesIndexFromDpi((unsigned __int16)a2);
          return (unsigned int)GetCursorSizeFromIndex(CursorSizesIndexFromDpi);
        }
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = (unsigned int)(v18 - 5);
          if ( (unsigned int)v19 < 2 )
          {
            v26 = Get96DpiServerInfo(v19, a2);
            return (unsigned int)(EngMulDiv(*(_DWORD *)(v26 + 4), v2, 96) + 3);
          }
          goto LABEL_19;
        }
        v38 = 26LL;
      }
      else
      {
        v38 = 13LL;
      }
      return (unsigned int)(ScaleSystemMetricForDPIWithoutCache(v38, (unsigned __int16)a2) + 1);
    }
    v39 = 2 * *(_DWORD *)(GetDpiServerInfoForDpi(a2, a2) + 16);
    v40 = ScaleSystemMetricForDPIWithoutCache(29LL, v2) + v39;
    v41 = 2 * (v40 + ScaleSystemMetricForDPIWithoutCache(14LL, v2));
    v42 = ScaleSystemMetricForDPIWithoutCache(12LL, v2);
    v43 = v42 + v41 + 2 * v42;
    v44 = ScaleSystemMetricForDPIWithoutCache(13LL, v2) + 4;
    return (unsigned int)(v44 + v43);
  }
  v5 = a1 - 17;
  if ( !v5 )
  {
    v50 = ScaleSystemMetricForDPIWithoutCache(29LL, (unsigned __int16)a2);
    v43 = 2 * (ScaleSystemMetricForDPIWithoutCache(15LL, v2) + v50);
    v44 = ScaleSystemMetricForDPIWithoutCache(2LL, v2);
    return (unsigned int)(v44 + v43);
  }
  v6 = v5 - 3;
  if ( !v6 )
  {
    v47 = (unsigned __int16)a2;
    v48 = (int)ScaleSystemMetricForDPIWithoutCache(5LL, (unsigned __int16)a2) / 2;
    v49 = ScaleSystemMetricForDPIWithoutCache(12LL, v2);
    v11 = v47;
    if ( v49 - 2 >= v48 )
    {
      v12 = 5LL;
      return (unsigned int)((int)ScaleSystemMetricForDPIWithoutCache(v12, v11) / 2);
    }
    v46 = 12LL;
    return (unsigned int)(ScaleSystemMetricForDPIWithoutCache(v46, v11) - 2);
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v24 = v7 - 1;
    if ( v24 )
    {
      if ( (unsigned int)(v24 - 5) <= 1 )
      {
        DpiMetricsForDpi = GetDpiMetricsForDpi(a2);
        return (unsigned int)(((*((_DWORD *)DpiMetricsForDpi + 7) + *((_DWORD *)DpiMetricsForDpi + 5) + 1) & 0xFFFE) - 1);
      }
LABEL_19:
      DpiDependentMetric = GetDpiDependentMetric((unsigned int)a1, 96LL);
      v14 = EngMulDiv(DpiDependentMetric, v2, 96);
      if ( a1 <= 13 )
      {
        if ( a1 == 13 )
        {
          if ( v14 > *(_DWORD *)(GetDpiServerInfoForDpi(v2, v21) + 20) + 2 )
          {
            return (unsigned int)v14;
          }
          v23 = *(_DWORD *)(GetDpiServerInfoForDpi(v2, v22) + 20);
          return (unsigned int)(v23 + 2);
        }
        if ( a1 )
        {
          v33 = a1 - 1;
          if ( v33 )
          {
            v34 = v33 - 2;
            if ( v34 )
            {
              v35 = v34 - 1;
              if ( v35 )
              {
                v36 = v35 - 6;
                if ( v36 )
                {
                  if ( (unsigned int)(v36 - 1) > 1 )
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
      v27 = a1 - 18;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 4;
          if ( v29 )
          {
            v30 = v29 - 1;
            if ( !v30 )
            {
              if ( v14 > *((_DWORD *)GetDpiMetricsForDpi(v2) + 13) + 2 )
              {
                return (unsigned int)v14;
              }
              v23 = *((_DWORD *)GetDpiMetricsForDpi(v2) + 13);
              return (unsigned int)(v23 + 2);
            }
            v31 = v30 - 1;
            if ( v31 )
            {
              v32 = v31 - 1;
              if ( v32 )
              {
                if ( v32 == 3 )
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
              else if ( v14 <= *((_DWORD *)GetDpiMetricsForDpi(v2) + 9) )
              {
                return (unsigned int)*((_DWORD *)GetDpiMetricsForDpi(v2) + 9);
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
        if ( v14 > (int)ScaleSystemMetricForDPIWithoutCache(6LL, v2) )
        {
          return (unsigned int)v14;
        }
        v45 = 6LL;
      }
      else
      {
        if ( v14 > (int)ScaleSystemMetricForDPIWithoutCache(5LL, v2) )
        {
          return (unsigned int)v14;
        }
        v45 = 5LL;
      }
      return (unsigned int)ScaleSystemMetricForDPIWithoutCache(v45, v2);
    }
    v38 = 24LL;
    return (unsigned int)(ScaleSystemMetricForDPIWithoutCache(v38, (unsigned __int16)a2) + 1);
  }
  v8 = (unsigned __int16)a2;
  v9 = (int)ScaleSystemMetricForDPIWithoutCache(6LL, (unsigned __int16)a2) / 2;
  v10 = ScaleSystemMetricForDPIWithoutCache(13LL, v2);
  v11 = v8;
  if ( v10 - 2 < v9 )
  {
    v46 = 13LL;
    return (unsigned int)(ScaleSystemMetricForDPIWithoutCache(v46, v11) - 2);
  }
  v12 = 6LL;
  return (unsigned int)((int)ScaleSystemMetricForDPIWithoutCache(v12, v11) / 2);
}
