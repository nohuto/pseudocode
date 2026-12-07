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
void __fastcall lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator()(__int64 a1)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rdi
  char **v5; // rdx
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  _QWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v9[2]; // [rsp+40h] [rbp-28h] BYREF
  char *v10; // [rsp+70h] [rbp+8h] BYREF
  SplashScreen::CSplashScreenDCompVisual *v11; // [rsp+78h] [rbp+10h]

  v2 = (SplashScreen::CSplashScreenDCompVisual *)operator new(168LL);
  v11 = v2;
  v3 = **(_QWORD **)(a1 + 16);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 376LL);
  v5 = *(char ***)(a1 + 8);
  v10 = *v5;
  v6 = std::make_shared<SplashScreen::CBasicSplashScreenLayout,>(v9, (__int64)v5);
  v7 = std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(v8, &v10);
  SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual((__int64)v2, v10, v4, v3, v7, v6);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v8);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v9);
  v10 = 0LL;
  wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::reset(
    (SplashScreen::CSplashScreenDCompVisual **)(*(_QWORD *)a1 + 368LL),
    v2);
  wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::reset(
    (SplashScreen::CSplashScreenDCompVisual **)&v10,
    0LL);
}
