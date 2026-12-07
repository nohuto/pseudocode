/*
 * XREFs of WmsgRpcSecurityCallback
 * Callers:
 *     <none>
 * Callees:
 *     IsRpcCallerLocalSystem
 */

__int64 __fastcall WmsgRpcSecurityCallback(RPC_IF_HANDLE InterfaceUuid, void *Context)
{
  return !IsRpcCallerLocalSystem() ? 5 : 0;
}
