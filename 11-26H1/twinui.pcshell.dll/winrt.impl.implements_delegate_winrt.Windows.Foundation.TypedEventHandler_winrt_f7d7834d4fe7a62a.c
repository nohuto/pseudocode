/*
 * XREFs of ?AddRef@?$implements_delegate@U?$TypedEventHandler@UISharedDesktopBackgroundVisualWindowProvider@Themes@UI@Internal@Windows@winrt@@_N@Foundation@Windows@winrt@@V_lambda_21b8f538ea640528a040a422d8eba358_@@@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?increment_reference@implements_delegate_base@impl@winrt@@QEAAIXZ
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisualWindowProvider,bool>,_lambda_21b8f538ea640528a040a422d8eba358_>::AddRef(
        __int64 a1)
{
  return winrt::impl::implements_delegate_base::increment_reference((winrt::impl::implements_delegate_base *)(a1 + 8));
}
