/*
 * XREFs of ??1FlowUIBase@@UEAA@XZ @ 0x18030DF6C
 * Callers:
 *     ??1SharingUI@@EEAA@XZ @ 0x18030E028 (--1SharingUI@@EEAA@XZ.c)
 *     ??_EFlowUIBase@@UEAAPEAXI@Z @ 0x18030E3F0 (--_EFlowUIBase@@UEAAPEAXI@Z.c)
 *     ??1DevicesUI@@UEAA@XZ @ 0x1803B50C0 (--1DevicesUI@@UEAA@XZ.c)
 *     ??1DeviceHierarchy@@UEAA@XZ @ 0x1803B8FBC (--1DeviceHierarchy@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800A63E0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x1800EE1BC (--1CCrashDetector@@QEAA@XZ.c)
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x18011D6C8 (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 */

void __fastcall FlowUIBase::~FlowUIBase(FlowUIBase *this)
{
  CCrashDetector::~CCrashDetector((void **)this + 51);
  DirectUI::SimpleTimer::~SimpleTimer((FlowUIBase *)((char *)this + 344));
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 42);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 40);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 38);
  CoTaskMemFree(*((LPVOID *)this + 33));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 27);
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>((CSafeElementProxy **)this);
}
