/*
 * XREFs of ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z
 * Callers:
 *     ?WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PowerTransition_ShowResumeMsg_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 */

__int64 __fastcall WlDisplayPowerMessageStatus(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        enum POWER_ACTION a2,
        enum _SYSTEM_POWER_STATE a3,
        int a4)
{
  unsigned __int16 v5; // cx

  if ( (unsigned int)(a2 - 4) <= 2 )
  {
    v5 = 1100;
  }
  else if ( a2 == PowerActionWarmEject )
  {
    v5 = 1103;
  }
  else if ( a3 == PowerSystemHibernate )
  {
    v5 = a4 != 0 ? 3000 : 1102;
  }
  else
  {
    v5 = a4 != 0 ? 3001 : 1101;
  }
  return WlDisplayStatusByResourceId(v5, 6, 0x10u, *((_QWORD *)a1 + 4));
}
