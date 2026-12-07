/*
 * XREFs of ?AnimateView@?$produce@UShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@UIShellAnimationCoordinator@34567@@impl@winrt@@UEAAHHPEAX_KUstruct_WindowsUdk_UI_Input_GestureAnimationData@23@UPoint@Foundation@Windows@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AnimateView@ShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@QEAAXAEBW4ShellView@4UI@WindowsUdk@7@AEBUShellViewCoordinator@49WindowsUdk@7@_KAEBUGestureAnimationData@Input@9WindowsUdk@7@UPoint@Foundation@67@@Z
 *     __security_check_cookie
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator,winrt::Windows::Internal::Shell::Animations::IShellAnimationCoordinator>::AnimateView(
        __int64 a1,
        int a2,
        __int64 *a3,
        __int64 a4,
        struct winrt::WindowsUdk::UI::Input::GestureAnimationData *a5,
        __int64 a6)
{
  __int64 result; // rax
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v8; // [rsp+38h] [rbp-20h] BYREF

  try
  {
    v7 = a2;
    v8 = a3;
    winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator::AnimateView(
      a1,
      &v7,
      &v8,
      a4,
      a5,
      a6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v7);
  }
  return result;
}
