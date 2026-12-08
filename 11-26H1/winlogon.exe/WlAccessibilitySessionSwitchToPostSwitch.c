/*
 * XREFs of ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall WlAccessibilitySessionSwitchToPostSwitch(struct _WLSM_GLOBAL_CONTEXT *a1, __int64 a2, __int64 a3)
{
  int started; // eax

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x6Eu, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids);
  }
  started = WlAccessibilitypStartProcessInAtJob(a1, (char *)L"atbroker.exe /SessionTransit", a3, 0);
  if ( started
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x6Fu, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, started);
  }
}
