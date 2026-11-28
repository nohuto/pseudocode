/*
 * XREFs of ??$make_shared@VCBasicSplashScreenLayout@SplashScreen@@@std@@YA?AV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@0@XZ @ 0x18056B6D4
 * Callers:
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18056B8B8 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18013B730 (--2@YAPEAX_K@Z.c)
 *     ??0?$_Ref_count_obj@VCBasicSplashScreenLayout@SplashScreen@@@std@@QEAA@XZ @ 0x18056B7D8 (--0-$_Ref_count_obj@VCBasicSplashScreenLayout@SplashScreen@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18056C574 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<SplashScreen::CBasicSplashScreenLayout>(_QWORD *a1)
{
  char *v2; // rax

  v2 = (char *)operator new(0x30uLL);
  if ( v2 )
    v2 = (char *)std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>(v2);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(a1, v2 + 16, v2);
  return a1;
}
