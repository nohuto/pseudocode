/*
 * XREFs of ?v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ
 *     ?ApplicationHost_AppWindowActivated@ApplicationHostTelemetry@@SAXXZ
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIHostedApplicationActivationManager@@UIHostedApplicationActivationManager2@@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICoreWindowFactoryPriv@@UIServiceProvider@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIHostedApplicationActivationManager@@UIHostedApplicationActivationManager2@@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICoreWindowFactoryPriv@@UIServiceProvider@@UIObjectWithWindow@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CHostedApplicationActivationManager::v_WndProc(
        CHostedApplicationActivationManager *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  CHostedApplicationActivationManager *v9; // rbx
  __int64 v10; // rcx
  LRESULT v11; // rdi

  v9 = (CHostedApplicationActivationManager *)((char *)this - 104);
  if ( this != (CHostedApplicationActivationManager *)104 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::InternalAddRef(
      (__int64)this - 104,
      (volatile int *)a2);
  }
  if ( a3 == RegisterWindowMessageW(L"CoreWindowFirstActivated") )
  {
    *((_BYTE *)this + 40) = 1;
    ApplicationHostTelemetry::ApplicationHost_AppWindowActivated(v10);
    CHostedApplicationActivationManager::_MaybeFireAppReady(v9);
  }
  v11 = DefWindowProcW(a2, a3, a4, lParam);
  if ( v9 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Release((__int64)v9);
  }
  return v11;
}
