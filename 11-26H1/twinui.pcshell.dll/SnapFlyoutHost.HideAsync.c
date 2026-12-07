/*
 * XREFs of ?HideAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 * Callers:
 *     ?DisplaySettingsChange@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?MonitorAdded@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?OnDragSizeInfoEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUDragSizeInfoEventArgs@3456@@Z
 *     ?OnFlyoutInstanceDismissRequested@SnapFlyoutHost@@AEAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@Z
 *     ?OnFlyoutInstancePointerExited@SnapFlyoutHost@@AEAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@Z
 *     ?OnHitTestPartNotifyEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUHitTestPartNotifyEventArgs@3456@@Z
 *     ?ToggleSnapFlyout@CShellSnapComponent@@AEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SnapFlyoutHost::HideAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SnapFlyoutHost::HideAsync(__int64 a1, _BYTE *a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *v9; // [rsp+40h] [rbp+8h]

  v9 = operator new(160LL);
  v9[17] = a1;
  *((_BYTE *)v9 + 144) = a3;
  *v9 = SnapFlyoutHost::HideAsync__ResumeCoro_1;
  *((_DWORD *)v9 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v9 + 128) = 0;
  SnapFlyoutHost::HideAsync__ResumeCoro_1((char *)v9, v6, v7);
  return a2;
}
