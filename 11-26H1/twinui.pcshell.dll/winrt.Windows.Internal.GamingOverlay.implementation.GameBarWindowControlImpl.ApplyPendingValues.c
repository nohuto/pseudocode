/*
 * XREFs of ?ApplyPendingValues@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 * Callers:
 *     ?OnViewCreated@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAAJPEAPEAUIApplicationFrameWrapper@@@Z
 *     ?ShowInternal@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 * Callees:
 *     ?SetAllowPointerActivation@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEB_N@Z
 *     ?SetBounds@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEBURect@Foundation@56@@Z
 *     ?SetIsResizingEnabled@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEB_N@Z
 *     ?SetIsTitleBarEnabled@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEB_N@Z
 *     ?SetMaximumSize@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEBUSize@Foundation@56@@Z
 *     ?SetMinimumSize@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEBUSize@Foundation@56@@Z
 *     ?SetWindowBand@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEBI@Z
 *     ?value@?$optional@_N@std@@QEGBAAEB_NXZ
 *     ?value@?$optional@Uhstring@winrt@@@std@@QEGAAAEAUhstring@winrt@@XZ
 *     ?value@?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4ShellView@Shell@UI@WindowsUdk@winrt@@XZ
 */

void __fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::ApplyPendingValues(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  _BYTE *v4; // rax
  __int64 v5; // rdx
  _BYTE *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  _BYTE *v12; // rax
  __int64 v13; // rdx
  _DWORD *v14; // rax
  __int64 v15; // rdx

  v3 = a1 + 154;
  if ( *(_BYTE *)(v3 + 1) )
  {
    v4 = (_BYTE *)std::optional<bool>::value(v3);
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetIsResizingEnabled(a1, v5, v4);
  }
  if ( *(_BYTE *)(a1 + 157) )
  {
    v6 = (_BYTE *)std::optional<bool>::value(a1 + 156);
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetIsTitleBarEnabled(a1, v7, v6);
  }
  if ( *(_BYTE *)(a1 + 136) )
  {
    v8 = std::optional<winrt::hstring>::value(a1 + 128);
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetMinimumSize(a1, v9, v8);
  }
  if ( *(_BYTE *)(a1 + 148) )
  {
    v10 = std::optional<winrt::hstring>::value(a1 + 140);
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetMaximumSize(a1, v11, v10);
  }
  if ( *(_BYTE *)(a1 + 124) )
  {
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetBounds(
      a1,
      a2,
      (float *)(a1 + 108));
  }
  if ( *(_BYTE *)(a1 + 153) )
  {
    v12 = (_BYTE *)std::optional<bool>::value(a1 + 152);
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetAllowPointerActivation(
      a1,
      v13,
      v12);
  }
  if ( *(_BYTE *)(a1 + 164) )
  {
    v14 = (_DWORD *)std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value(a1 + 160);
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetWindowBand(a1, v15, v14);
  }
}
