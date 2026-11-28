/*
 * XREFs of ?_InitializeScenarioAndEventTracker@CImmersiveLauncher@@AEAAJXZ @ 0x1801112C8
 * Callers:
 *     ?_Initialize@CImmersiveLauncher@@AEAAJXZ @ 0x180111410 (-_Initialize@CImmersiveLauncher@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LAUNCHER_VERIFY_INIT_RESULT@CImmersiveLauncher@@AEAA_NPEAJ@Z @ 0x18011218C (-LAUNCHER_VERIFY_INIT_RESULT@CImmersiveLauncher@@AEAA_NPEAJ@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncher@@UIImmersiveShellHookNotification@@UIImmersiveLayoutChanges@@UIImmersiveMonitorNotification@@UIServiceProvider@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIOleWindow@@UIActiveZBandNotificationForMonitor@@UIImmersiveShellComponent@@UIImmersiveLauncherAppsAccentController@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIScenarioAndEventListener@@UIMessageFilter@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128900 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceLi_ea_180128900.c)
 *     ?CScenarioAndEventTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180129AB8 (-CScenarioAndEventTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetLauncherState@CScenarioAndEventTracker@@UEAAXPEAUILauncherState@@@Z @ 0x18012A0D0 (-SetLauncherState@CScenarioAndEventTracker@@UEAAXPEAUILauncherState@@@Z.c)
 *     ?RegisterForAllNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@@Z @ 0x18012A200 (-RegisterForAllNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A4DC (-InternalRelease@-$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UILauncherStateConsumer@@@?$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherStateConsumer@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012A528 (--$As@UILauncherStateConsumer@@@-$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::_InitializeScenarioAndEventTracker(struct ILauncherState **this)
{
  void **v1; // r15
  const struct _GUID *v3; // rcx
  __int64 (__fastcall *v4)(CImmersiveLauncher *, GUID *, __int64 *); // rdi
  int v5; // eax
  __int64 (__fastcall *v6)(CScenarioAndEventTracker *__hidden, struct IScenarioAndEventListener *); // rsi
  int v7; // eax
  struct ILauncherState *v8; // rsi
  void (__fastcall *v9)(CScenarioAndEventTracker *__hidden, struct ILauncherState *); // rdi
  int Instance; // [rsp+50h] [rbp+30h] BYREF
  __int64 v12; // [rsp+58h] [rbp+38h] BYREF
  CScenarioAndEventTracker *v13; // [rsp+60h] [rbp+40h] BYREF

  v1 = (void **)(this + 20);
  Microsoft::WRL::ComPtr<IScenarioAndEventTracker>::InternalRelease(this + 20);
  Instance = CScenarioAndEventTracker_CreateInstance(v3, v1);
  if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT((CImmersiveLauncher *)this, &Instance) )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v4 = *(__int64 (__fastcall **)(CImmersiveLauncher *, GUID *, __int64 *))*this;
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncher,IImmersiveShellHookNotification,IImmersiveLayoutChanges,IImmersiveMonitorNotification,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IOleWindow,IActiveZBandNotificationForMonitor,IImmersiveShellComponent,IImmersiveLauncherAppsAccentController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IScenarioAndEventListener,IMessageFilter,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v5 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncher,IImmersiveShellHookNotification,IImmersiveLayoutChanges,IImmersiveMonitorNotification,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IOleWindow,IActiveZBandNotificationForMonitor,IImmersiveShellComponent,IImmersiveLauncherAppsAccentController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IScenarioAndEventListener,IMessageFilter,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             this,
             &GUID_2ef6b309_892b_4e54_80af_681d9340efa5,
             &v12);
    else
      v5 = v4((CImmersiveLauncher *)this, &GUID_2ef6b309_892b_4e54_80af_681d9340efa5, &v12);
    Instance = v5;
    if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT((CImmersiveLauncher *)this, &Instance) )
    {
      v6 = *(__int64 (__fastcall **)(CScenarioAndEventTracker *__hidden, struct IScenarioAndEventListener *))(*(_QWORD *)*v1 + 24LL);
      v7 = v6 == CScenarioAndEventTracker::RegisterForAllNotifications
         ? CScenarioAndEventTracker::RegisterForAllNotifications(
             (CScenarioAndEventTracker *)*v1,
             (struct IScenarioAndEventListener *)(this + 11))
         : v6((CScenarioAndEventTracker *)*v1, (struct IScenarioAndEventListener *)(this + 11));
      Instance = v7;
      if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT((CImmersiveLauncher *)this, &Instance) )
      {
        v13 = 0LL;
        Instance = Microsoft::WRL::ComPtr<IScenarioAndEventTracker>::As<ILauncherStateConsumer>(v1, &v13);
        if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT((CImmersiveLauncher *)this, &Instance) )
        {
          v8 = this[31];
          v9 = *(void (__fastcall **)(CScenarioAndEventTracker *__hidden, struct ILauncherState *))(*(_QWORD *)v13 + 24LL);
          if ( v9 == CScenarioAndEventTracker::SetLauncherState )
            CScenarioAndEventTracker::SetLauncherState(v13, v8);
          else
            v9(v13, v8);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  return (unsigned int)Instance;
}
