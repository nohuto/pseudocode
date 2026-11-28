/*
 * XREFs of ?WLGeneric_Logged_On_Hibernating_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140081BB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Logged_On_Hibernating_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_dd6ea12075a73c2c963507dd33c879f4_Traceguids);
  }
  *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 32LL) + 524LL) = 0;
}
