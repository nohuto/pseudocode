/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     WPP_SF_
 */

void __fastcall WLGeneric_Request_Unlock_Credz_Exit(struct _StateMachineCallContext *a1)
{
  void *v2; // rdx
  struct _WLSM_GLOBAL_CONTEXT *v3; // rcx

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x36u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  v2 = (void *)*((_QWORD *)a1 + 4);
  v3 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  *((_DWORD *)a1 + 6) = 0;
  AbortBlockedThread(v3, v2);
}
