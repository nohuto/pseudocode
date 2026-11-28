/*
 * XREFs of ??1CSplashScreenTimer@@EEAA@XZ @ 0x180014808
 * Callers:
 *     ??_GCSplashScreenTimer@@EEAAPEAXI@Z @ 0x1800147D0 (--_GCSplashScreenTimer@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ @ 0x180011C60 (-InternalRelease@-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18001569C (--1CCrashDetector@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x18006182C (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CSplashScreenTimer::~CSplashScreenTimer(CSplashScreenTimer *this)
{
  *(_QWORD *)this = &CSplashScreenTimer::`vftable';
  *((_QWORD *)this + 2) = &CSplashScreenTimer::`vftable'{for `ISplashScreenTimer'};
  *((_QWORD *)this + 3) = &CSplashScreenTimer::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>,1,0>'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  CCrashDetector::~CCrashDetector((CSplashScreenTimer *)((char *)this + 128));
  CoTaskMemFree(*((LPVOID *)this + 7));
  Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease((CSplashScreenUIController **)this + 6);
  Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease((char *)this + 40);
  *((_DWORD *)this + 9) = -1073741823;
  CThreadRefTaker::~CThreadRefTaker(this);
}
