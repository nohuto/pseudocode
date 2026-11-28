/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ @ 0x180015800
 * Callers:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj<SplashScreen::CSplashScreenConfiguration>::_Destroy(__int64 a1)
{
  SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration((SplashScreen::CSplashScreenConfiguration *)(a1 + 16));
}
