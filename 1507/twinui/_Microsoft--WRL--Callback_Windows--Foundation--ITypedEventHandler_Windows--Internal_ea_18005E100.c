/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_int__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_int__::_2_::ComObject::Invoke @ 0x18005E100
 * Callers:
 *     ??$InvokeDelegates@V_lambda_5ceb1e3860fe59264b7c286c6e692793_@@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_5ceb1e3860fe59264b7c286c6e692793_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z @ 0x18005E030 (--$InvokeDelegates@V_lambda_5ceb1e3860fe59264b7c286c6e692793_@@U-$ITypedEventHandler@PEAVStartEx.c)
 * Callees:
 *     ?OnStartLaunchResult@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@H@Z @ 0x180068B30 (-OnStartLaunchResult@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Intern.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_int__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_int__::_2_::ComObject::Invoke(
        __int64 a1,
        struct Windows::Internal::Shell::Experience::IStartExperienceManager *a2,
        unsigned int a3)
{
  __int64 (__fastcall *v3)(XamlLauncherState *__hidden, struct Windows::Internal::Shell::Experience::IStartExperienceManager *, int); // rdi

  v3 = *(__int64 (__fastcall **)(XamlLauncherState *__hidden, struct Windows::Internal::Shell::Experience::IStartExperienceManager *, int))(a1 + 24);
  if ( v3 == XamlLauncherState::OnStartLaunchResult )
    return XamlLauncherState::OnStartLaunchResult(
             (XamlLauncherState *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32)),
             a2,
             a3);
  else
    return v3((XamlLauncherState *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32)), a2, a3);
}
