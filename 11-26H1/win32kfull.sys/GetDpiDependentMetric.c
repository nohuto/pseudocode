/*
 * XREFs of GetDpiDependentMetric
 * Callers:
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?AdjustFinalDragRectToKeepCaptionOnScreen@@YAXPEBUtagWND@@PEAUtagRECT@@@Z
 *     ?CalcTrackDragRect@@YAXPEAUtagSBTRACK@@@Z
 *     ?ComputeMaxTrackSize@@YA?AUtagSIZE@@UtagRECT@@G@Z
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?GetWindowFrameMetricForDpiWithCompatFlags2@@YAHHIK@Z
 *     ?RealGetSystemMetricsForDpi@@YAHHI@Z
 *     ?UpdateDragRectForSizingAway@@YAXPEAUMOVESIZEDATA@@AEBUtagRECT@@1W4FrameBoundsOverlapInfo@@@Z
 *     ?UpdateFrameControlMetricsSize@@YAFPEAU_tagOEMBITMAPSET@@I@Z
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxSPISetNCMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagNONCLIENTMETRICSW@@H@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     _DrawIconEx
 *     _ScaleSystemMetricForDPIWithoutCache
 *     _SystemParametersInfoForDpi
 *     CalcSBStuff
 *     CalcSBStuff2
 *     CalcWindowFullScreen
 *     CheckFullScreen
 *     CreateGlobalDpiBitmapStrip
 *     DrawSize
 *     FindNCHit
 *     GetCaptionHeight
 *     GetWindowBordersForDpiWithCompatFlags2
 *     GetWindowNCMetrics
 *     GetWindowNCMetricsForDpi
 *     GetWndScrollBarInfoCrossProcess
 *     InternalGetRealClientRect
 *     MNPositionSysMenu
 *     SetTiledRect
 *     xxxCalcCaptionButton
 *     xxxCalcClientRect
 *     xxxCreateClassSmIcon
 *     xxxCreateWindowSmIcon
 *     xxxDrawCaptionBar
 *     xxxGetMenuBarInfo
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxMNCompute
 *     xxxMNFindWindowFromPoint
 *     xxxMNInvertItem
 *     xxxRealDrawMenuItem
 *     xxxSystemParametersInfoWorker
 *     xxxUpdateSystemIconsFromRegistry
 * Callees:
 *     _EnsureDpiDepSysMetCacheForPlateau
 *     GetDpiCacheIndex
 */

__int64 __fastcall GetDpiDependentMetric(int a1, __int64 a2)
{
  __int64 v2; // rbp
  unsigned int v3; // edi
  int DpiCacheIndex; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  char v7; // bl
  __int64 v8; // rsi
  __int64 v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // r8d

  v2 = a1;
  v3 = a2;
  DpiCacheIndex = GetDpiCacheIndex((unsigned int)a2, a2);
  if ( DpiCacheIndex == -1 )
  {
    DpiCacheIndex = 1;
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  v8 = v2 + 30LL * DpiCacheIndex;
  v10 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 21040) + 4 * v8 + 2284);
  if ( v10 == -1 )
  {
    EnsureDpiDepSysMetCacheForPlateau(v3, v9);
    v10 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11) + 21040) + 4 * v8 + 2284);
    if ( v10 == -1 )
    {
      v10 = 0;
    }
  }
  if ( v7 )
  {
    v13 = (int)((unsigned __int64)(715827883LL * (int)(v3 * v10 + 48)) >> 32) >> 4;
    return (v13 >> 31) + v13;
  }
  return v10;
}
