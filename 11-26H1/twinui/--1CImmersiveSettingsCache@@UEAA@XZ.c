/*
 * XREFs of ??1CImmersiveSettingsCache@@UEAA@XZ @ 0x1802D9C38
 * Callers:
 *     ??_GCImmersiveSettingsCache@@UEAAPEAXI@Z @ 0x1802D9DCC (--_GCImmersiveSettingsCache@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x180030B74 (--1CGITRegistrationList@@QEAA@XZ.c)
 */

void __fastcall CImmersiveSettingsCache::~CImmersiveSettingsCache(CImmersiveSettingsCache *this)
{
  CGITRegistrationList::~CGITRegistrationList((CImmersiveSettingsCache *)((char *)this + 152));
  *((_DWORD *)this + 37) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IScreenShooter,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IScreenShooter,Microsoft::WRL::FtmBase>(this);
}
