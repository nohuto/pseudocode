/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_IInspectable_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke @ 0x18000BAB0
 * Callers:
 *     ??$InvokeDelegates@V_lambda_1dde66338337d1e8a1adfd91689904c4_@@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_1dde66338337d1e8a1adfd91689904c4_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z @ 0x18000B9D0 (--$InvokeDelegates@V_lambda_1dde66338337d1e8a1adfd91689904c4_@@U-$ITypedEventHandler@PEAVStartEx.c)
 * Callees:
 *     ?OnStartDestroyed@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18001BD00 (-OnStartDestroyed@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@.c)
 *     ?OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18001BE60 (-OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Wind.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_IInspectable_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke(
        __int64 a1,
        struct Windows::Internal::Shell::Experience::IStartExperienceManager *a2,
        struct IInspectable *a3)
{
  __int64 (__fastcall *v3)(XamlLauncherState *__hidden, struct Windows::Internal::Shell::Experience::IStartExperienceManager *, struct IInspectable *); // rdi

  v3 = *(__int64 (__fastcall **)(XamlLauncherState *__hidden, struct Windows::Internal::Shell::Experience::IStartExperienceManager *, struct IInspectable *))(a1 + 24);
  if ( v3 == XamlLauncherState::OnStartDestroyed )
    return XamlLauncherState::OnStartDestroyed((XamlLauncherState *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32)), a2, a3);
  if ( v3 == XamlLauncherState::OnStartShown )
    return XamlLauncherState::OnStartShown((XamlLauncherState *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32)), a2, a3);
  return v3((XamlLauncherState *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32)), a2, a3);
}
