/*
 * XREFs of ?WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A400
 * Callers:
 *     <none>
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400295B0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_No_Unlock_Disconnected_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFFu, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  SetEvent(*(HANDLE *)(*(_QWORD *)(v1 + 16) + 312LL));
  CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 0, 0LL, 0, 0);
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 240LL) = 1;
  return 0LL;
}
