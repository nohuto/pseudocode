/*
 * XREFs of _lambda_72840ee65fbfc81dafb7323143fbe052_::_helper_func_cdecl_ @ 0x1803E1AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@details@0@$$QEAV_lambda_6bd7261a10689c000d661dd35451fb5d_@@@Z @ 0x1800BE954 (--$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_6bd72.c)
 *     _lambda_bdb63696ccb54754e0ad7d99b6b626d2_::operator() @ 0x1803E28A4 (_lambda_bdb63696ccb54754e0ad7d99b6b626d2_--operator().c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803E5080 (-Release@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$02@WRL_ea_1803E5080.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_72840ee65fbfc81dafb7323143fbe052_::_helper_func_cdecl_(_QWORD *a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  int v4; // eax
  _QWORD *v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+58h] [rbp+10h] BYREF

  v8 = a1[1];
  v9 = &v8;
  wil::ScopeExit<_lambda_6bd7261a10689c000d661dd35451fb5d_>((__int64)&v6, &v9);
  v3 = RoInitialize(1LL);
  if ( v3 >= 0 )
  {
    v4 = lambda_bdb63696ccb54754e0ad7d99b6b626d2_::operator()(v2, a1);
    v3 = v4;
    if ( v4 < 0 )
      RoOriginateError((unsigned int)v4, 0LL);
  }
  RoUninitialize(v2);
  *(_DWORD *)(v8 + 176) = v3;
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(*v6);
  return 0LL;
}
