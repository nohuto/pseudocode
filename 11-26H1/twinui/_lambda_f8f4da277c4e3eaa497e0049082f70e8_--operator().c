/*
 * XREFs of _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator() @ 0x18029A7BC
 * Callers:
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x180299F04 (wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___.c)
 * Callees:
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ?reset@?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@QEAAXPEAVCSplashScreenDCompVisual@SplashScreen@@@Z @ 0x18029D480 (-reset@-$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U-$default_delete@VCSplashScreenDCom.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x18034B4E4 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     ??$make_shared@VCBasicSplashScreenLayout@SplashScreen@@$$V@std@@YA?AV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@0@XZ @ 0x18039BA4C (--$make_shared@VCBasicSplashScreenLayout@SplashScreen@@$$V@std@@YA-AV-$shared_ptr@VCBasicSplashS.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x18039BB38 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator()(_QWORD **a1)
{
  void *v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rax
  _BYTE v8[16]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+70h] [rbp+8h] BYREF
  void *v11; // [rsp+78h] [rbp+10h]

  v2 = operator new(0xA8uLL);
  v11 = v2;
  v3 = *a1[2];
  v4 = (*a1)[47];
  v10 = *a1[1];
  v5 = std::make_shared<SplashScreen::CBasicSplashScreenLayout,>(v9);
  v6 = std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(v8, &v10);
  SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(v2, v10, v4, v3, v6, v5);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v8);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v9);
  v10 = 0LL;
  wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::reset(
    *a1 + 46,
    v2);
  return wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::reset(
           &v10,
           0LL);
}
