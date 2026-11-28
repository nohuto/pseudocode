/*
 * XREFs of ??1CMultitaskingViewTelemetry@@QEAA@XZ @ 0x18009FFCC
 * Callers:
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x18009CC70 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180385C90 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 *     ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803889B0 (-Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z.c)
 *     ?Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180389E50 (-Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?FailedToShowMultitaskingView@MultitaskingViewTelemetry@@SAXXZ @ 0x18038DD64 (-FailedToShowMultitaskingView@MultitaskingViewTelemetry@@SAXXZ.c)
 */

void __fastcall CMultitaskingViewTelemetry::~CMultitaskingViewTelemetry(CMultitaskingViewTelemetry *this)
{
  if ( !*((_BYTE *)this + 4) )
    MultitaskingViewTelemetry::FailedToShowMultitaskingView();
  MultitaskingViewTelemetry::ShowMultitaskingViewEnd<enum MULTITASKING_VIEW_TYPES &>(this);
}
