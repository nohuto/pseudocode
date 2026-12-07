/*
 * XREFs of ??1FlowUIBase@@UEAA@XZ
 * Callers:
 *     ??1DeviceHierarchy@@UEAA@XZ
 *     ??1DevicesUI@@UEAA@XZ
 *     ??1SharingUI@@EEAA@XZ
 *     ??_EFlowUIBase@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ
 *     ??1CCrashDetector@@QEAA@XZ
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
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
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>((__int64)this);
}
