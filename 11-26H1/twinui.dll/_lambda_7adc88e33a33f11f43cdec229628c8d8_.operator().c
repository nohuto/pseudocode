/*
 * XREFs of _lambda_7adc88e33a33f11f43cdec229628c8d8_::operator()
 * Callers:
 *     _lambda_7adc88e33a33f11f43cdec229628c8d8_::_lambda_invoker_cdecl_
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     _lambda_2386dfe53d7820f4d7f574805ed01fea_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_7adc88e33a33f11f43cdec229628c8d8_::operator()(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  struct IInspectable *v4; // rcx
  int v5; // ebx
  int v6; // eax
  __int64 v8; // [rsp+40h] [rbp+8h]

  v8 = *(_QWORD *)(a2 + 8);
  v5 = RoInitialize(1LL);
  if ( v5 >= 0 )
  {
    v6 = lambda_2386dfe53d7820f4d7f574805ed01fea_::operator()(v4, a2);
    v5 = v6;
    if ( v6 < 0 )
    {
      RoOriginateError((unsigned int)v6, 0LL);
    }
  }
  RoUninitialize(v4, v3);
  *(_DWORD *)(v8 + 232) = v5;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(v8);
  return 0LL;
}
