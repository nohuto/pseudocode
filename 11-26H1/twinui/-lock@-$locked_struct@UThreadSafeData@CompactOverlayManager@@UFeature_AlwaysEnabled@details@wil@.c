/*
 * XREFs of ?lock@?$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x180170D74
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180054260 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800544D0 (-MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180054640 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MultitaskingViewDismissed@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x180054B00 (-MultitaskingViewDismissed@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ @ 0x180055390 (-UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ.c)
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x18005556C (-UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ.c)
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180055630 (-OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180055B0C (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x180055E8C (-IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?MultitaskingViewShown@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800A98F0 (-MultitaskingViewShown@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B2050 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180170294 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z @ 0x180170470 (-IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z @ 0x180170500 (-OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
        __int64 a1,
        _QWORD *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx

  *a2 = a1;
  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 88);
  a2[1] = v3;
  EnterCriticalSection(v3);
  return a2;
}
