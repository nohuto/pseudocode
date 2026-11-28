/*
 * XREFs of UndoFromSite @ 0x1803DD59C
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?Invoke@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803DD100 (-Invoke@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180067750 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180087194 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

BOOL __fastcall UndoFromSite(IUnknown *punk, __int64 a2, __int64 a3)
{
  int v5; // [rsp+30h] [rbp-28h]
  HWND phwnd; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  _Fire_CommandHandlerInvokeTelemetry(16128, 0, a3, 2, 0LL, (__int64)punk, v5);
  phwnd = 0LL;
  GetWindowFromSite(punk, &phwnd);
  return SHCreateThread((LPTHREAD_START_ROUTINE)_UndoThread, (void *)1, 8u, 0LL);
}
