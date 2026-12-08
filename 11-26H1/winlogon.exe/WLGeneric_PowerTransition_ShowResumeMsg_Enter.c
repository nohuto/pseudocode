/*
 * XREFs of ?WLGeneric_PowerTransition_ShowResumeMsg_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z
 *     WPP_SF_
 */

void __fastcall WLGeneric_PowerTransition_ShowResumeMsg_Enter(struct _StateMachineCallContext *a1)
{
  enum POWER_ACTION v1; // ebx
  enum _SYSTEM_POWER_STATE v2; // edi
  struct _WLSM_GLOBAL_CONTEXT *v3; // rsi

  v1 = *((_DWORD *)a1 + 12);
  v2 = *((_DWORD *)a1 + 13);
  v3 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Cu, (__int64)&WPP_dd6ea12075a73c2c963507dd33c879f4_Traceguids);
  }
  WlDisplayPowerMessageStatus(v3, v1, v2, 1);
}
