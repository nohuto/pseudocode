/*
 * XREFs of ?IsElementDebugVisualPanel@@YA_NAEBUFrameworkElement@Xaml@UI@Microsoft@winrt@@@Z
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 * Callees:
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Name@?$consume_Microsoft_UI_Xaml_IFrameworkElement@UIFrameworkElement@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@XZ
 */

bool __fastcall IsElementDebugVisualPanel(const struct winrt::Microsoft::UI::Xaml::FrameworkElement *a1)
{
  __int64 *v1; // rax
  bool v2; // bl
  volatile signed __int32 *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = winrt::impl::consume_Microsoft_UI_Xaml_IFrameworkElement<winrt::Microsoft::UI::Xaml::IFrameworkElement>::Name(
         (__int64 *)a1,
         &v4);
  v2 = winrt::operator==(v1, (__int64)L"DesktopDebugVisualPanel");
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v4);
  return v2;
}
