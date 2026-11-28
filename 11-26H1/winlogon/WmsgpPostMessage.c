/*
 * XREFs of WmsgpPostMessage @ 0x1400A8E70
 * Callers:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x140096BE8 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 * Callees:
 *     WlSecureDesktop_midl_user_allocate @ 0x1400228C0 (WlSecureDesktop_midl_user_allocate.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140022900 (-MemoryFree@@YAXPEAX@Z.c)
 */

__int64 __fastcall WmsgpPostMessage(RPC_BINDING_HANDLE SourceBinding)
{
  _RPC_ASYNC_STATE *v2; // rax
  _RPC_ASYNC_STATE *v3; // rbx
  unsigned __int32 v5; // edi
  _RPC_ASYNC_STATE *v6; // [rsp+40h] [rbp-18h]
  RPC_BINDING_HANDLE DestinationBinding; // [rsp+78h] [rbp+20h] BYREF

  DestinationBinding = 0LL;
  v2 = (_RPC_ASYNC_STATE *)WlSecureDesktop_midl_user_allocate(0x70uLL);
  v3 = v2;
  v6 = v2;
  if ( !v2 )
    return 14LL;
  v5 = RpcAsyncInitializeHandle(v2, 0x70u);
  if ( v5 || (v5 = RpcBindingCopy(SourceBinding, &DestinationBinding)) != 0 )
  {
    MemoryFree(v3);
  }
  else
  {
    v3->UserInfo = DestinationBinding;
    v3->NotificationType = RpcNotificationTypeCallback;
    v3->u.APC.NotificationRoutine = (PFN_RPCNOTIFICATION_ROUTINE)NotifyPostCompletion;
    Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B3A88, 0, 0LL, v3, DestinationBinding, 1, 4, 0, v6);
  }
  return v5;
}
