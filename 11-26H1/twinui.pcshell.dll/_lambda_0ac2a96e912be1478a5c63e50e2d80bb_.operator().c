/*
 * XREFs of _lambda_0ac2a96e912be1478a5c63e50e2d80bb_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ac2a96e912be1478a5c63e50e2d80bb___::Run
 * Callees:
 *     ??$make@USharedDesktopBackgroundVisualStartedArgs@implementation@Themes@UI@Internal@Windows@winrt@@AEB_N@winrt@@YA?A_PAEB_N@Z
 *     ??1?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R?$EventHandler@URemoteSystemStateChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@QEBA@AEBUIInspectable@123@AEBURemoteSystemStateChangedEventArgs@Shell@Internal@23@@Z
 *     ?get@?$weak_ref@USharedDesktopBackgroundVisualHost@@@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_0ac2a96e912be1478a5c63e50e2d80bb_::operator()(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  IUnknownVtbl *lpVtbl; // rbx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ULONG (__cdecl **p_Release)(IUnknown *); // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  struct IUnknown v10; // [rsp+40h] [rbp+18h] BYREF

  winrt::weak_ref<SharedDesktopBackgroundVisualHost>::get((__int64 *)(a1 + 16), &v10);
  try
  {
    lpVtbl = v10.lpVtbl;
    if ( v10.lpVtbl )
    {
      winrt::make<winrt::Windows::Internal::UI::Themes::implementation::SharedDesktopBackgroundVisualStartedArgs,bool const &>(
        &v9,
        (_BYTE *)(a1 + 8));
      p_Release = &lpVtbl->Release;
      winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs>::operator()(
        (__int64 **)a1,
        (__int64 *)&p_Release,
        &v9);
      p_Release = 0LL;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&p_Release);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
    }
    winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(
      &v10,
      v2,
      v3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFB,
                           (__int64)"pcshell\\twinui\\themecoordinator\\lib\\shareddesktopbackgroundvisualhost.cpp",
                           v5);
  }
  return result;
}
