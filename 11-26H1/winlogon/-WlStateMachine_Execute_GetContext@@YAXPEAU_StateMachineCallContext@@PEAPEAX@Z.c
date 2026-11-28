/*
 * XREFs of ?WlStateMachine_Execute_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z @ 0x1400961D8
 * Callers:
 *     ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011770 (-WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_q @ 0x140065BF0 (WPP_SF_q.c)
 */

void __fastcall WlStateMachine_Execute_GetContext(struct _StateMachineCallContext *a1, void **a2)
{
  *a2 = (void *)*((_QWORD *)a1 + 2);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_ec24bf9d3a3f3b3e5391626512dbd62f_Traceguids);
  }
}
