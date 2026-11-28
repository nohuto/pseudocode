/*
 * XREFs of ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x1400458F8
 * Callers:
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x1400606B0 (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006B100 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079C90 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ProcessWluiResponse(__int64 a1, int a2, int a3, _DWORD *a4)
{
  if ( *a4 == 3 || !*a4 )
  {
    if ( a2 == -1073741714
      || a2 == -1073741713
      || a2 == -1073741477
      || a2 == -1073741421
      || a2 == -1073741260
      || a3 == -1073740924
      || a3 == -1073740923
      || a3 == -1073740922
      || a3 == -1073740918
      || a3 == -1073740917
      || a3 == -1073740915 )
    {
      *a4 = 2;
    }
    else
    {
      *a4 = 1;
    }
  }
}
