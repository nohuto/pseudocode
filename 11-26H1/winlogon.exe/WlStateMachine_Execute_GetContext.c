/*
 * XREFs of ?WlStateMachine_Execute_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z
 * Callers:
 *     ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_q
 */

void __fastcall WlStateMachine_Execute_GetContext(struct _StateMachineCallContext *a1, void **a2)
{
  *a2 = (void *)*((_QWORD *)a1 + 2);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_ec24bf9d3a3f3b3e5391626512dbd62f_Traceguids);
  }
}
