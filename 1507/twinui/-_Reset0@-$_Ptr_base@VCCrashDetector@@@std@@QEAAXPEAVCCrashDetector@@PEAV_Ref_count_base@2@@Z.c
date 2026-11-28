/*
 * XREFs of ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18056C574
 * Callers:
 *     ??$_Resetp@UViewInfoAuto@@@?$shared_ptr@UViewInfoAuto@@@std@@AEAAXPEAUViewInfoAuto@@@Z @ 0x1804F53EC (--$_Resetp@UViewInfoAuto@@@-$shared_ptr@UViewInfoAuto@@@std@@AEAAXPEAUViewInfoAuto@@@Z.c)
 *     ??$make_shared@VCCrashDetector@@@std@@YA?AV?$shared_ptr@VCCrashDetector@@@0@XZ @ 0x180500D4C (--$make_shared@VCCrashDetector@@@std@@YA-AV-$shared_ptr@VCCrashDetector@@@0@XZ.c)
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z @ 0x180500DFC (--0-$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$make_shared@VCBasicSplashScreenLayout@SplashScreen@@@std@@YA?AV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@0@XZ @ 0x18056B6D4 (--$make_shared@VCBasicSplashScreenLayout@SplashScreen@@@std@@YA-AV-$shared_ptr@VCBasicSplashScre.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x18056B974 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCo_ea_18056B974.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<CCrashDetector>::_Reset0(_QWORD *a1, __int64 a2, __int64 a3)
{
  std::_Ref_count_base *v5; // rcx

  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *a1 = a2;
  a1[1] = a3;
}
