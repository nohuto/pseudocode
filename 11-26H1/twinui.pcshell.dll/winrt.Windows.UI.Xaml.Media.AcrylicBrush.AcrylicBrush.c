/*
 * XREFs of ??0AcrylicBrush@Media@Xaml@UI@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_9385b473f465738bc2d277d457f6f118_@@@?$factory_cache_entry@UAcrylicBrush@Media@Xaml@UI@Windows@winrt@@UIAcrylicBrushFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_9385b473f465738bc2d277d457f6f118_@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??R_lambda_9385b473f465738bc2d277d457f6f118_@@QEBA@AEBUIAcrylicBrushFactory@Media@Xaml@UI@Windows@winrt@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

winrt::Windows::UI::Xaml::Media::AcrylicBrush *__fastcall winrt::Windows::UI::Xaml::Media::AcrylicBrush::AcrylicBrush(
        winrt::Windows::UI::Xaml::Media::AcrylicBrush *this)
{
  _QWORD *v3[4]; // [rsp+28h] [rbp-20h] BYREF
  struct IUnknown v4; // [rsp+68h] [rbp+20h] BYREF
  __int64 v5; // [rsp+70h] [rbp+28h] BYREF
  __int64 v6; // [rsp+78h] [rbp+30h] BYREF

  *(_QWORD *)this = 0LL;
  v6 = 0LL;
  v5 = 0LL;
  v3[0] = &v6;
  v3[1] = &v5;
  _InterlockedIncrement64(&qword_18092FD78);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Media::AcrylicBrush,winrt::Windows::UI::Xaml::Media::IAcrylicBrushFactory> )
  {
    _lambda_9385b473f465738bc2d277d457f6f118_::operator()(
      v3,
      (__int64 *)&v4,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Media::AcrylicBrush,winrt::Windows::UI::Xaml::Media::IAcrylicBrushFactory>);
    _InterlockedDecrement64(&qword_18092FD78);
  }
  else
  {
    _InterlockedDecrement64(&qword_18092FD78);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Xaml::Media::AcrylicBrush,winrt::Windows::UI::Xaml::Media::IAcrylicBrushFactory>::call<_lambda_9385b473f465738bc2d277d457f6f118_ &>(
      (__int64 *)this,
      (__int64 *)&v4,
      v3);
  }
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this, &v4);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v4);
  if ( v5 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v5);
  }
  if ( v6 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v6);
  }
  return this;
}
