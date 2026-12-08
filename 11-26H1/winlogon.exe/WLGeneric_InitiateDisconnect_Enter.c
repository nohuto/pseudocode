/*
 * XREFs of ?WLGeneric_InitiateDisconnect_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall WLGeneric_InitiateDisconnect_Enter(struct _StateMachineCallContext *a1)
{
  int v1; // eax
  int v2; // ebx

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBCu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  v1 = TpSimpleTryPost((PTP_CALLBACK_ROUTINE)InitiateDisconnectWorkerCallback, 0LL, 0LL);
  v2 = v1;
  if ( v1 < 0 )
  {
    RtlNtStatusToDosError(v1);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBDu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v2);
    }
  }
  WlStateMachineSetSignal(0, 0LL);
}
