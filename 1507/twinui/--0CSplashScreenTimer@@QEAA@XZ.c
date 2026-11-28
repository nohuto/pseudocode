/*
 * XREFs of ??0CSplashScreenTimer@@QEAA@XZ @ 0x1800146CC
 * Callers:
 *     ??$Make@VCSplashScreenTimer@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenTimer@@@12@XZ @ 0x180011E04 (--$Make@VCSplashScreenTimer@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSplashScreenTimer@@@12@XZ.c)
 *     ??$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804B9360 (--$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@.c)
 * Callees:
 *     ??0CCrashDetector@@QEAA@XZ @ 0x1800156D0 (--0CCrashDetector@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=6
CSplashScreenTimer *__fastcall CSplashScreenTimer::CSplashScreenTimer(CSplashScreenTimer *this)
{
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 1);
  *((_QWORD *)this + 3) = &IMiracastDeviceChallengeListener::`vftable';
  *((_DWORD *)this + 9) = 1;
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ISplashScreenTimer'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CSplashScreenTimer::`vftable';
  *((_QWORD *)this + 2) = &CSplashScreenTimer::`vftable'{for `ISplashScreenTimer'};
  *((_QWORD *)this + 3) = &CSplashScreenTimer::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  *((_BYTE *)this + 76) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 1000;
  CCrashDetector::CCrashDetector((CSplashScreenTimer *)((char *)this + 128));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  return this;
}
