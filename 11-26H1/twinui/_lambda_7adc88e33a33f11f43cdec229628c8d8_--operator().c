/*
 * XREFs of _lambda_7adc88e33a33f11f43cdec229628c8d8_::operator() @ 0x18029A728
 * Callers:
 *     _lambda_7adc88e33a33f11f43cdec229628c8d8_::_lambda_invoker_cdecl_ @ 0x180299AA0 (_lambda_7adc88e33a33f11f43cdec229628c8d8_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _lambda_2386dfe53d7820f4d7f574805ed01fea_::operator() @ 0x18029A67C (_lambda_2386dfe53d7820f4d7f574805ed01fea_--operator().c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18029D0C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$R.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_7adc88e33a33f11f43cdec229628c8d8_::operator()(__int64 a1, __int64 a2)
{
  struct IInspectable *v3; // rcx
  int v4; // ebx
  int v5; // eax
  __int64 v7; // [rsp+40h] [rbp+8h]

  v7 = *(_QWORD *)(a2 + 8);
  v4 = RoInitialize(1LL);
  if ( v4 >= 0 )
  {
    v5 = lambda_2386dfe53d7820f4d7f574805ed01fea_::operator()(v3, a2);
    v4 = v5;
    if ( v5 < 0 )
      RoOriginateError((unsigned int)v5, 0LL);
  }
  RoUninitialize();
  *(_DWORD *)(v7 + 232) = v4;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(v7);
  return 0LL;
}
