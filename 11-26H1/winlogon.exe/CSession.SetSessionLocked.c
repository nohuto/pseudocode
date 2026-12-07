/*
 * XREFs of ?SetSessionLocked@CSession@@QEAAXH@Z
 * Callers:
 *     ?WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CSession::SetSessionLocked(CSession *this, int a2)
{
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  *((_DWORD *)this + 105) = a2;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
}
