/*
 * XREFs of ?IsWideAtStartupEnabled@SearchAppSizeHelpers@@YA_NH@Z
 * Callers:
 *     ?GetDefaultStartSearchAppWidth@SearchBoxOnTaskbarSearchAppPositioner@@AEAAHAEBUMonitorInfo@@@Z
 * Callees:
 *     ??0UISettings@ViewManagement@UI@Windows@winrt@@QEAA@XZ
 *     ?TextScaleFactor@?$consume_Windows_UI_ViewManagement_IUISettings2@UUISettings@ViewManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
char __fastcall SearchAppSizeHelpers::IsWideAtStartupEnabled(SearchAppSizeHelpers *this)
{
  int v1; // ebx
  bool v3; // bl
  struct IUnknown v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = (int)this;
  winrt::Windows::UI::ViewManagement::UISettings::UISettings(&v4);
  if ( winrt::impl::consume_Windows_UI_ViewManagement_IUISettings2<winrt::Windows::UI::ViewManagement::UISettings>::TextScaleFactor(&v4) <= 1.25 )
  {
    v3 = v1 >= 1024;
    if ( v4.lpVtbl )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v4);
    }
    return v3;
  }
  else
  {
    if ( v4.lpVtbl )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v4);
    }
    return 1;
  }
}
