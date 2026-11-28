/*
 * XREFs of _lambda_96d96ce8440d4aca05e0152ce8ba2131_::operator() @ 0x1804B8D7C
 * Callers:
 *     ??$ResultFromException@V_lambda_96d96ce8440d4aca05e0152ce8ba2131_@@@wil@@YAJ$$QEAV_lambda_96d96ce8440d4aca05e0152ce8ba2131_@@@Z @ 0x1804B8C4C (--$ResultFromException@V_lambda_96d96ce8440d4aca05e0152ce8ba2131_@@@wil@@YAJ$$QEAV_lambda_96d96c.c)
 * Callees:
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x180010DA4 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     ??$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenUIController@@@12@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x180011CB8 (--$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_pt.c)
 *     ?InternalRelease@?$ComPtr@VCSplashScreenUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180011D70 (-InternalRelease@-$ComPtr@VCSplashScreenUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x180062FEC (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E9348 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_96d96ce8440d4aca05e0152ce8ba2131_::operator()(__int64 a1)
{
  struct IUnknown **v2; // rdi
  char v3; // si
  int v4; // ebx
  struct IUnknown *v5; // rcx
  __int64 v6; // [rsp+28h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v9; // [rsp+60h] [rbp+20h] BYREF
  struct IUnknown *v10; // [rsp+68h] [rbp+28h] BYREF
  __int64 v11; // [rsp+70h] [rbp+30h] BYREF

  std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
    &v6,
    *(const unsigned __int16 ***)a1);
  v2 = **(struct IUnknown ****)(a1 + 32);
  v3 = **(_BYTE **)(a1 + 24);
  v9 = **(_DWORD **)(a1 + 16);
  v11 = **(_QWORD **)(a1 + 8);
  *v2 = 0LL;
  Microsoft::WRL::Details::Make<CSplashScreenUIController,HWND__ * &,enum SPLASHSCREEN_IMAGE_TYPE &,std::shared_ptr<SplashScreen::CSplashScreenConfiguration> &>(
    (__int64 *)&v10,
    &v11,
    &v9,
    (__int64)&v6);
  if ( v10 )
  {
    v4 = CSplashScreenUIController::Init(v10, v3);
    if ( v4 >= 0 )
    {
      v5 = v10;
      v10 = 0LL;
      *v2 = v5;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CSplashScreenUIController>::InternalRelease((CSplashScreenUIController **)&v10);
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      387LL,
      (__int64)"shell\\twinui\\splashscreen\\splashscreendui.cpp",
      (const char *)(unsigned int)v4);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
