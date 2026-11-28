/*
 * XREFs of ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003D660
 * Callers:
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140038980 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140046EB0 (-WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400530A0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006A720 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079960 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007C760 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14003D6E8 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x14008EB90 (-StartWinlogonRegistryKeyListener@CUser@@QEAAKAEAV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 */

void __fastcall CUser::StartUserPresencePolling(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = this + 67;
  AcquireSRWLockExclusive(this + 67);
  CUser::StartUserPresencePollingUnderLock((CUser *)this);
  if ( !a2 && HIDWORD(this[79].Ptr) == 1 )
    CUser::StartWinlogonRegistryKeyListener(this);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
