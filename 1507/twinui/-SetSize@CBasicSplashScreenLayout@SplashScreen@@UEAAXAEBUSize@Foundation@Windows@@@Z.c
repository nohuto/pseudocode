/*
 * XREFs of ?SetSize@CBasicSplashScreenLayout@SplashScreen@@UEAAXAEBUSize@Foundation@Windows@@@Z @ 0x180063F20
 * Callers:
 *     ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z @ 0x1800149E0 (-_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SplashScreen::CBasicSplashScreenLayout::SetSize(
        SplashScreen::CBasicSplashScreenLayout *this,
        const struct Windows::Foundation::Size *a2)
{
  *((_QWORD *)this + 1) = *(_QWORD *)a2;
}
