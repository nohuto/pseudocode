/*
 * XREFs of ?_Delete@?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@AEAAXXZ @ 0x1803E5390
 * Callers:
 *     ??1?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@QEAA@XZ @ 0x1803E2324 (--1-$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U-$default_delete@VCSplashScreenDCompVis.c)
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ @ 0x1803E2330 (--1ComponentUIHostedActivationManager@@EEAA@XZ.c)
 *     _lambda_9ab38112b1a60c07a690a525461d2da8_::operator() @ 0x1803E2750 (_lambda_9ab38112b1a60c07a690a525461d2da8_--operator().c)
 * Callees:
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x18056BBCC (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
 */

void __fastcall wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::_Delete(
        SplashScreen::CSplashScreenDCompVisual **a1)
{
  SplashScreen::CSplashScreenDCompVisual *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(*a1);
    operator delete(v1);
  }
}
