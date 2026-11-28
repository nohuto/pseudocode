/*
 * XREFs of ?WLGeneric_Unlock_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006B550
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

unsigned int __fastcall WLGeneric_Unlock_ReportLastLogon_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x84u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  return ReportLastLogon(a1, 0);
}
