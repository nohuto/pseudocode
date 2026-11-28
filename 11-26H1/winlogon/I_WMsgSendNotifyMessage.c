/*
 * XREFs of I_WMsgSendNotifyMessage @ 0x1400A2F30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

RPC_STATUS __fastcall I_WMsgSendNotifyMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        char a6)
{
  unsigned int v9; // edx
  RPC_STATUS result; // eax
  __int64 (__fastcall *v11)(_QWORD, _QWORD, __int64, PRPC_ASYNC_STATE, unsigned int *); // rax
  unsigned int v12[6]; // [rsp+30h] [rbp-18h] BYREF

  v12[0] = 0;
  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v9 = 1818;
    return RpcAsyncAbortCall(pAsync, v9);
  }
  v11 = (__int64 (__fastcall *)(_QWORD, _QWORD, __int64, PRPC_ASYNC_STATE, unsigned int *))qword_1400E1638;
  if ( (a6 & 1) == 0 )
    v11 = (__int64 (__fastcall *)(_QWORD, _QWORD, __int64, PRPC_ASYNC_STATE, unsigned int *))qword_1400E1628;
  result = v11(a3, a4, a5, pAsync, v12);
  if ( result )
  {
    v9 = v12[0];
    if ( !v12[0] )
      return RpcAsyncCompleteCall(pAsync, 0LL);
    return RpcAsyncAbortCall(pAsync, v9);
  }
  return result;
}
