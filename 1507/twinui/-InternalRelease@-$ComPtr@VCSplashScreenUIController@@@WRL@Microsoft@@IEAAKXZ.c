/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSplashScreenUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180011D70
 * Callers:
 *     ??_ECSplashScreenElement@@UEAAPEAXI@Z @ 0x180014910 (--_ECSplashScreenElement@@UEAAPEAXI@Z.c)
 *     ?OnDestroy@CSplashScreenElement@@UEAAXXZ @ 0x180014B90 (-OnDestroy@CSplashScreenElement@@UEAAXXZ.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x180062FEC (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ??1?$ComPtr@VCSplashScreenUIController@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BF58C (--1-$ComPtr@VCSplashScreenUIController@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_96d96ce8440d4aca05e0152ce8ba2131_::operator() @ 0x1804B8D7C (_lambda_96d96ce8440d4aca05e0152ce8ba2131_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreenUI@@U?$InterfaceList@UIDuiElementProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001F190 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreenUI@@U-$InterfaceList@UIDuiElementProvider.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSplashScreenUIController>::InternalRelease(CSplashScreenUIController **a1)
{
  CSplashScreenUIController *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CSplashScreenUIController *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CSplashScreenUIController *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
