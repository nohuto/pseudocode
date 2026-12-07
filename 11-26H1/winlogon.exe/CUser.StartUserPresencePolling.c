/*
 * XREFs of ?StartUserPresencePolling@CUser@@QEAAX_N@Z
 * Callers:
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 */

void __fastcall CUser::StartUserPresencePolling(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 67;
  AcquireSRWLockExclusive(this + 67);
  v5 = v2;
  CUser::StartUserPresencePollingUnderLock((CUser *)this);
  if ( !a2 && HIDWORD(this[79].Ptr) == 1 )
  {
    CUser::StartWinlogonRegistryKeyListener((__int64)this, &v5);
    v2 = v5;
  }
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
