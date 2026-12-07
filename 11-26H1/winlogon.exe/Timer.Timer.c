/*
 * XREFs of ??0Timer@@QEAA@H@Z
 * Callers:
 *     ??0CSession@@QEAA@XZ
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     WinMain
 * Callees:
 *     <none>
 */

Timer *__fastcall Timer::Timer(Timer *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  GetSystemTimeAsFileTime((LPFILETIME)this);
  return this;
}
