/*
 * XREFs of WlSecureDesktoppCompleteGenericRequest
 * Callers:
 *     WlSecureDesktopiCompletePromptingRequest
 *     WlSecureDesktopiCompleteRequest
 *     WlSecureDesktoppCompleteConfirmationRequest
 *     WlSecureDesktoppTimeoutTimerCallback
 * Callees:
 *     WlSecureDesktoppUnsubscribeEvents
 */

int __fastcall WlSecureDesktoppCompleteGenericRequest(__int64 a1, int a2)
{
  RPC_STATUS v3; // eax
  int Reply; // [rsp+38h] [rbp+10h] BYREF

  Reply = a2;
  WlSecureDesktoppUnsubscribeEvents(a1);
  v3 = RpcAsyncCompleteCall(*(PRPC_ASYNC_STATE *)(a1 + 264), &Reply);
  if ( v3 )
  {
    return I_RpcMapWin32Status(v3);
  }
  else
  {
    return 0;
  }
}
