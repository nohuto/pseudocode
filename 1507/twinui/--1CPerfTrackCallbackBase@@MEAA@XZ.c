/*
 * XREFs of ??1CPerfTrackCallbackBase@@MEAA@XZ @ 0x180412044
 * Callers:
 *     ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z @ 0x180430630 (--_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall CPerfTrackCallbackBase::~CPerfTrackCallbackBase(CPerfTrackCallbackBase *this)
{
  *(_QWORD *)this = &CPerfTrackCallbackBase::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
