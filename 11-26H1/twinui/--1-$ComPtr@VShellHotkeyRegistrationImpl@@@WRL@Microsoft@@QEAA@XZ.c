/*
 * XREFs of ??1?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F06B4
 * Callers:
 *     _WindowManagementEvents::RegisterShellHotkey_::_1_::dtor$0 @ 0x1803C049C (_WindowManagementEvents--RegisterShellHotkey_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::~ComPtr<ShellHotkeyRegistrationImpl>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease(a1);
}
