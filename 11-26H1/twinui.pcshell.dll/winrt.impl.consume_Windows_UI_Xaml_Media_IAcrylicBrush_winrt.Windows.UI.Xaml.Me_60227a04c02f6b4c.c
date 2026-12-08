/*
 * XREFs of ?TintOpacity@?$consume_Windows_UI_Xaml_Media_IAcrylicBrush@UIAcrylicBrush@Media@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@N@Z
 * Callers:
 *     ??0TouchEdgeGripperWindow@@QEAA@W4TouchEdgeGestureType@@PEAUIImmersiveMonitor@@_NAEBV?$function@$$A6AXIAEBUPoint@Foundation@Windows@winrt@@@Z@std@@@Z
 *     ?BeginInvokeAnimation@TaskViewFrame@@UEAAXXZ
 *     ?CreateXaml@VirtualDesktopSwitcherHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 *     ?DestroyXamlWindow@TouchEdgeGripperWindow@@AEAAXXZ
 *     ?DisplayAltTab@XamlAltTabViewHost@@AEAAXXZ
 *     ?DisplayGamingTaskView@XamlGamingTaskViewHost@@AEAAXXZ
 *     ?FinishShow@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@AEAAXURect@Foundation@67@@Z
 *     ?OnArrangedWindowResizeStarted@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@AEAAXUIWindowManagementEvents2@WindowManagementEvents@4567@UArrangedWindowResizeStartedEventArgs@94567@@Z
 *     ?PositionXamlWindow@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@UCRect@Geometry@@II@Z
 *     ?v_DismissView@VirtualDesktopSwitcherHost@@MEAAXXZ
 *     ?v_DismissView@XamlAltTabViewHost@@MEAAXXZ
 *     ?ViewLoaded@VirtualDesktopSwitcherHost@@UEAAJXZ
 *     ?ViewLoaded@XamlSnapAssistViewHost@@UEAAJXZ
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_Windows_UI_Xaml_Media_IAcrylicBrush<winrt::Windows::UI::Xaml::Media::IAcrylicBrush>::TintOpacity(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rcx
  signed int v3; // eax
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]
  signed int v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = 0;
  v6 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 88LL))(v2, a2);
  return winrt::check_hresult(&v7, v3, &v5);
}
