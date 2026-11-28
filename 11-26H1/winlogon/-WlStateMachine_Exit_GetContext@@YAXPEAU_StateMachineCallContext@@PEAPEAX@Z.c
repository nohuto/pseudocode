/*
 * XREFs of ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z @ 0x140030C60
 * Callers:
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140030A10 (-WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140085340 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140085540 (-WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_q @ 0x140065BF0 (WPP_SF_q.c)
 */

void __fastcall WlStateMachine_Exit_GetContext(HANDLE *a1, void **a2)
{
  HANDLE v4; // rax
  HANDLE v5; // r9

  do
  {
    if ( !WaitForSingleObject(a1[4], 0x3E8u) )
      break;
    v4 = a1[2];
    *a2 = v4;
  }
  while ( !v4 );
  v5 = *a2;
  if ( !*a2 )
  {
    v5 = a1[2];
    *a2 = v5;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_ec24bf9d3a3f3b3e5391626512dbd62f_Traceguids, v5);
  }
}
