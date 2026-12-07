/*
 * XREFs of ??1CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 * Callers:
 *     ??1?$module_count_wrapper@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@@details@wil@@UEAA@XZ
 *     ??_GCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAAPEAXI@Z
 *     _winrt::impl::heap_implements_wil::details::module_count_wrapper_winrt::Windows::Internal::Shell::implementation::CloudPCComponent___::heap_implements_wil::details::module_count_wrapper_winrt::Windows::Internal::Shell::implementation::CloudPCComponent____::_1_::dtor$1
 * Callees:
 *     ??1immersive_shell_component@winrt@@UEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$TypedEventHandler@USearchAppHost@Shell@UI@WindowsUdk@winrt@@Uhstring@5@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::~CloudPCComponent(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  __int64 *v3; // rcx
  wil::details *v4; // rcx
  wil::details *v5; // rcx
  std::_Ref_count_base *v6; // rcx
  wil::details *v7; // rcx

  v3 = (__int64 *)((char *)this + 160);
  if ( *v3 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref(v3);
  }
  v4 = (wil::details *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    wil::details::delete_wnf_subscription_state(v4, a2);
  }
  v5 = (wil::details *)*((_QWORD *)this + 18);
  if ( v5 )
  {
    wil::details::delete_wnf_subscription_state(v5, a2);
  }
  v6 = (std::_Ref_count_base *)*((_QWORD *)this + 17);
  if ( v6 )
  {
    std::_Ref_count_base::_Decref(v6);
  }
  v7 = (wil::details *)*((_QWORD *)this + 14);
  if ( v7 )
  {
    wil::details::delete_wnf_subscription_state(v7, a2);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::implementation::CloudPCComponent *)((char *)this + 104));
  winrt::immersive_shell_component::~immersive_shell_component(this);
}
