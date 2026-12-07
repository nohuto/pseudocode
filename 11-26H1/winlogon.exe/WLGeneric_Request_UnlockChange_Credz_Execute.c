/*
 * XREFs of ?WLGeneric_Request_UnlockChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_Request_UnlockChange_Credz_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_57c97c76b989318479744e17bf289154_Traceguids);
  }
  return Request_Change_Credz(a1, 0);
}
