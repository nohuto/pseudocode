/*
 * XREFs of ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140043B74
 * Callers:
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140038980 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140050864 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140068410 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069040 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079590 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140025DA8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x1400366E0 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z @ 0x140045DD4 (-StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x14008EDC0 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_po.c)
 */

void __fastcall CUser::StopUserPresencePolling(CUser *this, char a2)
{
  RTL_SRWLOCK *v2; // rsi
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 536);
  AcquireSRWLockExclusive((PSRWLOCK)this + 67);
  v5 = v2;
  SRWLock = v2;
  if ( !a2 && *((_DWORD *)this + 159) == 1 )
  {
    CUser::StopWinlogonRegistryKeyListener(this, &SRWLock);
    v5 = SRWLock;
  }
  if ( *((_DWORD *)this + 137) == 2 )
  {
    *((_DWORD *)this + 137) = 1;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&SRWLock);
    StopAndReleaseTimer((struct _TP_TIMER **)this + 73);
    AcquireSRWLockExclusive(v2);
    SRWLock = v2;
    CUser::StopUserPresencePollingUnderLock(this);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&SRWLock);
  }
  else if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
  }
}
