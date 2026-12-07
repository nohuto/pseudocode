/*
 * XREFs of ?IsRemoteLuidLogon@CSession@@QEAAHXZ
 * Callers:
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 */

_BOOL8 __fastcall CSession::IsRemoteLuidLogon(CSession *this)
{
  return !CSession::IsBoundToConsole(this) && *((_DWORD *)this + 87);
}
