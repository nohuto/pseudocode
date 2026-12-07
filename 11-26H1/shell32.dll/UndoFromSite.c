/*
 * XREFs of UndoFromSite
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?Invoke@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     __security_check_cookie
 */

BOOL __fastcall UndoFromSite(IUnknown *punk, __int64 a2, __int64 a3)
{
  int v5; // [rsp+30h] [rbp-28h]
  HWND phwnd; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  _Fire_CommandHandlerInvokeTelemetry(16128, 0, a3, 2, 0LL, punk, v5);
  phwnd = 0LL;
  GetWindowFromSite(punk, &phwnd);
  return SHCreateThread(_UndoThread, (void *)1, 8u, 0LL);
}
