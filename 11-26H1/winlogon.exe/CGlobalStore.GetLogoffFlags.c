/*
 * XREFs of ?GetLogoffFlags@CGlobalStore@@QEAAKXZ
 * Callers:
 *     ?PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CGlobalStore::GetLogoffFlags(CGlobalStore *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  CGlobalStore *v2; // rbx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v2 = this;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  LODWORD(v2) = *((_DWORD *)v2 + 26);
  RtlLeaveCriticalSection(v1);
  return (unsigned int)v2;
}
