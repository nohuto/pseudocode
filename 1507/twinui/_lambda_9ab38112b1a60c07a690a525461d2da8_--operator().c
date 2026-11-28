/*
 * XREFs of _lambda_9ab38112b1a60c07a690a525461d2da8_::operator() @ 0x1803E2750
 * Callers:
 *     ??$ResultFromException@V_lambda_9ab38112b1a60c07a690a525461d2da8_@@@wil@@YAJ$$QEAV_lambda_9ab38112b1a60c07a690a525461d2da8_@@@Z @ 0x1803E1F68 (--$ResultFromException@V_lambda_9ab38112b1a60c07a690a525461d2da8_@@@wil@@YAJ$$QEAV_lambda_9ab381.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18013B730 (--2@YAPEAX_K@Z.c)
 *     ?_Delete@?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@AEAAXXZ @ 0x1803E5390 (-_Delete@-$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U-$default_delete@VCSplashScreenDC.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18056B8B8 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_9ab38112b1a60c07a690a525461d2da8_::operator()(__int64 a1)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // rax
  __int64 v3; // rdi
  __int64 *v4; // rbx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = (SplashScreen::CSplashScreenDCompVisual *)operator new(0xA8uLL);
  v6 = (__int64)v2;
  if ( v2 )
    v3 = SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
           v2,
           **(const unsigned __int16 ***)(a1 + 8),
           *(struct ID2D1DeviceContext **)(*(_QWORD *)a1 + 320LL),
           **(struct IDCompositionDevice ***)(a1 + 16));
  else
    v3 = 0LL;
  v6 = v3;
  v4 = (__int64 *)(*(_QWORD *)a1 + 312LL);
  if ( v4 != &v6 )
  {
    v6 = 0LL;
    if ( v3 != *v4 )
    {
      wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::_Delete(v4);
      *v4 = v3;
    }
  }
  return wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::_Delete(&v6);
}
