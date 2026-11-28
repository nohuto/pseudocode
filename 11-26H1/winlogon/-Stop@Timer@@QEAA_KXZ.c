/*
 * XREFs of ?Stop@Timer@@QEAA_KXZ @ 0x14003AC6C
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047310 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400750D0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Timer::Stop(_FILETIME *this)
{
  _FILETIME *v1; // rbx

  v1 = this + 1;
  if ( !*(_QWORD *)&this[1] )
    GetSystemTimeAsFileTime(this + 1);
  return (*(_QWORD *)v1 - *(_QWORD *)this) / 0x2710uLL;
}
