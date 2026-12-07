/*
 * XREFs of ??1?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _WindowManagementEvents::RegisterShellHotkey_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::~ComPtr<ShellHotkeyRegistrationImpl>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease(a1);
}
