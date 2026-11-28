/*
 * XREFs of ?_DismissSecondaryFlyout@CImmersiveLauncherApps@@AEAAXXZ @ 0x180292B98
 * Callers:
 *     ?Reset@CImmersiveLauncherApps@@UEAAJXZ @ 0x180291020 (-Reset@CImmersiveLauncherApps@@UEAAJXZ.c)
 *     ?ShowHelpUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z @ 0x180291820 (-ShowHelpUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z.c)
 *     ?ShowPersonalizeUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z @ 0x180291920 (-ShowPersonalizeUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z.c)
 *     ?ShowSettingsUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z @ 0x180291A40 (-ShowSettingsUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIObjectWithSite@@@?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BA460 (--$As@UIObjectWithSite@@@-$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComP.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F30F8 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_DismissSecondaryFlyout(CImmersiveLauncherApps *this)
{
  __int64 *v1; // rdi
  __int64 v2; // rsi
  volatile int *v3; // rdx
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 632);
  v2 = *((_QWORD *)this + 79);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 79));
    punk = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IXamlLauncherState>::As<IObjectWithSite>(v1, (__int64)&punk) >= 0 )
      IUnknown_SetSite(punk, 0LL);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v1);
    Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease((CStartMenuApps **)&punk, v3);
  }
}
