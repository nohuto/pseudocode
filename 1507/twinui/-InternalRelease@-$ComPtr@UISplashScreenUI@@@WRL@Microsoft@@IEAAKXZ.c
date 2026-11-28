/*
 * XREFs of ?InternalRelease@?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ @ 0x180011C60
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_98883bfe89a845a563803b6100b94273_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180010C90 (-Run@-$CTaskWrapper@V_lambda_98883bfe89a845a563803b6100b94273_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x180013880 (-OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHW.c)
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ @ 0x180013CF8 (--1CHostedApplicationActivationManager@@EEAA@XZ.c)
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x1800144D0 (-Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z.c)
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x1800145C0 (-CancelTimers@CSplashScreenTimer@@UEAAJXZ.c)
 *     ??1CSplashScreenTimer@@EEAA@XZ @ 0x180014808 (--1CSplashScreenTimer@@EEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180063EE0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$Co.c)
 *     ??1?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCED4 (--1-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_c3198998a25e50952d0368f10d55e031_::operator() @ 0x1804B8EF4 (_lambda_c3198998a25e50952d0368f10d55e031_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreenUI@@U?$InterfaceList@UIDuiElementProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001F190 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreenUI@@U-$InterfaceList@UIDuiElementProvider.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease(CSplashScreenUIController **a1)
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
