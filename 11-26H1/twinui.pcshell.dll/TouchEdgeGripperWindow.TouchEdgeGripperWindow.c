/*
 * XREFs of ??0TouchEdgeGripperWindow@@QEAA@W4TouchEdgeGestureType@@PEAUIImmersiveMonitor@@_NAEBV?$function@$$A6AXIAEBUPoint@Foundation@Windows@winrt@@@Z@std@@@Z
 * Callers:
 *     winrt::impl::create_and_initialize_TouchEdgeGripperWindow_enum_TouchEdgeGestureType_&_IImmersiveMonitor___bool_&__lambda_c23e8e667a3c4ca3ee30dd3b90606dcd___
 * Callees:
 *     ??$ActivateInstance@UAccessibilitySettings@ViewManagement@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUAccessibilitySettings@ViewManagement@UI@23@XZ
 *     ??$call@P6A?AUAccessibilitySettings@ViewManagement@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UAccessibilitySettings@ViewManagement@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUAccessibilitySettings@ViewManagement@UI@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z
 *     ??0?$atomic@_K@std@@QEAA@_K@Z
 *     ??0?$function@$$A6AJPEBG@Z@std@@QEAA@AEBV01@@Z
 *     ??0?$producers_base@USnapMigrationHandler@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0XamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@IAEBURect@Foundation@45@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?CreateInTileStore@?$consume_Windows_Internal_UI_StartScreen_ISecondaryTilePrivate@UISecondaryTilePrivate@StartScreen@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 *     ?GetMonitorDisplayInfo@TouchEdgeGripperWindow@@AEAAJPEAUIImmersiveMonitor@@PEAUCRect@Geometry@@PEAI2@Z
 *     ?PositionXamlWindow@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@UCRect@Geometry@@II@Z
 *     ?TintOpacity@?$consume_Windows_UI_Xaml_Media_IAcrylicBrush@UIAcrylicBrush@Media@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@N@Z
 *     ?XamlWindowCreated@TouchEdgeGestureTelemetry@@SAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall TouchEdgeGripperWindow::TouchEdgeGripperWindow(
        __int64 a1,
        int a2,
        struct IImmersiveMonitor *a3,
        char a4,
        __int64 a5)
{
  __int64 v9; // r8
  void (__fastcall ***v10)(_QWORD, __int64 *, __int64 **); // rcx
  struct IUnknown *v11; // rdx
  TouchEdgeGripperWindow *v12; // rcx
  struct IUnknown *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v17; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-4Ch] BYREF
  struct IUnknown *(__fastcall *v19)(struct IUnknown *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  __int128 v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h]
  __int128 v22; // [rsp+60h] [rbp-20h] BYREF

  v21 = a1;
  winrt::impl::producers_base<SnapMigrationHandler,std::tuple<winrt::Windows::Foundation::IInspectable>>::producers_base<SnapMigrationHandler,std::tuple<winrt::Windows::Foundation::IInspectable>>((_QWORD *)(a1 + 16));
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  std::atomic<unsigned __int64>::atomic<unsigned __int64>((_QWORD *)(a1 + 8), 1LL);
  *(_QWORD *)a1 = &TouchEdgeGripperWindow::`vftable';
  std::function<long (unsigned short const *)>::function<long (unsigned short const *)>(a1 + 24, v9);
  *(_BYTE *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  v11 = (struct IUnknown *)(a1 + 128);
  v19 = (struct IUnknown *(__fastcall *)(struct IUnknown *, __int64 *))&qword_1809305E8;
  _InterlockedIncrement64(&qword_1809305E8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::ViewManagement::AccessibilitySettings,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::ViewManagement::AccessibilitySettings>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::ViewManagement::AccessibilitySettings,winrt::Windows::Foundation::IActivationFactory>,
      v11);
    _InterlockedDecrement64(&qword_1809305E8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1809305E8);
    v19 = _lambda_90a9149a8a4e88288c64e9163af60b52_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::ViewManagement::AccessibilitySettings,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::UI::ViewManagement::AccessibilitySettings (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      v10,
      (__int64)v11,
      (void (__fastcall **)(__int64, __int64 *))&v19);
  }
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_BYTE *)(a1 + 160) = a4;
  v22 = 0LL;
  v17 = 0;
  v18 = 0;
  if ( (int)TouchEdgeGripperWindow::GetMonitorDisplayInfo(v12, a3, (struct Geometry::CRect *)&v22, &v17, &v18) >= 0 )
  {
    v20 = 0LL;
    v13 = (struct IUnknown *)winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow::XamlExplorerHostWindow(
                               (winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow *)&v19,
                               7,
                               (const struct winrt::Windows::Foundation::Rect *)&v20);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)(a1 + 96), v13);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
    winrt::impl::consume_Windows_UI_Xaml_Media_IAcrylicBrush<winrt::Windows::UI::Xaml::Media::IAcrylicBrush>::TintOpacity(
      (__int64 *)(a1 + 96),
      0LL);
    LOBYTE(v14) = 1;
    winrt::impl::consume_Windows_Internal_UI_StartScreen_ISecondaryTilePrivate<winrt::Windows::Internal::UI::StartScreen::ISecondaryTilePrivate>::CreateInTileStore(
      (__int64 *)(a1 + 96),
      v14);
    TouchEdgeGestureTelemetry::XamlWindowCreated(v15);
    TouchEdgeGripperWindow::CreateXamlContent((__int64 *)a1, a2);
    v20 = v22;
    TouchEdgeGripperWindow::PositionXamlWindow(a1, a2, (int *)&v20, v17, v18);
  }
  return a1;
}
