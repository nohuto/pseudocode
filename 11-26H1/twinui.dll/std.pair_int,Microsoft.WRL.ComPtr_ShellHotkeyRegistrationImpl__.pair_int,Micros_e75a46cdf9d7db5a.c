/*
 * XREFs of ??$?0AEAHAEAV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@$0A@@?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@QEAA@AEAHAEAV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?RegisterShellHotkey@WindowManagementEvents@@UEAAJIIUWindowId@UI@Windows@@PEAPEAUIShellHotkeyRegistration@1Shell@Internal@4@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall std::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>(
        _DWORD *a1,
        _DWORD *a2,
        __int64 *a3)
{
  __int64 *v3; // rcx
  __int64 v4; // r9

  *a1 = *a2;
  v3 = (__int64 *)(a1 + 2);
  *v3 = *a3;
  Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalAddRef(v3);
  return v4;
}
