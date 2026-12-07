/*
 * XREFs of ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 * Callers:
 *     ??0GamingFallbackWindow@@QEAA@PEAVGamingPosturePositioner@@@Z
 *     ??0GamingPosturePositioner@@QEAA@XZ
 *     ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?ArrangeViewForFullScreenV2@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?ControlGained@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?ControlGainedForActivation@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?ControlLost@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z
 *     ?DisplaySettingsChange@GamingPosturePositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?FallbackWndProc@GamingFallbackWindow@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?HandleUwpApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?HandleViewRecovery@GamingPosturePositioner@@AEAAXXZ
 *     ?HandleWin32ApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?InitializePosition@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?OnApplicationViewChanged@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnGamingPostureChanged@GamingPosturePositioner@@AEAAJH@Z
 *     ?OnGroupWindowTemplateApplied@GamingPosturePositioner@@UEAAXPEAUHWND__@@KKUtagRECT@@1K@Z
 *     ?OnShellTrackedWindowPosChanged@GamingPosturePositioner@@UEAAXPEAUHWND__@@PEAUIApplicationView@@HKUtagRECT@@@Z
 *     ?OnShowWindowPolicy@GamingPosturePositioner@@UEAAJPEAUHWND__@@IPEAKPEAUtagRECT@@K@Z
 *     ?perform_delayed_initialization@GamingPosturePositioner@@UEAAXXZ
 *     ?SetUwpViewFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?subscribe_to_services@GamingPosturePositioner@@UEAAXPEAUIServiceProvider@@@Z
 *     ?unsubscribe_from_services@GamingPosturePositioner@@UEAAXPEAUIServiceProvider@@@Z
 *     _lambda_0fe5419d9ccfd7db8908df32b2723140_::operator()
 *     _lambda_325caa9883b68f22bf3e2fd0070a787a_::operator()
 *     _lambda_6fd79219941799d521ef7ca59fbce002_::operator()
 *     _lambda_cc5cc17958734899a32b4d44ff3eb7bb_::operator()
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z
 *     ?get@?$static_lazy@VGamingPosturePositionerTelemetryProvider@@@details@wil@@QEAAPEAVGamingPosturePositionerTelemetryProvider@@P6AXXZ@Z
 */

wil::ActivityThreadWatcher *__fastcall GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
        wil::ActivityThreadWatcher *a1,
        const char *a2)
{
  __int64 *v4; // rax

  v4 = wil::details::static_lazy<GamingPosturePositionerTelemetryProvider>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_14b9414da04f7134a60ae49c8b7aa868_::_lambda_invoker_cdecl_);
  wil::ActivityThreadWatcher::ActivityThreadWatcher(a1, (struct wil::details::IFailureCallback *)v4, a2);
  return a1;
}
