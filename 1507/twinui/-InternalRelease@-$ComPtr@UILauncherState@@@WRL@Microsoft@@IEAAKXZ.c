/*
 * XREFs of ?InternalRelease@?$ComPtr@UILauncherState@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A374
 * Callers:
 *     ?_Initialize@CImmersiveLauncher@@AEAAJXZ @ 0x180111410 (-_Initialize@CImmersiveLauncher@@AEAAJXZ.c)
 *     ??1CImmersiveLauncher@@UEAA@XZ @ 0x180112038 (--1CImmersiveLauncher@@UEAA@XZ.c)
 *     ?SetLauncherState@CScenarioAndEventTracker@@UEAAXPEAUILauncherState@@@Z @ 0x18012A0D0 (-SetLauncherState@CScenarioAndEventTracker@@UEAAXPEAUILauncherState@@@Z.c)
 *     ??1CScenarioAndEventTracker@@UEAA@XZ @ 0x18012A134 (--1CScenarioAndEventTracker@@UEAA@XZ.c)
 *     ?_Reset@CImmersiveLauncher@@AEAAXXZ @ 0x18028A974 (-_Reset@CImmersiveLauncher@@AEAAXXZ.c)
 *     ??1CImmersiveLauncherApps@@UEAA@XZ @ 0x18028D18C (--1CImmersiveLauncherApps@@UEAA@XZ.c)
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?Reset@CImmersiveLauncherApps@@UEAAJXZ @ 0x180291020 (-Reset@CImmersiveLauncherApps@@UEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UILauncherState@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012A3C0 (-Release@-$RuntimeClass@U-$InterfaceList@UILauncherState@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ILauncherState>::InternalRelease(CLauncherState **a1)
{
  CLauncherState *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CLauncherState *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CLauncherState *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILauncherState,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILauncherState,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
