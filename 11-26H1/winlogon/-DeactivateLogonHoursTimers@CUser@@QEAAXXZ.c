/*
 * XREFs of ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140040454
 * Callers:
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140050864 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006A120 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079590 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WaitForAndDeleteTimer @ 0x140042B00 (WaitForAndDeleteTimer.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

void __fastcall CUser::DeactivateLogonHoursTimers(CUser *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)((char *)this + 280);
  if ( *v2 )
    WaitForAndDeleteTimer(v2);
  if ( *((_QWORD *)this + 36) )
    WaitForAndDeleteTimer((char *)this + 288);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 108LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
}
