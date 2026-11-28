/*
 * XREFs of ?Setup@RegistryObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800A3D38
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800A23B0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800A3D90 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

__int64 __fastcall SystemSettings::Environment::RegistryObserver::Setup(
        SystemSettings::Environment::RegistryObserver *this)
{
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this);
  return CRegistryChangeListener_CreateInstance(
           *((_QWORD *)this + 2),
           *((_QWORD *)this + 3),
           1LL,
           SystemSettings::Environment::RegistryObserver::_s_RegistryChangeCallback,
           this,
           this);
}
