/*
 * XREFs of ??1?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x1800F06A4
 * Callers:
 *     _WindowManagementEvents::RegisterShellHotkey_::_1_::dtor$1 @ 0x1803C04AE (_WindowManagementEvents--RegisterShellHotkey_--_1_--dtor$1.c)
 *     _WindowManagementEvents::UnregisterShellHotkey_::_1_::dtor$0 @ 0x1803CA4F8 (_WindowManagementEvents--UnregisterShellHotkey_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>::~pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease(a1 + 8);
}
