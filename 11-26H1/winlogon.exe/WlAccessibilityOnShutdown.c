/*
 * XREFs of ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     WinMain
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z
 *     WPP_SF_d
 */

__int64 __fastcall WlAccessibilityOnShutdown(RTL_SRWLOCK **a1)
{
  int v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  CMachine *v5; // rcx

  v2 = CSession::TerminateAtJob(a1[2]);
  if ( v2
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x34u, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v2);
  }
  v3 = WlAccessibilitypDeleteSATKey((unsigned int)a1[2][11].Ptr);
  v4 = v3;
  if ( !v3 )
  {
    v4 = 0;
    goto LABEL_12;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v3);
LABEL_12:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)v5 + 2), 0x36u, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v4);
  }
  return v4;
}
