/*
 * XREFs of ?GetRuntimeClassName@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18055DD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::GetRuntimeClassName(
        SystemSettings::Environment::SettingsEnvironmentImpl *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.Environment.SettingsEnvironmentImpl", 0x32u, a2);
}
