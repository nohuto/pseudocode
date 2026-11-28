/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180102F5C
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180038354 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ?InvokeAnnotate@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x18016D550 (-InvokeAnnotate@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@.c)
 *     ?GetPropertyValueStaticInterface@CInputDialExperienceManager@@AEAAJPEAPEAUIPropertyValueStatics@Foundation@Windows@@@Z @ 0x18022CB40 (-GetPropertyValueStaticInterface@CInputDialExperienceManager@@AEAAJPEAPEAUIPropertyValueStatics@.c)
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z @ 0x1802D6888 (-LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_00000035_0000_0000_c000_000000000046, a2);
}
