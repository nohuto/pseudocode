/*
 * XREFs of ?WLGeneric_ChangeUnlock_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_ChangeUnlock_ReportResult_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_57c97c76b989318479744e17bf289154_Traceguids);
  }
  return Change_ReportResult(a1, 0);
}
