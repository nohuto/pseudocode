/*
 * XREFs of _WindowManagementEvents::UnregisterShellHotkey_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@QEAA@XZ
 */

__int64 __fastcall WindowManagementEvents::UnregisterShellHotkey_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>::~pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>(a2 + 32);
}
