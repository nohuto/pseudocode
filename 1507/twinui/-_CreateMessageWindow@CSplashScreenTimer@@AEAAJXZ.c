/*
 * XREFs of ?_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ @ 0x180014268
 * Callers:
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x1800144D0 (-Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$CloakedIid@UIXUSBInputHandler@Extensibility@Input@Gaming@Windows@@@WRL@Microsoft@@U?$InterfaceList@UINavigationController@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0P@@34@$0A@$00$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802F7298 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$CloakedIid@UIXUSBInputHandler@Extensibility@I.c)
 */

__int64 __fastcall CSplashScreenTimer::_CreateMessageWindow(CSplashScreenTimer *this)
{
  __int64 v2; // rax
  int Error; // r10d

  v2 = SHCreateWorkerWindowW(CSplashScreenTimer::s_WndProc, 0LL, 0LL, 0LL, 0LL, this);
  *((_QWORD *)this + 8) = v2;
  if ( v2 || (Error = ResultFromKnownLastError(), Error >= 0) )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Gaming::Input::Extensibility::IXUSBInputHandler>,Microsoft::WRL::Details::InterfaceList<INavigationController,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<15>,0,1,0>::InternalAddRef((char *)this + 16);
  return (unsigned int)Error;
}
