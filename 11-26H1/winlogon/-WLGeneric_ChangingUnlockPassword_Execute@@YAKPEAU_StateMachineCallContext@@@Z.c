/*
 * XREFs of ?WLGeneric_ChangingUnlockPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140062780
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_ChangingUnlockPassword_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_57c97c76b989318479744e17bf289154_Traceguids);
  }
  return ChangingPassword(a1, 0);
}
