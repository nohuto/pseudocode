/*
 * XREFs of I_WMsgGetSwitchUserLogonInfo @ 0x1400A2E80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

RPC_STATUS __fastcall I_WMsgGetSwitchUserLogonInfo(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v9; // edx
  RPC_STATUS result; // eax
  unsigned int v11[6]; // [rsp+40h] [rbp-18h] BYREF

  v11[0] = 0;
  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v9 = 1818;
    return RpcAsyncAbortCall(pAsync, v9);
  }
  result = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, PRPC_ASYNC_STATE, unsigned int *))qword_1400E1620)(
             a3,
             a4,
             a5,
             a6,
             pAsync,
             v11);
  if ( result )
  {
    v9 = v11[0];
    if ( !v11[0] )
      return RpcAsyncCompleteCall(pAsync, 0LL);
    return RpcAsyncAbortCall(pAsync, v9);
  }
  return result;
}
