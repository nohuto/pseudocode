/*
 * XREFs of _lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator() @ 0x18034B83C
 * Callers:
 *     wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___ @ 0x18034B444 (wil--ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenUIController@@@12@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x18034B2E4 (--$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_pt.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x18034B4E4 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x18034BE64 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator()(__int64 a1)
{
  struct IUnknown **v2; // rdi
  char v3; // si
  int v4; // ebx
  struct IUnknown *v5; // rcx
  int v6[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v8; // [rsp+50h] [rbp+20h] BYREF
  struct IUnknown *v9; // [rsp+58h] [rbp+28h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF

  std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
    v6,
    *(const unsigned __int16 ***)a1);
  v2 = **(struct IUnknown ****)(a1 + 32);
  v3 = **(_BYTE **)(a1 + 24);
  v8 = **(_DWORD **)(a1 + 16);
  v10 = **(_QWORD **)(a1 + 8);
  *v2 = 0LL;
  Microsoft::WRL::Details::Make<CSplashScreenUIController,HWND__ * &,enum SPLASHSCREEN_IMAGE_TYPE &,std::shared_ptr<SplashScreen::CSplashScreenConfiguration> &>(
    (__int64 *)&v9,
    &v10,
    &v8,
    (__int64)v6);
  if ( v9 )
  {
    v4 = CSplashScreenUIController::Init(v9, v3);
    if ( v4 >= 0 )
    {
      v5 = v9;
      v9 = 0LL;
      *v2 = v5;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x183,
      (int)"shell\\twinui\\splashscreen\\splashscreendui.cpp",
      (const char *)(unsigned int)v4,
      v6[0]);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v6);
}
