/*
 * XREFs of ??1CSplashScreenTimer@@EEAA@XZ @ 0x18034CE08
 * Callers:
 *     ??_GCSplashScreenTimer@@EEAAPEAXI@Z @ 0x18034CEB0 (--_GCSplashScreenTimer@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1CCrashDetector@@QEAA@XZ @ 0x1800EE1BC (--1CCrashDetector@@QEAA@XZ.c)
 *     ??1?$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1801D8748 (--1-$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@.c)
 */

void __fastcall CSplashScreenTimer::~CSplashScreenTimer(CSplashScreenTimer *this)
{
  *(_QWORD *)this = &CSplashScreenTimer::`vftable';
  *((_QWORD *)this + 2) = &CSplashScreenTimer::`vftable'{for `ISplashScreenTimer'};
  *((_QWORD *)this + 3) = &CSplashScreenTimer::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>'};
  CCrashDetector::~CCrashDetector((void **)this + 16);
  CoTaskMemFree(*((LPVOID *)this + 12));
  wil::locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((CSplashScreenTimer *)((char *)this + 40));
  *((_DWORD *)this + 9) = -1073741823;
  CThreadRefTaker::~CThreadRefTaker(this);
}
