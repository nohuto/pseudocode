/*
 * XREFs of ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIInspectable@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIHostedApplicationActivationManager@@U?$InterfaceList@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UICoreWindowFactoryPriv@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIObjectWithWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18001DCDC
 * Callers:
 *     ?v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180013640 (-v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z @ 0x180013810 (-OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z.c)
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ @ 0x180013CF8 (--1CHostedApplicationActivationManager@@EEAA@XZ.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIInspectable@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIHostedApplicationActivationManager@@U?$InterfaceList@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UICoreWindowFactoryPriv@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIObjectWithWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001DD50 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIInspectable@@U-$InterfaceList@VCWRLObjectWithSite@@U-$.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IHostedApplicationActivationManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ICoreWindowFactoryPriv,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::InternalAddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 80);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 80), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
