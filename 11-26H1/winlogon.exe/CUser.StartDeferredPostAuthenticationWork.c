/*
 * XREFs of ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ
 * Callers:
 *     ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall CUser::StartDeferredPostAuthenticationWork(PTP_TIMER *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  NTSTATUS v8; // eax
  _TP_TIMER *v9; // rcx
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  DueTime.QuadPart = 0LL;
  WlRemindersTerminate(5, a2, a3);
  WlRemindersTerminate(8, v4, v5);
  WlRemindersTerminate(9, v6, v7);
  CUser::InitializeBalloonReminderEvents((CUser *)this);
  if ( this[60] )
  {
    goto LABEL_13;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Eu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  v8 = TpAllocTimer(this + 60, CUser::StartDeferredPostAuthenticationWorkTimerCallback, this, 0LL);
  if ( v8 >= 0 )
  {
LABEL_13:
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x90u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    v9 = this[60];
    DueTime.QuadPart = -300000000LL;
    TpSetTimer(v9, &DueTime, 0, 0);
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Fu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v8);
  }
}
