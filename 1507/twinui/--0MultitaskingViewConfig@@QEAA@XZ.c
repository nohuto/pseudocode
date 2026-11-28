/*
 * XREFs of ??0MultitaskingViewConfig@@QEAA@XZ @ 0x18009CB88
 * Callers:
 *     ??0CMultitaskingViewFrame@@QEAA@XZ @ 0x18009AC38 (--0CMultitaskingViewFrame@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x18009D000 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 *     ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z @ 0x1800A7C44 (-GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConf.c)
 *     ??0CAllUpViewHost@@QEAA@XZ @ 0x180383B24 (--0CAllUpViewHost@@QEAA@XZ.c)
 *     ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803889B0 (-Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z.c)
 *     ?RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x180389AB8 (-RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMana.c)
 * Callees:
 *     ??0GridMetrics@@QEAA@XZ @ 0x18009CBC0 (--0GridMetrics@@QEAA@XZ.c)
 */

MultitaskingViewConfig *__fastcall MultitaskingViewConfig::MultitaskingViewConfig(MultitaskingViewConfig *this)
{
  GridMetrics::GridMetrics((MultitaskingViewConfig *)((char *)this + 8));
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 102) = 0LL;
  *((_QWORD *)this + 125) = 0LL;
  return this;
}
