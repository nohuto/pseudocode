/*
 * XREFs of EfspRpcReconnect
 * Callers:
 *     EfsReleaseRpcHandle
 *     EfsRpcTryToReconnect
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1400645F0) )
  {
    g_RpcBindingHandleBound = 1;
  }
  return g_RpcBindingHandleBound;
}
