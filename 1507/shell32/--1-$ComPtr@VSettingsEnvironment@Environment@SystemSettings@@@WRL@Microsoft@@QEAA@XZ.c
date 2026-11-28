/*
 * XREFs of ??1?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E7A8C
 * Callers:
 *     sub_18017740F @ 0x18017740F (sub_18017740F.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::~ComPtr<SystemSettings::Environment::SettingsEnvironment>(
        SystemSettings::Environment::SettingsEnvironmentImpl **a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::InternalRelease(a1);
}
