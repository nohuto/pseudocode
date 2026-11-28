/*
 * XREFs of ??1?$ComPtr@VCSplashScreenEvents@@@WRL@Microsoft@@QEAA@XZ @ 0x1804B80CC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CSplashScreenEvents_IUnknown__::_1_::dtor$0 @ 0x1804B7B61 (_Microsoft--WRL--Details--MakeAndInitialize_CSplashScreenEvents_IUnknown__--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreen@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UISplashScreenPriv@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804B87E0 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreen@Activation@ApplicationModel_ea_1804B87E0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSplashScreenEvents>::~ComPtr<CSplashScreenEvents>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ISplashScreenPriv>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(result);
  }
  return result;
}
