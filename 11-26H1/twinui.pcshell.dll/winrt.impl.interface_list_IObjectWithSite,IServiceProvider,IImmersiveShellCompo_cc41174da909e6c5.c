/*
 * XREFs of ??$find@U?$find_iid_traits@UFocusSessionComponent@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIObjectWithSite@@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@UIFocusSessionComponent@Shell@Internal@67@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UFocusSessionComponent@implementation@Shell@Internal@Windows@winrt@@@12@@Z
 * Callers:
 *     ?find_interface@?$implements@UFocusSessionComponent@implementation@Shell@Internal@Windows@winrt@@Uimmersive_shell_component@6@UIFocusSessionComponent@3456@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callees:
 *     ??$find@U?$find_iid_traits@UFocusSessionComponent@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@UIFocusSessionComponent@Shell@Internal@56@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UFocusSessionComponent@implementation@Shell@Internal@Windows@winrt@@@12@@Z
 */

__int64 __fastcall winrt::impl::interface_list<IObjectWithSite,IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable,winrt::Windows::Internal::Shell::IFocusSessionComponent>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::Shell::implementation::FocusSessionComponent>>(
        __int64 *a1)
{
  if ( *(_OWORD *)a1[1] == __PAIR128__(0x52733D00AA0029A2LL, winrt::impl::guid_v<IObjectWithSite>) )
  {
    return *a1;
  }
  else
  {
    return winrt::impl::interface_list<IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable,winrt::Windows::Internal::Shell::IFocusSessionComponent>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::Shell::implementation::FocusSessionComponent>>(a1);
  }
}
