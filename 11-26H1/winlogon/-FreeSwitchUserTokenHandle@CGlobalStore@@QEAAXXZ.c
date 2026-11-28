/*
 * XREFs of ?FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ @ 0x140052BF4
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x140035DFC (--1CGlobalStore@@UEAA@XZ.c)
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054720 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14009A440 (-WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGlobalStore::FreeSwitchUserTokenHandle(CGlobalStore *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 20);
  if ( v2 )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 20) = 0LL;
  }
}
