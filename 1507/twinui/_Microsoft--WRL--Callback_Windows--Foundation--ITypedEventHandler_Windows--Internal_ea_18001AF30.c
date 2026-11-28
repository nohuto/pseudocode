/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x18001AF30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z @ 0x18001BA00 (-OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64__::_2_::ComObject::Invoke(
        __int64 a1,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *a3)
{
  __int64 (__fastcall *v3)(XamlLauncherState *__hidden, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *); // rdi

  v3 = *(__int64 (__fastcall **)(XamlLauncherState *__hidden, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *))(a1 + 24);
  if ( v3 == XamlLauncherState::OnCortanaShown )
    return XamlLauncherState::OnCortanaShown((XamlLauncherState *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32)), a2, a3);
  else
    return v3((XamlLauncherState *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32)), a2, a3);
}
