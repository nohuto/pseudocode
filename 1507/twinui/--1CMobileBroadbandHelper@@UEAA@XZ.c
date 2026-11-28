/*
 * XREFs of ??1CMobileBroadbandHelper@@UEAA@XZ @ 0x18010C254
 * Callers:
 *     ??_ECStartMenuApps@@UEAAPEAXI@Z @ 0x18010BD90 (--_ECStartMenuApps@@UEAAPEAXI@Z.c)
 *     ??_GCMobileBroadbandHelper@@UEAAPEAXI@Z @ 0x18028C70C (--_GCMobileBroadbandHelper@@UEAAPEAXI@Z.c)
 *     ??1CImmersiveLauncherApps@@UEAA@XZ @ 0x18028D18C (--1CImmersiveLauncherApps@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CMobileBroadbandHelper::~CMobileBroadbandHelper(CMobileBroadbandHelper *this)
{
  *(_QWORD *)this = &CMobileBroadbandHelper::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 1) = &CMobileBroadbandHelper::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IWpnSettingCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 8);
  *((_QWORD *)this + 5) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign();
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 5) = -1073741823;
}
