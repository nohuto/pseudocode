/*
 * XREFs of ??$As@UIImmersiveLauncherApps@@@?$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherApps@@@WRL@Microsoft@@@Details@12@@Z @ 0x180288B8C
 * Callers:
 *     ?OnEdgy@CImmersiveLauncher@@UEAAJW4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x180289220 (-OnEdgy@CImmersiveLauncher@@UEAAJW4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 *     ?ShowHelpUI@CImmersiveLauncher@@UEAAJPEAUIPopupBase@@@Z @ 0x180289660 (-ShowHelpUI@CImmersiveLauncher@@UEAAJPEAUIPopupBase@@@Z.c)
 *     ?ShowPersonalizeUI@CImmersiveLauncher@@UEAAJPEAUIPopupBase@@@Z @ 0x180289710 (-ShowPersonalizeUI@CImmersiveLauncher@@UEAAJPEAUIPopupBase@@@Z.c)
 *     ?ShowSettingsUI@CImmersiveLauncher@@UEAAJPEAUIPopupBase@@@Z @ 0x1802898B0 (-ShowSettingsUI@CImmersiveLauncher@@UEAAJPEAUIPopupBase@@@Z.c)
 *     ?ShowUninstallFlyout@CImmersiveLauncher@@UEAAJPEAUHWND__@@PEBGUtagRECT@@W4UNINSTALL_FLYOUT_FLAGS@@W4FLYOUT_PLACEMENT@@@Z @ 0x180289AA0 (-ShowUninstallFlyout@CImmersiveLauncher@@UEAAJPEAUHWND__@@PEBGUtagRECT@@W4UNINSTALL_FLYOUT_FLAGS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IImmersiveLauncherWindow>::As<IImmersiveLauncherApps>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_c69f71f5_8b92_483e_a805_ebfaf3353444,
           a2);
}
