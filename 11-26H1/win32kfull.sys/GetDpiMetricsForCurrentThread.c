/*
 * XREFs of GetDpiMetricsForCurrentThread
 * Callers:
 *     ?MNCheckScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagMONITOR@@@Z
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     GetWindowNCMetrics
 *     MNAllocMenuState
 *     MNAnimate
 *     MNEraseBackground
 *     MNSetupAnimationDC
 *     xxxDrawCaptionTemp
 *     xxxDrawMenuBarUnderlines
 *     xxxMenuWindowProc
 *     xxxRealDrawMenuItem
 *     xxxSetNCFonts
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     GetDpiForSystem
 *     GetDpiMetricsForDpi
 */

struct tagDpiKMMetricsCacheNode *GetDpiMetricsForCurrentThread()
{
  unsigned __int16 DpiForSystem; // ax

  DpiForSystem = GetDpiForSystem();
  return GetDpiMetricsForDpi(DpiForSystem);
}
