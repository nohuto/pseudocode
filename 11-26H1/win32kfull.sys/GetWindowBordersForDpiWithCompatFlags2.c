/*
 * XREFs of GetWindowBordersForDpiWithCompatFlags2
 * Callers:
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     GetWindowBordersForDpi
 * Callees:
 *     ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetDpiCacheIndex
 *     GetDpiDependentMetric
 */

__int64 __fastcall GetWindowBordersForDpiWithCompatFlags2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6)
{
  int v6; // r13d
  __int16 v7; // r14
  int v8; // r12d
  unsigned int v9; // ebx
  int v10; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int DpiDependentMetric; // eax

  v6 = a4;
  v7 = a2;
  v8 = a1;
  if ( (a2 & 0x100) != 0 )
  {
    v9 = 2;
  }
  else
  {
    v9 = (a2 & 0x20000) != 0;
  }
  if ( (a1 & 0xC00000) != 0 || (a2 & 1) != 0 )
  {
    ++v9;
  }
  if ( (a6 & 0x10000000) != 0 || (a6 & 0x20000000) != 0 )
  {
    v10 = 0;
  }
  else
  {
    v13 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040);
    if ( a5 == *(unsigned __int16 *)(v13 + 6998) )
    {
      v10 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 21040) + 2400LL);
    }
    else if ( a5 == 96 )
    {
      v10 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 21040) + 2520LL);
    }
    else
    {
      if ( (unsigned int)GetDpiCacheIndex(a5) == -1 )
      {
        DpiDependentMetric = ScaleSystemMetricForDPIWithoutCache(29, a5);
      }
      else
      {
        DpiDependentMetric = GetDpiDependentMetric(29, a5);
      }
      v10 = DpiDependentMetric;
    }
  }
  if ( (v8 & 0x40000) != 0 || v10 > 0 && (v8 & 0xC00000) == 0xC00000 && (a6 & 0x30000000) == 0 )
  {
    v9 += v10 + GetResizeBorderWidthForDpiWithAppCompat2(a5, a6);
  }
  if ( v6 && (v7 & 0x200) != 0 )
  {
    v9 += 2;
  }
  return v9;
}
