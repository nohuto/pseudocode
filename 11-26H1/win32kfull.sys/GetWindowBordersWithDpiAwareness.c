/*
 * XREFs of ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 * Callers:
 *     ?AdjustFinalDragRectToKeepCaptionOnScreen@@YAXPEBUtagWND@@PEAUtagRECT@@@Z
 *     ?UpdateDragRectForSizingAway@@YAXPEAUMOVESIZEDATA@@AEBUtagRECT@@1W4FrameBoundsOverlapInfo@@@Z
 *     ?xxxTransformRectToMonitor@AdvancedWindowPos@@YA?AUtagRECT@@PEAUtagWND@@AEBU2@PEBUMonitorData@CMonitorTopology@@2_N@Z
 *     _anonymous_namespace_::xxxNormalizeRect_0
 *     CheckFullScreen
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 *     xxxCalcClientRect
 *     xxxInitSendValidateMinMaxInfoEx
 * Callees:
 *     ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetDpiCacheIndex
 *     GetDpiDependentMetric
 *     GetWindowDpiLastNotify
 */

__int64 __fastcall GetWindowBordersWithDpiAwareness(const struct tagWND *a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v5; // r8
  int WindowDpiLastNotify; // ebx
  const struct tagWND *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // ebp
  __int64 v11; // rax
  int v12; // r14d
  int v13; // r12d
  unsigned int v14; // edi
  int v15; // esi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  int DpiDependentMetric; // eax

  v5 = 1LL;
  WindowDpiLastNotify = a4;
  v7 = a1;
  if ( !(_DWORD)a4 )
  {
    v8 = *((_QWORD *)a1 + 5);
    a1 = (const struct tagWND *)(*(_DWORD *)(v8 + 288) & 0xF);
    if ( (_DWORD)a1 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v8 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v8 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v7);
    }
    else if ( !(_DWORD)a1
           && (v21 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 488LL)) != 0
           && (a1 = **(const struct tagWND ***)(v21 + 8), (*((_DWORD *)a1 + 16) & 1) != 0) )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      a1 = *(const struct tagWND **)(*((_QWORD *)v7 + 2) + 456LL);
      WindowDpiLastNotify = *((unsigned __int16 *)a1 + 136);
    }
  }
  v9 = *((_QWORD *)v7 + 2);
  if ( *(_DWORD *)(v9 + 664) <= 0x9900u )
  {
    v10 = *(_DWORD *)(v9 + 680);
  }
  else
  {
    v10 = 0;
  }
  v11 = *((_QWORD *)v7 + 5);
  v12 = *(_DWORD *)(v11 + 24);
  v13 = *(_DWORD *)(v11 + 28);
  if ( (v12 & 0x100) != 0 )
  {
    v14 = 2;
  }
  else
  {
    v14 = 0;
    if ( (v12 & 0x20000) != 0 )
    {
      v14 = v5;
    }
  }
  if ( (v13 & 0xC00000) != 0 || ((unsigned __int8)v12 & (unsigned __int8)v5) != 0 )
  {
    v14 += v5;
  }
  if ( (v10 & 0x10000000) != 0 || (v10 & 0x20000000) != 0 )
  {
    v15 = 0;
  }
  else
  {
    v18 = *(_QWORD *)(W32GetUserSessionState(a1, v7, v5, a4) + 21040);
    if ( WindowDpiLastNotify == *(unsigned __int16 *)(v18 + 6998) )
    {
      v15 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, v17, v19, v20) + 21040) + 2400LL);
    }
    else if ( WindowDpiLastNotify == 96 )
    {
      v15 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, v17, v19, v20) + 21040) + 2520LL);
    }
    else
    {
      if ( (unsigned int)GetDpiCacheIndex(WindowDpiLastNotify) == -1 )
      {
        DpiDependentMetric = ScaleSystemMetricForDPIWithoutCache(29, WindowDpiLastNotify);
      }
      else
      {
        DpiDependentMetric = GetDpiDependentMetric(29, WindowDpiLastNotify);
      }
      v15 = DpiDependentMetric;
    }
  }
  if ( (v13 & 0x40000) != 0 || v15 > 0 && (v13 & 0xC00000) == 0xC00000 && (v10 & 0x30000000) == 0 )
  {
    v14 += v15 + GetResizeBorderWidthForDpiWithAppCompat2(WindowDpiLastNotify, v10);
  }
  if ( a3 && (v12 & 0x200) != 0 )
  {
    v14 += 2;
  }
  return v14;
}
