/*
 * XREFs of wil::details::ScopeExitFn__lambda_5e38becb04d2fe63734f6dcfee7871bf___::_ScopeExitFn__lambda_5e38becb04d2fe63734f6dcfee7871bf___ @ 0x18029A38C
 * Callers:
 *     __lambda_7adc88e33a33f11f43cdec229628c8d8_::operator()_::_1_::dtor$0 @ 0x1803C630A (__lambda_7adc88e33a33f11f43cdec229628c8d8_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18029D0C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$R.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_5e38becb04d2fe63734f6dcfee7871bf___::_ScopeExitFn__lambda_5e38becb04d2fe63734f6dcfee7871bf___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(**(_QWORD **)a1);
  }
  return result;
}
