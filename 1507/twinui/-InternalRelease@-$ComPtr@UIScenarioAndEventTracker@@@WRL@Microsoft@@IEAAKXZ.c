/*
 * XREFs of ?InternalRelease@?$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A4DC
 * Callers:
 *     ?_InitializeScenarioAndEventTracker@CImmersiveLauncher@@AEAAJXZ @ 0x1801112C8 (-_InitializeScenarioAndEventTracker@CImmersiveLauncher@@AEAAJXZ.c)
 *     ??1CImmersiveLauncher@@UEAA@XZ @ 0x180112038 (--1CImmersiveLauncher@@UEAA@XZ.c)
 *     ?_Reset@CImmersiveLauncher@@AEAAXXZ @ 0x18028A974 (-_Reset@CImmersiveLauncher@@AEAAXXZ.c)
 *     ??1CImmersiveLauncherApps@@UEAA@XZ @ 0x18028D18C (--1CImmersiveLauncherApps@@UEAA@XZ.c)
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0 (-OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?SetSite@CTileHost@@UEAAJPEAUIUnknown@@@Z @ 0x1802A3C80 (-SetSite@CTileHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIGridSQMRecorder@@PEAUIUnknown@@@Z @ 0x1802A8504 (-_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@Tile.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIScenarioAndEventTracker@@U?$InterfaceList@UILauncherStateConsumer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012A590 (-Release@-$RuntimeClass@U-$InterfaceList@UIScenarioAndEventTracker@@U-$InterfaceList@UILauncherS.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IScenarioAndEventTracker>::InternalRelease(CScenarioAndEventTracker **a1)
{
  CScenarioAndEventTracker *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CScenarioAndEventTracker *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CScenarioAndEventTracker *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScenarioAndEventTracker,Microsoft::WRL::Details::InterfaceList<ILauncherStateConsumer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScenarioAndEventTracker,Microsoft::WRL::Details::InterfaceList<ILauncherStateConsumer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
