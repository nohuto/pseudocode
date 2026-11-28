/*
 * XREFs of WmsgRpcSecurityCallback @ 0x140034AD0
 * Callers:
 *     <none>
 * Callees:
 *     IsRpcCallerLocalSystem @ 0x140034AF0 (IsRpcCallerLocalSystem.c)
 */

__int64 __fastcall WmsgRpcSecurityCallback(RPC_IF_HANDLE InterfaceUuid, void *Context)
{
  return (unsigned int)IsRpcCallerLocalSystem(InterfaceUuid, Context) == 0 ? 5 : 0;
}
