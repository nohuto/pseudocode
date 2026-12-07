/*
 * XREFs of ?WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_Logon_ReportSuccessResult_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  return Logon_ReportSuccessResult(a1, 1);
}
