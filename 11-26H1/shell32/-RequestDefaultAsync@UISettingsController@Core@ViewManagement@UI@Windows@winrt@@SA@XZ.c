/*
 * XREFs of ?RequestDefaultAsync@UISettingsController@Core@ViewManagement@UI@Windows@winrt@@SA@XZ @ 0x1802F7FB4
 * Callers:
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x18026A414 (-_DefaultVisualEffects@@YAXXZ.c)
 * Callees:
 *     ??$call_factory_cast@P6A?AU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIUISettingsControllerStatics@Core@ViewManagement@UI@34@@ZUUISettingsController@67834@U567834@V_lambda_4d8e94c9ab6887d2b642d3b894f8b627_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4d8e94c9ab6887d2b642d3b894f8b627_@@@Z @ 0x1802F7408 (--$call_factory_cast@P6A-AU-$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Window.c)
 */

void (__fastcall *__fastcall winrt::Windows::UI::ViewManagement::Core::UISettingsController::RequestDefaultAsync(
        void (__fastcall *a1)(__int64, __int64 *)))(__int64, __int64 *)
{
  winrt::impl::call_factory_cast<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::UI::ViewManagement::Core::UISettingsController> (*)(winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics const &),winrt::Windows::UI::ViewManagement::Core::UISettingsController,winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics,_lambda_4d8e94c9ab6887d2b642d3b894f8b627_>(a1);
  return a1;
}
