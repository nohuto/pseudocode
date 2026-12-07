/*
 * XREFs of ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ
 *     WPP_SF_d
 */

__int64 __fastcall WlAccessibilityOnLogoff(RTL_SRWLOCK **a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  CMachine *v3; // rcx

  v1 = CSession::TerminateAtJob(a1[2]);
  v2 = v1;
  if ( !v1 )
  {
    v2 = 0;
    goto LABEL_7;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Fu, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v1);
LABEL_7:
    v3 = WPP_GLOBAL_Control;
  }
  if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x40000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)v3 + 2), 0x50u, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v2);
  }
  return v2;
}
