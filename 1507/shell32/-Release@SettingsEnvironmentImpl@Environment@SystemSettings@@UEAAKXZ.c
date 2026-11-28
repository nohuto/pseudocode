/*
 * XREFs of ?Release@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAKXZ @ 0x1800A2290
 * Callers:
 *     ?InternalRelease@?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A1E2C (-InternalRelease@-$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAK.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1800A2140 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?Release@SettingsEnvironmentImpl@Environment@SystemSettings@@W7EAAKXZ @ 0x180175890 (-Release@SettingsEnvironmentImpl@Environment@SystemSettings@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::Release(
        SystemSettings::Environment::SettingsEnvironmentImpl *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
