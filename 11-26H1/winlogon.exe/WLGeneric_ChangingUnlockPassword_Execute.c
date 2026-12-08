/*
 * XREFs of ?WLGeneric_ChangingUnlockPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_ChangingUnlockPassword_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_57c97c76b989318479744e17bf289154_Traceguids);
  }
  return ChangingPassword(a1, 0);
}
