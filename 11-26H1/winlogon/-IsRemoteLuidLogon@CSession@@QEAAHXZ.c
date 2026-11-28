/*
 * XREFs of ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x140052B7C
 * Callers:
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000CFDC (-ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079C90 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 */

_BOOL8 __fastcall CSession::IsRemoteLuidLogon(CSession *this)
{
  return !CSession::IsBoundToConsole(this) && *((_DWORD *)this + 87);
}
