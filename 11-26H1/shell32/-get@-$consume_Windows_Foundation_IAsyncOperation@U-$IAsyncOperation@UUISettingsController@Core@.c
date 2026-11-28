/*
 * XREFs of ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@UUISettingsController@Core@ViewManagement@UI@34@@impl@winrt@@QEBA@XZ @ 0x1802F9E0C
 * Callers:
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x18026A414 (-_DefaultVisualEffects@@YAXXZ.c)
 * Callees:
 *     ??$wait_get@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@1@@Z @ 0x1802F7588 (--$wait_get@U-$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foun.c)
 */

winrt *__fastcall winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::UI::ViewManagement::Core::UISettingsController>,winrt::Windows::UI::ViewManagement::Core::UISettingsController>::get(
        __int64 *a1,
        winrt *a2)
{
  winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::UI::ViewManagement::Core::UISettingsController>>(
    a2,
    a1);
  return a2;
}
