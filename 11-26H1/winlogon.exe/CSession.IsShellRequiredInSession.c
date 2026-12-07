/*
 * XREFs of ?IsShellRequiredInSession@CSession@@QEAAHXZ
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ
 */

_BOOL8 __fastcall CSession::IsShellRequiredInSession(CSession *this)
{
  return (unsigned int)CSession::QueryRemoteSessionType((__int64)this) != 8;
}
