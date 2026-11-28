/*
 * XREFs of ?WLGeneric_AbortPendingLuaRequest_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140084B00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

void __fastcall WLGeneric_AbortPendingLuaRequest_Enter(struct _StateMachineCallContext *a1)
{
  _RPC_ASYNC_STATE *v1; // rbx
  RPC_STATUS v2; // eax

  v1 = (_RPC_ASYNC_STATE *)*((_QWORD *)a1 + 5);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
  }
  if ( v1 )
  {
    v2 = RpcAsyncAbortCall(v1, 0x71Au);
    if ( v2 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Bu,
          (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids,
          v2);
      }
    }
  }
}
