/*
 * XREFs of ??1?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@QEAA@XZ
 * Callers:
 *     _WindowManagementEvents::RegisterShellHotkey_::_1_::dtor$1
 *     _WindowManagementEvents::UnregisterShellHotkey_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall std::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>::~pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease((__int64 *)(a1 + 8));
}
