/*
 * XREFs of ?WLGeneric_MPRChangeUnlockNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MprCancelNotification@@YAXXZ
 *     WPP_SF_
 */

void __fastcall WLGeneric_MPRChangeUnlockNotify_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x24u, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
  }
  MprCancelNotification();
}
