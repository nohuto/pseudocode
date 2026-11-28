/*
 * XREFs of ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801BC324
 * Callers:
 *     _GameControllerVirtualKeyManager::GameControllerVirtualKeyManager_::_1_::dtor$1 @ 0x180166D4E (_GameControllerVirtualKeyManager--GameControllerVirtualKeyManager_--_1_--dtor$1.c)
 *     _NavigationControllerStatics::CreateGameController_::_1_::dtor$0 @ 0x18026D4A1 (_NavigationControllerStatics--CreateGameController_--_1_--dtor$0.c)
 *     ??_GCAppInstallHelper@@UEAAPEAXI@Z @ 0x1802850C0 (--_GCAppInstallHelper@@UEAAPEAXI@Z.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1804725F8 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ??_ECAppReadinessTaskCompletionHelper@@MEAAPEAXI@Z @ 0x18057C120 (--_ECAppReadinessTaskCompletionHelper@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Event::~Event(__int64 this)
{
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(this);
}
