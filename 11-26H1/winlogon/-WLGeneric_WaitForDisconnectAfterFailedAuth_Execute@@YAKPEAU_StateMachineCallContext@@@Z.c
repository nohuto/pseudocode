/*
 * XREFs of ?WLGeneric_WaitForDisconnectAfterFailedAuth_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007D690
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_WaitForDisconnectAfterFailedAuth_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x58u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  return 0LL;
}
