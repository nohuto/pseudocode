/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_int__XamlLauncherState_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_int__::_2_::ComObject::Invoke @ 0x1800B6540
 * Callers:
 *     ??$InvokeDelegates@V_lambda_c8649e0c6d49b1e02d45d646ec0fe2a4_@@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_c8649e0c6d49b1e02d45d646ec0fe2a4_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z @ 0x1800B611C (--$InvokeDelegates@V_lambda_c8649e0c6d49b1e02d45d646ec0fe2a4_@@U-$ITypedEventHandler@PEAVCortana.c)
 * Callees:
 *     ?OnCortanaLaunchResult@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@H@Z @ 0x1800B6640 (-OnCortanaLaunchResult@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@In.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_int__XamlLauncherState_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_int__::_2_::ComObject::Invoke(
        __int64 a1,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        unsigned int a3)
{
  __int64 (__fastcall *v3)(XamlLauncherState *__hidden, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, int); // rdi

  v3 = *(__int64 (__fastcall **)(XamlLauncherState *__hidden, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, int))(a1 + 24);
  if ( v3 == XamlLauncherState::OnCortanaLaunchResult )
    return XamlLauncherState::OnCortanaLaunchResult(
             (XamlLauncherState *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32)),
             a2,
             a3);
  else
    return v3((XamlLauncherState *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32)), a2, a3);
}
