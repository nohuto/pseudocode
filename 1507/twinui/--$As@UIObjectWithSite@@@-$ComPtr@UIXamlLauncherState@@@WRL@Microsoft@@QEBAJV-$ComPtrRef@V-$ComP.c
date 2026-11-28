/*
 * XREFs of ??$As@UIObjectWithSite@@@?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BA460
 * Callers:
 *     ?SubscribeToServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B45A0 (-SubscribeToServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?ShowSettingsUI@CStartMenuApps@@UEAAJPEAUIPopupBase@@@Z @ 0x18028C770 (-ShowSettingsUI@CStartMenuApps@@UEAAJPEAUIPopupBase@@@Z.c)
 *     ?_DismissSecondaryFlyout@CImmersiveLauncherApps@@AEAAXXZ @ 0x180292B98 (-_DismissSecondaryFlyout@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?UnsubscribeFromServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x18036E7D0 (-UnsubscribeFromServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F30F8 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IXamlLauncherState>::As<IObjectWithSite>(_QWORD *a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, a2);
}
