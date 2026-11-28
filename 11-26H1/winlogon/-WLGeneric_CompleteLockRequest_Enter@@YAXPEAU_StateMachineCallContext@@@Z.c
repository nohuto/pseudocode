/*
 * XREFs of ?WLGeneric_CompleteLockRequest_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400681E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

void __fastcall WLGeneric_CompleteLockRequest_Enter(struct _StateMachineCallContext *a1)
{
  _RPC_ASYNC_STATE *v1; // rbx
  CMachine *v2; // rcx
  RPC_STATUS v3; // eax

  v1 = (_RPC_ASYNC_STATE *)*((_QWORD *)a1 + 5);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v1 )
  {
    if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x40) != 0 && *((_BYTE *)v2 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v2 + 2), 0x2Eu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    v3 = RpcAsyncCompleteCall(v1, 0LL);
    if ( v3
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Fu,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        v3);
    }
  }
}
