/*
 * XREFs of ??$?0AEAPEBG@?$_Ref_count_obj2@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEAPEBG@Z
 * Callers:
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z
 * Callees:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z
 */

__int64 __fastcall std::_Ref_count_obj2<SplashScreen::CSplashScreenConfiguration>::_Ref_count_obj2<SplashScreen::CSplashScreenConfiguration>(
        __int64 a1,
        char **a2)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<SplashScreen::CSplashScreenConfiguration>::`vftable';
  SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
    (SplashScreen::CSplashScreenConfiguration *)(a1 + 16),
    *a2);
  return a1;
}
