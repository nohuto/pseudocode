/*
 * XREFs of _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator()
 * Callers:
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___
 * Callees:
 *     ??$make_shared@VCBasicSplashScreenLayout@SplashScreen@@$$V@std@@YA?AV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@0@XZ
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?reset@?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@QEAAXPEAVCSplashScreenDCompVisual@SplashScreen@@@Z
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator()(_QWORD **a1)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  HSTRING_HEADER v7; // [rsp+30h] [rbp-38h] BYREF
  char *v8; // [rsp+70h] [rbp+8h] BYREF
  SplashScreen::CSplashScreenDCompVisual *v9; // [rsp+78h] [rbp+10h]

  v2 = (SplashScreen::CSplashScreenDCompVisual *)operator new(168LL);
  v9 = v2;
  v3 = *a1[2];
  v4 = (*a1)[47];
  v8 = (char *)*a1[1];
  v5 = std::make_shared<SplashScreen::CBasicSplashScreenLayout,>(&v7.Reserved.Reserved2[16]);
  v6 = std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(&v7, &v8);
  SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual((__int64)v2, v8, v4, v3, v6, v5);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&v7);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((HSTRING_HEADER *)&v7.Reserved.Reserved2[16]);
  v8 = 0LL;
  wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::reset(
    (SplashScreen::CSplashScreenDCompVisual **)*a1 + 46,
    v2);
  wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::reset(
    (SplashScreen::CSplashScreenDCompVisual **)&v8,
    0LL);
}
