/*
 * XREFs of ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z
 *     ?Refresh@CDefView@@UEAAJXZ
 *     ?SetMaxItemCount@CDefView@@UEAAJI@Z
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 */

__int64 __fastcall CDefView::_RefreshView(unsigned __int64 a1, __int16 a2, __int64 a3)
{
  int v6; // [rsp+30h] [rbp-18h]

  v6 = 0;
  _Fire_CommandHandlerInvokeTelemetry(12448, 0, a3, 2, 0LL, (IUnknown *)a1, v6);
  if ( (*(_DWORD *)(a1 + 888) & 0x8000) != 0 )
  {
    KillTimer(*(HWND *)(a1 + 720), 1uLL);
    *(_DWORD *)(a1 + 888) &= ~0x8000u;
  }
  return CDefView::_ReloadView(a1, a2 | 0x17u);
}
