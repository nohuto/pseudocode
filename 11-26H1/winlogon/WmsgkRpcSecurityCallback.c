/*
 * XREFs of WmsgkRpcSecurityCallback @ 0x140044910
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 */

__int64 __fastcall WmsgkRpcSecurityCallback(RPC_IF_HANDLE InterfaceUuid, void *Context)
{
  _QWORD RpcCallAttributes[6]; // [rsp+20h] [rbp-88h] BYREF
  int v5; // [rsp+54h] [rbp-54h]

  memset_0(RpcCallAttributes, 0, 0x70uLL);
  RpcCallAttributes[0] = 2LL;
  if ( RpcServerInqCallAttributesW(Context, RpcCallAttributes) )
    return 5LL;
  else
    return v5 == 0 ? 5 : 0;
}
