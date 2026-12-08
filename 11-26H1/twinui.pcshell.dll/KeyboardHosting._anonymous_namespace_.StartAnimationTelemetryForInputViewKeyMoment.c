/*
 * XREFs of KeyboardHosting::_anonymous_namespace_::StartAnimationTelemetryForInputViewKeyMoment
 * Callers:
 *     ?AnimateInputView@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@PEAUHWND__@@_N@Z
 *     ?AnimateInputView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEAUHWND__@@_N@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?GetForScenario@AnimationLastFrameTelemetry@Composition@UI@WindowsUdk@winrt@@SA@AEBUguid@5@@Z
 *     ?Run@?$consume_Windows_Internal_Shell_SnapComponent_IImmersiveShellThreadDispatcherCallback@UIImmersiveShellThreadDispatcherCallback@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall KeyboardHosting::_anonymous_namespace_::StartAnimationTelemetryForInputViewKeyMoment(
        __int64 *a1,
        int a2)
{
  struct IUnknown *v3; // rax
  _BYTE v5[8]; // [rsp+28h] [rbp-28h] BYREF
  __int64 *v6; // [rsp+30h] [rbp-20h]
  __int128 v7; // [rsp+38h] [rbp-18h] BYREF

  v6 = a1;
  *a1 = 0LL;
  if ( a2 )
  {
    if ( a2 != 4 )
    {
      goto LABEL_6;
    }
    *(_QWORD *)&v7 = 0x4BB8BF7A7C9AEFEDLL;
    *((_QWORD *)&v7 + 1) = 0x22F4A41830CE68ELL;
  }
  else
  {
    *(_QWORD *)&v7 = 0x440E31E26F72162CLL;
    *((_QWORD *)&v7 + 1) = 0x104929669644E890LL;
  }
  v3 = (struct IUnknown *)winrt::WindowsUdk::UI::Composition::AnimationLastFrameTelemetry::GetForScenario(
                            (const struct winrt::guid *)v5,
                            &v7);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(a1, v3);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v5);
LABEL_6:
  if ( *a1 )
  {
    winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IImmersiveShellThreadDispatcherCallback<winrt::Windows::Internal::Shell::SnapComponent::IImmersiveShellThreadDispatcherCallback>::Run(a1);
  }
  return a1;
}
