/*
 * XREFs of ??$?0AEAHAEAV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@$0A@@?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@QEAA@AEAHAEAV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@Z @ 0x1800F07EC
 * Callers:
 *     ?RegisterShellHotkey@WindowManagementEvents@@UEAAJIIUWindowId@UI@Windows@@PEAPEAUIShellHotkeyRegistration@1Shell@Internal@4@@Z @ 0x1800F06C0 (-RegisterShellHotkey@WindowManagementEvents@@UEAAJIIUWindowId@UI@Windows@@PEAPEAUIShellHotkeyReg.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F5FC4 (-InternalAddRef@-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall std::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>(
        _DWORD *a1,
        _DWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rcx
  __int64 v4; // r9

  *a1 = *a2;
  v3 = a1 + 2;
  *v3 = *a3;
  Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalAddRef(v3);
  return v4;
}
