/*
 * XREFs of ??$?0AEAPEBG@?$_Ref_count_obj2@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEAPEBG@Z @ 0x18034AF50
 * Callers:
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x18034B4E4 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 * Callees:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x18039CA48 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<SplashScreen::CSplashScreenConfiguration>::_Ref_count_obj2<SplashScreen::CSplashScreenConfiguration>(
        __int64 a1,
        const unsigned __int16 **a2)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<SplashScreen::CSplashScreenConfiguration>::`vftable';
  SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
    (SplashScreen::CSplashScreenConfiguration *)(a1 + 16),
    *a2);
  return a1;
}
