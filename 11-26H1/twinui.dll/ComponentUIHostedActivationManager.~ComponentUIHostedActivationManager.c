/*
 * XREFs of ??1ComponentUIHostedActivationManager@@EEAA@XZ
 * Callers:
 *     ??_GComponentUIHostedActivationManager@@EEAAPEAXI@Z
 * Callees:
 *     ??$As@UIComponentSite@Private@Foundation@Windows@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1CImpWorkerWndProc@@MEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@QEAAXPEAVCSplashScreenDCompVisual@SplashScreen@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ComponentUIHostedActivationManager::~ComponentUIHostedActivationManager(
        ComponentUIHostedActivationManager *this,
        volatile int *a2)
{
  CImpWorkerWndProc *v3; // r15
  __int64 *v4; // rdi
  __int64 *v5; // rsi
  __int64 *v6; // rbp
  __int64 *v7; // r14
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &ComponentUIHostedActivationManager::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>'};
  *((_QWORD *)this + 4) = &ComponentUIHostedActivationManager::`vftable'{for `IComponentUIHostedActivationManager'};
  *((_QWORD *)this + 5) = &ComponentUIHostedActivationManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>'};
  *((_QWORD *)this + 6) = &ComponentUIHostedActivationManager::`vftable'{for `ISplashScreen'};
  *((_QWORD *)this + 7) = &ComponentUIHostedActivationManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>'};
  *((_QWORD *)this + 8) = &ComponentUIHostedActivationManager::`vftable'{for `IComponentUIHostedActivationManagerTest'};
  *((_QWORD *)this + 9) = &ComponentUIHostedActivationManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithWindow>'};
  *((_QWORD *)this + 11) = &ComponentUIHostedActivationManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>'};
  *((_QWORD *)this + 12) = &ComponentUIHostedActivationManager::`vftable'{for `ISplashScreenUI'};
  *((_QWORD *)this + 13) = &ComponentUIHostedActivationManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IComponentUIEventHandler>'};
  v3 = (ComponentUIHostedActivationManager *)((char *)this + 144);
  *((_QWORD *)this + 18) = &ComponentUIHostedActivationManager::`vftable'{for `CImpWorkerWndProc'};
  v4 = (__int64 *)((char *)this + 272);
  if ( *((_QWORD *)this + 19) )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::InternalAddRef(
      (__int64)this,
      a2);
    DestroyWindow(*((HWND *)this + 19));
    v8 = 0LL;
    if ( *v4
      && (int)Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<Windows::Foundation::Private::IComponentSite>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v4,
                &v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 48LL))(v8);
    }
    v5 = (__int64 *)((char *)this + 256);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 32);
    v6 = (__int64 *)((char *)this + 264);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    v7 = (__int64 *)((char *)this + 392);
    IUnknown_SetSite(*((IUnknown **)this + 49), 0LL);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::InternalRelease((__int64)this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  else
  {
    v7 = (__int64 *)((char *)this + 392);
    v6 = (__int64 *)((char *)this + 264);
    v5 = (__int64 *)((char *)this + 256);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 51);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 50);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 47);
  wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::reset(
    (SplashScreen::CSplashScreenDCompVisual **)this + 46,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 336);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 312);
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 38);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 37);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  CImpWorkerWndProc::~CImpWorkerWndProc(v3);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>((__int64)this);
}
