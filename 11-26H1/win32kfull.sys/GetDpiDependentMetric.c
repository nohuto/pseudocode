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

__int64 __fastcall GetDpiDependentMetric(int a1, int a2)
{
  __int64 v2; // rbp
  int DpiCacheIndex; // eax
  char v5; // bl
  __int64 v6; // rsi
  unsigned int v7; // r8d
  unsigned int v8; // r8d

  v2 = a1;
  DpiCacheIndex = GetDpiCacheIndex(a2);
  if ( DpiCacheIndex == -1 )
  {
    DpiCacheIndex = 1;
    v5 = 1;
  }
  else
  {
    v5 = 0;
  }
  v6 = v2 + 30LL * DpiCacheIndex;
  v7 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState() + 21040) + 4 * v6 + 2284);
  if ( v7 == -1 )
  {
    EnsureDpiDepSysMetCacheForPlateau(a2);
    v7 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState() + 21040) + 4 * v6 + 2284);
    if ( v7 == -1 )
    {
      v7 = 0;
    }
  }
  if ( v5 )
  {
    v8 = (int)((unsigned __int64)(715827883LL * (int)(a2 * v7 + 48)) >> 32) >> 4;
    return (v8 >> 31) + v8;
  }
  return v7;
}
