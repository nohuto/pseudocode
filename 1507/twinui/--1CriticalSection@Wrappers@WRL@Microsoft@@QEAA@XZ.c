/*
 * XREFs of ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18006268C
 * Callers:
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$1 @ 0x1801646BD (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$1.c)
 *     _HostComponentManager::HostComponentManager_::_1_::dtor$0 @ 0x1801647D8 (_HostComponentManager--HostComponentManager_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$5 @ 0x180164991 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$5.c)
 *     _GameControllerVirtualKeyManager::GameControllerVirtualKeyManager_::_1_::dtor$3 @ 0x180166D74 (_GameControllerVirtualKeyManager--GameControllerVirtualKeyManager_--_1_--dtor$3.c)
 *     _GameBarWatchDog::_GameBarWatchDog_::_1_::dtor$0 @ 0x1802004D2 (_GameBarWatchDog--_GameBarWatchDog_--_1_--dtor$0.c)
 *     _DesktopOperation::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1804961E5 (_DesktopOperation--_scalar_deleting_destructor__--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
