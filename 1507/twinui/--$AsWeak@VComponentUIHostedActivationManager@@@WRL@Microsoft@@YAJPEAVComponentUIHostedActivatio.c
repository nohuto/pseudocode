/*
 * XREFs of ??$AsWeak@VComponentUIHostedActivationManager@@@WRL@Microsoft@@YAJPEAVComponentUIHostedActivationManager@@PEAVWeakRef@01@@Z @ 0x1803E1D94
 * Callers:
 *     ?CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1803E3408 (-CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803E1CF0 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$02@WRL@Microsoft@@.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<ComponentUIHostedActivationManager>(
        __int64 a1,
        Microsoft::WRL::Details::WeakReferenceImpl **a2)
{
  int v3; // eax
  Microsoft::WRL::Details::WeakReferenceImpl *v4; // rbx
  int v5; // esi
  Microsoft::WRL::Details::WeakReferenceImpl **v6; // rax
  Microsoft::WRL::Details::WeakReferenceImpl *v7; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl *v8; // rax
  Microsoft::WRL::Details::WeakReferenceImpl *v10[2]; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v11; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v12; // [rsp+68h] [rbp+38h] BYREF

  v12 = 0LL;
  v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
         a1,
         &GUID_00000038_0000_0000_c000_000000000046,
         &v12);
  v4 = v12;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v11 = 0LL;
    v5 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, Microsoft::WRL::Details::WeakReferenceImpl **))(*(_QWORD *)v12 + 24LL))(
           v12,
           &v11);
    if ( v5 >= 0 )
    {
      v6 = (Microsoft::WRL::Details::WeakReferenceImpl **)Microsoft::WRL::WeakRef::WeakRef(v10, &v11);
      v7 = 0LL;
      if ( &v12 != v6 )
      {
        v7 = *v6;
        *v6 = 0LL;
      }
      v8 = *a2;
      *a2 = v7;
      v12 = v8;
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v12);
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(v10);
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v11);
  }
  if ( v4 )
    (*(void (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v5;
}
