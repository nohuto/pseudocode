/*
 * XREFs of ??0CImmersiveLauncherApps@@QEAA@XZ @ 0x18028CD40
 * Callers:
 *     ?CImmersiveLauncherApps_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18028D660 (-CImmersiveLauncherApps_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x1800C3B38 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$E?g_drmLauncherApps@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18010BD44 (--0-$CThreadAffineObjectWithDUIResource@$E-g_drmLauncherApps@@3VCDUIResourceManager@@A@@QEAA@IW4.c)
 *     ??0CMobileBroadbandHelper@@QEAA@XZ @ 0x18010C1AC (--0CMobileBroadbandHelper@@QEAA@XZ.c)
 *     IsComCtl32Present @ 0x180145DF0 (IsComCtl32Present.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherApps@@UIImmersiveLauncherControlHost@@UIServiceProvider@@UIViewChangesListener@@UIOleWindow@@UIImmersiveLauncherSettingsEvents@@UIImmersiveLauncherAppsAccentController@@UIImmersiveMobileBroadbandDialogProvider@@VNil@Details@23@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherWindow@@UIScenarioAndEventListener@@UIImmersiveWindowMessageNotification@@UIImmersiveRawInputMouseNotification@@UIImmersiveLauncherSearchObserver@@UIMessageHandler@@UITipAutoCompleteProvider@@VNil@Details@23@VNil@Details@23@@23@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x18028CC1C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@U-$I_ea_18028CC1C.c)
 *     ?_ClearControlUIReadyAll@CImmersiveLauncherApps@@AEAAXXZ @ 0x180292380 (-_ClearControlUIReadyAll@CImmersiveLauncherApps@@AEAAXXZ.c)
 */

CImmersiveLauncherApps *__fastcall CImmersiveLauncherApps::CImmersiveLauncherApps(CImmersiveLauncherApps *this)
{
  char v2; // al
  __int64 v3; // rdx
  int SystemMetrics; // ebx
  int v5; // eax

  DirectUI::NativeHWNDHost::NativeHWNDHost(this);
  *((_QWORD *)this + 6) = &CSafeElementListenerCB::`vftable';
  v2 = IsComCtl32Present();
  CThreadAffineObjectWithDUIResource<CDUIResourceManager g_drmLauncherApps>::CThreadAffineObjectWithDUIResource<CDUIResourceManager g_drmLauncherApps>(
    (_DWORD *)this + 50,
    v3,
    v2 == 0 ? 2 : 0);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherApps,IImmersiveLauncherControlHost,IServiceProvider,IViewChangesListener,IOleWindow,IImmersiveLauncherSettingsEvents,IImmersiveLauncherAppsAccentController,IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherWindow,IScenarioAndEventListener,IImmersiveWindowMessageNotification,IImmersiveRawInputMouseNotification,IImmersiveLauncherSearchObserver,IMessageHandler,ITipAutoCompleteProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherApps,IImmersiveLauncherControlHost,IServiceProvider,IViewChangesListener,IOleWindow,IImmersiveLauncherSettingsEvents,IImmersiveLauncherAppsAccentController,IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherWindow,IScenarioAndEventListener,IImmersiveWindowMessageNotification,IImmersiveRawInputMouseNotification,IImmersiveLauncherSearchObserver,IMessageHandler,ITipAutoCompleteProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this + 56);
  *(_QWORD *)this = &CImmersiveLauncherApps::`vftable'{for `DirectUI::NativeHWNDHost'};
  *((_QWORD *)this + 6) = &CImmersiveLauncherApps::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 7) = &CImmersiveLauncherApps::`vftable'{for `CWRLObjectWithSite'};
  *((_QWORD *)this + 9) = &CImmersiveLauncherApps::`vftable'{for `IImmersiveLauncherApps'};
  *((_QWORD *)this + 10) = &CImmersiveLauncherApps::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherControlHost,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IViewChangesListener,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSettingsEvents,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherAppsAccentController,Microsoft::WRL::Details::InterfaceList<IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil>>>>>>>,1,0>'};
  *((_QWORD *)this + 11) = &CImmersiveLauncherApps::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 12) = &CImmersiveLauncherApps::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IViewChangesListener,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSettingsEvents,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherAppsAccentController,Microsoft::WRL::Details::InterfaceList<IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 13) = &CImmersiveLauncherApps::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 14) = &CImmersiveLauncherApps::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSettingsEvents,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherAppsAccentController,Microsoft::WRL::Details::InterfaceList<IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 15) = &CImmersiveLauncherApps::`vftable'{for `IImmersiveLauncherAppsAccentController'};
  *((_QWORD *)this + 16) = &CImmersiveLauncherApps::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 17) = &CImmersiveLauncherApps::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherApps,IImmersiveLauncherControlHost,IServiceProvider,IViewChangesListener,IOleWindow,IImmersiveLauncherSettingsEvents,IImmersiveLauncherAppsAccentController,IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherWindow,IScenarioAndEventListener,IImmersiveWindowMessageNotification,IImmersiveRawInputMouseNotification,IImmersiveLauncherSearchObserver,IMessageHandler,ITipAutoCompleteProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,1,1>'};
  *((_QWORD *)this + 18) = &CImmersiveLauncherApps::`vftable'{for `IScenarioAndEventListener'};
  *((_QWORD *)this + 19) = &CImmersiveLauncherApps::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSearchObserver,Microsoft::WRL::Details::InterfaceList<IMessageHandler,Microsoft::WRL::Details::InterfaceList<ITipAutoCompleteProvider,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 20) = &CImmersiveLauncherApps::`vftable'{for `IImmersiveRawInputMouseNotification'};
  *((_QWORD *)this + 21) = &CImmersiveLauncherApps::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSearchObserver,Microsoft::WRL::Details::InterfaceList<IMessageHandler,Microsoft::WRL::Details::InterfaceList<ITipAutoCompleteProvider,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 22) = &CImmersiveLauncherApps::`vftable'{for `IMessageHandler'};
  *((_QWORD *)this + 23) = &CImmersiveLauncherApps::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITipAutoCompleteProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 27) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_DWORD *)this + 92) = 0;
  *((_QWORD *)this + 47) = &CSafeElementListenerPtr<DirectUI::Element>::`vftable';
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_DWORD *)this + 100) = 0;
  `vector constructor iterator'(
    (CImmersiveLauncherApps *)((char *)this + 408),
    16LL,
    7,
    (CTTEDPowerMonitor *(__fastcall *)(CTTEDPowerMonitor *))CSafeElementPtr<DirectUI::Element>::CSafeElementPtr<DirectUI::Element>);
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 67) = 0LL;
  `vector constructor iterator'(
    (CImmersiveLauncherApps *)((char *)this + 544),
    8LL,
    7,
    Microsoft::WRL::WeakRef::WeakRef);
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_QWORD *)this + 86) = &_ImageBase;
  *((_WORD *)this + 397) = 0;
  *((_BYTE *)this + 796) = 0;
  *((_QWORD *)this + 100) = 0LL;
  *((_DWORD *)this + 208) = -1;
  *((_DWORD *)this + 209) = -1;
  *((_WORD *)this + 404) = 0;
  *((_QWORD *)this + 102) = 0LL;
  *((_BYTE *)this + 824) = 0;
  *((_DWORD *)this + 207) = 0;
  *((_QWORD *)this + 105) = 0LL;
  *((_QWORD *)this + 180) = 0LL;
  *((_WORD *)this + 428) = 0;
  *((_DWORD *)this + 213) = 0;
  *((_QWORD *)this + 172) = 0LL;
  *((_QWORD *)this + 173) = 0LL;
  *((_QWORD *)this + 174) = 0LL;
  *((_QWORD *)this + 175) = 0LL;
  *((_QWORD *)this + 176) = 0LL;
  *((_QWORD *)this + 177) = 0LL;
  *((_DWORD *)this + 356) = -1;
  *(_QWORD *)((char *)this + 1428) = 0LL;
  *((_DWORD *)this + 359) = 0;
  *((_DWORD *)this + 362) = -1;
  *((_DWORD *)this + 363) = -1;
  *((_DWORD *)this + 364) = -1;
  *((_DWORD *)this + 365) = -1;
  *((_DWORD *)this + 366) = -1;
  *((_QWORD *)this + 184) = -1LL;
  *((_DWORD *)this + 370) = -1;
  *((_DWORD *)this + 372) = -1;
  *(GUID *)((char *)this + 1492) = GUID_NULL;
  *(GUID *)((char *)this + 1508) = GUID_NULL;
  *(_QWORD *)((char *)this + 1524) = 0LL;
  *(_QWORD *)((char *)this + 1532) = 0LL;
  *(_QWORD *)((char *)this + 1540) = 0LL;
  *(_QWORD *)((char *)this + 1548) = 0LL;
  *((_QWORD *)this + 195) = 0LL;
  *((_QWORD *)this + 196) = 0LL;
  *((_BYTE *)this + 1576) = 0;
  *(_QWORD *)((char *)this + 1580) = 0LL;
  *(_QWORD *)((char *)this + 1588) = 0LL;
  *((_QWORD *)this + 200) = 0LL;
  *((_QWORD *)this + 201) = 0LL;
  *((_QWORD *)this + 202) = 0LL;
  CMobileBroadbandHelper::CMobileBroadbandHelper((CImmersiveLauncherApps *)((char *)this + 1624));
  *((_BYTE *)this + 1704) = 0;
  *((_QWORD *)this + 214) = 0LL;
  *((_WORD *)this + 860) = 0;
  SystemMetrics = GetSystemMetrics(77);
  v5 = GetSystemMetrics(76);
  *((_DWORD *)this + 432) = SystemMetrics;
  *((_DWORD *)this + 431) = v5;
  *((_WORD *)this + 866) = 0;
  *((_BYTE *)this + 1734) = 0;
  *((_WORD *)this + 868) = 0;
  *((_BYTE *)this + 1738) = 0;
  CImmersiveLauncherApps::_ClearControlUIReadyAll(this);
  return this;
}
