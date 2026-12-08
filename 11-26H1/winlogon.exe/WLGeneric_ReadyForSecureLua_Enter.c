/*
 * XREFs of ?WLGeneric_ReadyForSecureLua_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall WLGeneric_ReadyForSecureLua_Enter(struct _StateMachineCallContext *a1)
{
  __int128 v1; // xmm1
  __int64 v2; // rbx
  __int64 v3; // xmm0_8
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  RPC_STATUS v5; // eax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v1 = *(_OWORD *)((char *)a1 + 40);
  v2 = *((_QWORD *)a1 + 1);
  v3 = *((_QWORD *)a1 + 7);
  v6 = v1;
  v7 = v3;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x31u, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 144LL) == 2 )
  {
    v5 = RpcAsyncCompleteCall((PRPC_ASYNC_STATE)v1, 0LL);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x32u, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids, v5);
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x33u, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
    }
  }
  else
  {
    if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 1) != 0 && v4->Level >= 4u )
    {
      WPP_SF_(v4->Logger, 0x34u, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
    }
    Sleep(0x7D0u);
    WlStateMachineSetSignal(0x11u, (struct _StateMachineSignalData *)&v6);
  }
}
