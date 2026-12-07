/*
 * XREFs of ?ElapsedULONG@Timer@@QEAAKXZ
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     WinMain
 * Callees:
 *     <none>
 */

__int64 __fastcall Timer::ElapsedULONG(Timer *this)
{
  __int64 v1; // rdx
  unsigned __int128 v3; // rax
  unsigned __int64 v4; // rdx
  __int64 result; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    v3 = (unsigned __int64)(v1 - *(_QWORD *)this) * (unsigned __int128)0x346DC5D63886594BuLL;
  }
  else
  {
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v3 = (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)this)
       * (unsigned __int128)0x346DC5D63886594BuLL;
  }
  v4 = *((_QWORD *)&v3 + 1) >> 11;
  result = 0x7FFFFFFFLL;
  if ( v4 <= 0x7FFFFFFF )
  {
    return (unsigned int)v4;
  }
  return result;
}
