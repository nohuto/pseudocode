/*
 * XREFs of UndoFromSite @ 0x180379E9C
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?Invoke@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180379BC0 (-Invoke@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     GetWindowFromSite @ 0x1800EC5D0 (GetWindowFromSite.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180145D10 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 */

BOOL __fastcall UndoFromSite(IUnknown *punk, __int64 a2, __int64 a3)
{
  int v5; // [rsp+30h] [rbp-18h]
  HWND phwnd; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0;
  _Fire_CommandHandlerInvokeTelemetry(16128, 0, a3, 2, 0LL, punk, v5);
  GetWindowFromSite(punk, &phwnd);
  return SHCreateThread((LPTHREAD_START_ROUTINE)_UndoThread, (void *)1, 8u, 0LL);
}
