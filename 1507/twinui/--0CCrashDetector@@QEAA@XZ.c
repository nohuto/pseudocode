/*
 * XREFs of ??0CCrashDetector@@QEAA@XZ @ 0x1800156D0
 * Callers:
 *     ??0CSplashScreenTimer@@QEAA@XZ @ 0x1800146CC (--0CSplashScreenTimer@@QEAA@XZ.c)
 *     ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ @ 0x180017C2C (--$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA-.c)
 *     ?OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z @ 0x1801FB4E0 (-OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z.c)
 *     ??0ComponentUIHostedAppFrame@@QEAA@XZ @ 0x1803F5808 (--0ComponentUIHostedAppFrame@@QEAA@XZ.c)
 *     ??0CPickerController@@QEAA@XZ @ 0x18042292C (--0CPickerController@@QEAA@XZ.c)
 *     ??0FlowUIBase@@QEAA@XZ @ 0x18048DEB0 (--0FlowUIBase@@QEAA@XZ.c)
 *     ??$make_shared@VCCrashDetector@@@std@@YA?AV?$shared_ptr@VCCrashDetector@@@0@XZ @ 0x180500D4C (--$make_shared@VCCrashDetector@@@std@@YA-AV-$shared_ptr@VCCrashDetector@@@0@XZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

CCrashDetector *__fastcall CCrashDetector::CCrashDetector(CCrashDetector *this)
{
  CCrashDetector *v1; // rdx

  *(_QWORD *)this = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((CCrashDetector *)((char *)this + 8));
  *((_QWORD *)v1 + 2) = 0LL;
  return v1;
}
