/*
 * XREFs of ??0ComponentUIHostedAppFrame@@QEAA@XZ @ 0x1803F5808
 * Callers:
 *     ??$Make@VComponentUIHostedAppFrame@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VComponentUIHostedAppFrame@@@12@XZ @ 0x1803F5590 (--$Make@VComponentUIHostedAppFrame@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VComponentUIHostedAppF.c)
 * Callees:
 *     ??0CCrashDetector@@QEAA@XZ @ 0x1800156D0 (--0CCrashDetector@@QEAA@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     IsComCtl32Present @ 0x180145DF0 (IsComCtl32Present.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1803F572C (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$ChainInterfaces@UIHostedApplication.c)
 */

// Hidden C++ exception states: #wind=8
ComponentUIHostedAppFrame *__fastcall ComponentUIHostedAppFrame::ComponentUIHostedAppFrame(
        ComponentUIHostedAppFrame *this)
{
  char v2; // al

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion,Microsoft::WRL::Details::Nil>(this);
  *((_QWORD *)this + 13) = &CFTMCrossProcServer::`vftable'{for `IAgileObject'};
  *((_QWORD *)this + 14) = 0LL;
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 30) = -2147024875;
  *((_DWORD *)this + 31) = 2;
  *((_DWORD *)this + 32) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 30) = CDUIResourceManager::InitThread((__int64)&g_appCrashUIResourceManager, 2u);
  *(_QWORD *)this = &ComponentUIHostedAppFrame::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IComponentUIHostedAppFrame,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationTaskCompletion,Microsoft::WRL::Details::Nil>>>>>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &ComponentUIHostedAppFrame::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 3) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IComponentUIHostedAppFrame,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationTaskCompletion,Microsoft::WRL::Details::Nil>>>>>>>,1,0>'};
  *((_QWORD *)this + 4) = &ComponentUIHostedAppFrame::`vftable'{for `IObjectWithWindow'};
  *((_QWORD *)this + 5) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IComponentUIHostedAppFrame,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationTaskCompletion,Microsoft::WRL::Details::Nil>>>>>,1,1>'};
  *((_QWORD *)this + 7) = &ComponentUIHostedAppFrame::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IComponentUIHostedAppFrame,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationTaskCompletion,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 9) = &ComponentUIHostedAppFrame::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 10) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IHostedApplicationTaskCompletion,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 13) = &ComponentUIHostedAppFrame::`vftable';
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = 0;
  CCrashDetector::CCrashDetector((ComponentUIHostedAppFrame *)((char *)this + 200));
  return this;
}
