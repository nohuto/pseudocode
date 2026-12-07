/*
 * XREFs of WmsgkRpcSecurityCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall WmsgkRpcSecurityCallback(RPC_IF_HANDLE InterfaceUuid, void *Context)
{
  _QWORD RpcCallAttributes[6]; // [rsp+20h] [rbp-88h] BYREF
  int v5; // [rsp+54h] [rbp-54h]

  memset_0(RpcCallAttributes, 0, 0x70uLL);
  RpcCallAttributes[0] = 2LL;
  if ( RpcServerInqCallAttributesW(Context, RpcCallAttributes) )
  {
    return 5LL;
  }
  else
  {
    return v5 == 0 ? 5 : 0;
  }
}
